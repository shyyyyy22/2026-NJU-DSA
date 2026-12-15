#ifndef ALGORITHMS
#define ALGORITHMS
#include <iostream>
#include <string.h>
// String
int BF(const char *T, const char *P);
void GetNext(const char *P, int next[]);
int KMP(const char *T, const char *P, int next[]);
// Grpah
template <typename T, typename E>
class Graph;
template <typename T, typename E>
void DFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex));
template <typename T, typename E>
void BFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex));
template <typename T, typename E>
int Components(Graph<T, E> &G, void (*visit)(const T &vertex));

#include "DataStructure.h"

#ifdef ALGO_IMPLEMENTATION
#define ALGO_STRING_IMPLEMENTATION
#define ALGO_GRAPH_IMPLEMENTATION
#endif

#ifdef ALGO_STRING_IMPLEMENTATION
int BF(const char *T, const char *P)
{
    int len = strlen(T);
    int p_len = strlen(P);
    int i = 0, j = 0;
    for (i = 0; i < len - p_len + 1; ++i)
    {
        for (j = 0; j < p_len; ++j)
        {
            if (T[i + j] != P[j])
            {
                break;
            }
        }
        if (j == p_len)
        {
            return i;
        }
    }
    return -1;
}
void GetNext(const char *P, int next[])
{
    next[0] = -1;
    int i = 0, k = -1;
    int len = strlen(P);
    while (i < len)
    {
        if (k == -1 || P[i] == P[k])
        {
            i++;
            k++;
            if (i < len)
            {
                next[i] = k;
            }
        }
        else
        {
            k = next[k];
        }
    }
}
int KMP(const char *T, const char *P, int next[])
{
    int len = strlen(T);
    int p_len = strlen(P);
    int i = 0, j = 0;
    while (i < len && j < p_len)
    {
        if (j == -1 || T[i] == P[j])
        {
            i++;
            j++;
        }
        else
        {
            j = next[j];
        }
    }
    if (j < p_len)
    {
        return -1;
    }
    else
    {
        return i - p_len;
    }
}
#endif
#ifdef ALGO_GRAPH_IMPLEMENTATION
template <typename T, typename E>
void DFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex))
{
    if (v < 0 || v >= G.NumberOfVertices())
    {
        std::cout << "the start point is out of range, DFS() failed" << std::endl;
        return;
    }
    bool *visited = new (std::nothrow) bool[G.NumberOfVertices()];
    if (visited == nullptr)
    {
        std::cerr << "malloc memory failed for DFS.visited" << std::endl;
        exit(1);
    }
    int v_num = G.NumberOfVertices();
    for (int i = 0; i < v_num; ++i)
    {
        visited[i] = false;
    }
    SeqStack<int> s;
    s.Push(v);
    while (!s.IsEmpty())
    {
        int id;
        T vertex;
        s.Pop(id);

        if (visited[id])
        {
            continue;
        }

        G.getValue(id, vertex);
        visit(vertex);
        visited[id] = true;
        int w = G.getFirstNeighbor(id);
        while (w != -1)
        {
            s.Push(w);
            w = G.getNextNeighbor(id, w);
        }
    }
    delete[] visited;
}
template <typename T, typename E>
void BFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex))
{
    if (v < 0 || v >= G.NumberOfVertices())
    {
        std::cout << "the start point is out of range, BFS() failed" << std::endl;
        return;
    }
    bool *visited = new (std::nothrow) bool[G.NumberOfVertices()];
    if (visited == nullptr)
    {
        std::cerr << "malloc memory failed for BFS.visited" << std::endl;
        exit(1);
    }
    int v_num = G.NumberOfVertices();
    for (int i = 0; i < v_num; ++i)
    {
        visited[i] = false;
    }
    SeqQueue<int> q(v_num + 1);
    T vertex;
    G.getValue(v, vertex);
    visit(vertex);
    visited[v] = true;
    q.EnQueue(v);
    while (!q.IsEmpty())
    {
        int id;
        q.DeQueue(id);
        int w = G.getFirstNeighbor(id);
        while (w != -1)
        {
            if (!visited[w])
            {
                G.getValue(w, vertex);
                visit(vertex);
                visited[w] = true;
                q.EnQueue(w);
            }
            w = G.getNextNeighbor(id, w);
        }
    }
    delete[] visited;
}
template <typename T, typename E>
int Components(Graph<T, E> &G, void (*visit)(const T &vertex))
{
    int count = 0;
    bool *visited = new (std::nothrow) bool[G.NumberOfVertices()];
    if (visited == nullptr)
    {
        std::cerr << "malloc memory failed for Components.visited" << std::endl;
        exit(1);
    }
    int v_num = G.NumberOfVertices();
    for (int i = 0; i < v_num; ++i)
    {
        visited[i] = false;
    }

    SeqQueue<int> q(v_num + 1);
    for (int i = 0; i < v_num; ++i)
    {
        if (!visited[i])
        {
            count++;
            q.MakeEmpty();
            T vertex;

            G.getValue(i, vertex);
            visit(vertex);
            visited[i] = true;
            q.EnQueue(i);

            while (!q.IsEmpty())
            {
                int id;
                q.DeQueue(id);
                int w = G.getFirstNeighbor(id);
                while (w != -1)
                {
                    if (!visited[w])
                    {
                        G.getValue(w, vertex);
                        visit(vertex);
                        visited[w] = true;
                        q.EnQueue(w);
                    }
                    w = G.getNextNeighbor(id, w);
                }
            }
        }
    }
    delete[] visited;
    return count;
}
#endif
#endif // ALGORITHMS