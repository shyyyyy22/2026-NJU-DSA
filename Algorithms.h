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
template <typename E>
class MinSpanTree;
template <typename T, typename E>
void DFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex));
template <typename T, typename E>
void BFS(Graph<T, E> &G, int v, void (*visit)(const T &vertex));
template <typename T, typename E>
int Components(Graph<T, E> &G, void (*visit)(const T &vertex));
template <typename T, typename E>
bool TopologicalSort(Graph<T, E> &G, int order[]);
template <typename T, typename E>
bool Kruskal(Graph<T, E> &G, MinSpanTree<E> &mst);
template <typename T, typename E>
bool Prim(Graph<T, E> &G, int v, MinSpanTree<E> &mst);
template <typename T, typename E>
bool Dijkstra(Graph<T, E> &G, int v0, E dist[], int path[]);
template <typename T, typename E>
bool Floyd(Graph<T, E> &G, E *dist[], int *path[]);
template <typename T, typename E>
bool CriticalPath(Graph<T, E> &G, E ve[], E vl[], E &length);
// Sort
template <typename T>
void InsertSort(T arr[], int left, int right);
template <typename T>
void BinaryInsertSort(T arr[], int left, int right);
template <typename T>
void ShellSort(T arr[], int left, int right);
template <typename T>
void BubbleSort(T arr[], int left, int right);
template <typename T>
int Partition(T arr[], int low, int high);
template <typename T>
void QuickSort(T arr[], int left, int right);
template <typename T>
void SelectSort(T arr[], int left, int right);
template <typename T>
void siftDown(T arr[], int start, int m);
template <typename T>
void HeapSort(T arr[], int n);
template <typename T>
void TournamentSort(T arr[], int n);
template <typename T>
void Merge(T src[], T dst[], int left, int mid, int right);
template <typename T>
void MergePass(T src[], T dst[], int n, int len);
template <typename T>
void MergeSort(T arr[], int n);
template <typename T>
void MergeSortRec(T arr[], T temp[], int left, int right);

#include "DataStructure.h"

#ifdef ALGO_IMPLEMENTATION
#define ALGO_STRING_IMPLEMENTATION
#define ALGO_GRAPH_IMPLEMENTATION
#define ALGO_SORT_IMPLEMENTATION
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
template <typename T, typename E>
bool TopologicalSort(Graph<T, E> &G, int order[])
{
    int n = G.NumberOfVertices();
    if (n == 0)
    {
        return true;
    }
    int *inDegree = new (std::nothrow) int[n];
    if (inDegree == nullptr)
    {
        std::cerr << "malloc memory failed for TopologicalSort.inDegree" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        inDegree[i] = 0;
    }
    for (int i = 0; i < n; ++i)
    {
        int w = G.getFirstNeighbor(i);
        while (w != -1)
        {
            inDegree[w]++;
            w = G.getNextNeighbor(i, w);
        }
    }

    SeqQueue<int> q(n + 1);
    for (int i = 0; i < n; ++i)
    {
        if (inDegree[i] == 0)
        {
            q.EnQueue(i);
        }
    }
    int idx = 0;
    while (!q.IsEmpty())
    {
        int id;
        q.DeQueue(id);
        order[idx++] = id;
        int w = G.getFirstNeighbor(id);
        while (w != -1)
        {
            inDegree[w]--;
            if (inDegree[w] == 0)
            {
                q.EnQueue(w);
            }
            w = G.getNextNeighbor(id, w);
        }
    }

    delete[] inDegree;
    return idx == n;
}
template <typename T, typename E>
bool Kruskal(Graph<T, E> &G, MinSpanTree<E> &mst)
{
    int n = G.NumberOfVertices();
    mst.MakeEmpty();
    if (n <= 1)
    {
        return true;
    }
    int m = 0;
    E w;
    for (int u = 0; u < n; ++u)
    {
        for (int v = u + 1; v < n; ++v)
        {
            G.getWeight(u, v, w);
            if (w != G.NoEdge())
            {
                m++;
            }
        }
    }
    if (m == 0)
    {
        return false;
    }
    MinHeap<E, MSTEdgeNode<E>> heap(m);
    for (int u = 0; u < n; ++u)
    {
        for (int v = u + 1; v < n; ++v)
        {
            G.getWeight(u, v, w);
            if (w != G.NoEdge())
            {
                Element<E, MSTEdgeNode<E>> item;
                item.key = w;
                item.other = MSTEdgeNode<E>(u, v, w);
                heap.Insert(item);
            }
        }
    }
    UFSets uf(n);
    int count = 0;
    while (!heap.IsEmpty() && count < n - 1)
    {
        Element<E, MSTEdgeNode<E>> e;
        heap.Remove(e);
        int u = e.other.u, v = e.other.v;
        int ru = uf.CollapsingFind(u), rv = uf.CollapsingFind(v);
        if (ru != rv)
        {
            uf.WeightedUnion(ru, rv);
            mst.Insert(e.other);
            count++;
        }
    }
    return count == n - 1;
}
template <typename T, typename E>
bool Prim(Graph<T, E> &G, int v, MinSpanTree<E> &mst)
{
    int n = G.NumberOfVertices();
    mst.MakeEmpty();
    if (n == 0)
    {
        return true;
    }
    if (v < 0 || v >= n)
    {
        std::cout << v << " is out of range, Prim() failed" << std::endl;
        return false;
    }
    if (n == 1)
    {
        return true;
    }
    E *lowcost = new (std::nothrow) E[n];
    int *nearVex = new (std::nothrow) int[n];
    bool *inTree = new (std::nothrow) bool[n];
    if (lowcost == nullptr || nearVex == nullptr || inTree == nullptr)
    {
        std::cerr << "malloc memory failed for Prim.lowcost, nearVex or inTree" << std::endl;
        exit(1);
    }
    E w;
    for (int i = 0; i < n; ++i)
    {
        if (i != v)
        {
            G.getWeight(v, i, w);
            if (w != G.NoEdge())
            {
                lowcost[i] = w;
                nearVex[i] = v;
            }
            else
            {
                lowcost[i] = G.NoEdge();
                nearVex[i] = -1;
            }
        }
        inTree[i] = false;
    }
    inTree[v] = true;
    lowcost[v] = E();
    nearVex[v] = v;

    int times = n - 1;
    for (int i = 0; i < times; ++i)
    {
        E min = E();
        int u = -1;
        bool first = true;
        for (int j = 0; j < n; ++j)
        {
            if (!inTree[j] && lowcost[j] != G.NoEdge())
            {
                if (first)
                {
                    min = lowcost[j];
                    u = j;
                    first = false;
                }
                else
                {
                    if (lowcost[j] < min)
                    {
                        min = lowcost[j];
                        u = j;
                    }
                }
            }
        }
        if (u == -1)
        {
            delete[] lowcost;
            delete[] nearVex;
            delete[] inTree;
            return false;
        }
        mst.Insert(MSTEdgeNode<E>(nearVex[u], u, lowcost[u]));
        inTree[u] = true;
        for (int k = 0; k < n; ++k)
        {
            G.getWeight(u, k, w);
            if (!inTree[k] && w != G.NoEdge())
            {
                if (lowcost[k] == G.NoEdge() || w < lowcost[k])
                {
                    nearVex[k] = u;
                    lowcost[k] = w;
                }
            }
        }
    }
    delete[] lowcost;
    delete[] nearVex;
    delete[] inTree;
    return true;
}
template <typename T, typename E>
bool Dijkstra(Graph<T, E> &G, int v0, E dist[], int path[])
{
    int n = G.NumberOfVertices();
    if (n == 0)
    {
        return true;
    }
    if (v0 < 0 || v0 >= n)
    {
        std::cout << v0 << " is out of range, Dijkstra() failed" << std::endl;
        return false;
    }
    if (n == 1)
    {
        dist[0] = 0;
        path[0] = -1;
        return true;
    }
    bool *s = new (std::nothrow) bool[n];
    if (s == nullptr)
    {
        std::cerr << "malloc memory failed for Dijkstra.s" << std::endl;
        exit(1);
    }
    E w;
    for (int i = 0; i < n; ++i)
    {
        int p = -1;
        G.getWeight(v0, i, w);
        if (w != G.NoEdge())
        {
            p = v0;
        }
        dist[i] = w;
        path[i] = p;
        s[i] = false;
    }
    dist[v0] = 0;
    path[v0] = -1;
    s[v0] = true;
    for (int iter = 0; iter < n; ++iter)
    {
        E min = E();
        int u = -1;
        bool first = true;
        for (int j = 0; j < n; ++j)
        {
            if (!s[j] && dist[j] != G.NoEdge())
            {
                if (first)
                {
                    min = dist[j];
                    u = j;
                    first = false;
                }
                else
                {
                    if (dist[j] < min)
                    {
                        min = dist[j];
                        u = j;
                    }
                }
            }
        }
        if (u == -1)
        {
            break;
        }
        s[u] = true;
        for (int k = 0; k < n; ++k)
        {
            G.getWeight(u, k, w);
            if (!s[k] && w != G.NoEdge())
            {
                if (dist[k] == G.NoEdge() || dist[u] + w < dist[k])
                {
                    path[k] = u;
                    dist[k] = dist[u] + w;
                }
            }
        }
    }
    delete[] s;
    return true;
}
template <typename T, typename E>
bool Floyd(Graph<T, E> &G, E *dist[], int *path[])
{
    int n = G.NumberOfVertices();
    if (n == 0)
    {
        return true;
    }
    E w;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            if (i == j)
            {
                dist[i][j] = E();
                path[i][j] = -1;
            }
            else
            {
                G.getWeight(i, j, w);
                dist[i][j] = w;
                if (w == G.NoEdge())
                {
                    path[i][j] = -1;
                }
                else
                {
                    path[i][j] = i;
                }
            }
        }
    }
    for (int k = 0; k < n; ++k)
    {
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (dist[i][k] != G.NoEdge() && dist[k][j] != G.NoEdge())
                {
                    E cand = dist[i][k] + dist[k][j];
                    if (dist[i][j] == G.NoEdge() || cand < dist[i][j])
                    {
                        dist[i][j] = cand;
                        path[i][j] = path[k][j];
                    }
                }
            }
        }
    }
    for (int i = 0; i < n; ++i)
    {
        if (dist[i][i] < E())
        {
            return false;
        }
    }
    return true;
}
template <typename T, typename E>
bool CriticalPath(Graph<T, E> &G, E ve[], E vl[], E &length)
{
    int n = G.NumberOfVertices();
    if (n == 0)
    {
        length = E();
        return true;
    }
    int *order = new (std::nothrow) int[n];
    if (order == nullptr)
    {
        std::cerr << "malloc memory failed for CriticalPath.order" << std::endl;
        exit(1);
    }
    bool re = TopologicalSort(G, order);
    if (re == false)
    {
        delete[] order;
        return false;
    }
    for (int i = 0; i < n; ++i)
    {
        ve[i] = E();
    }
    for (int idx = 0; idx < n; ++idx)
    {
        int u = order[idx];
        int v = G.getFirstNeighbor(u);
        E w;
        while (v != -1)
        {
            G.getWeight(u, v, w);
            if (ve[u] + w > ve[v])
            {
                ve[v] = ve[u] + w;
            }
            v = G.getNextNeighbor(u, v);
        }
    }
    length = ve[0];
    for (int i = 0; i < n; ++i)
    {
        if (ve[i] > length)
        {
            length = ve[i];
        }
    }
    for (int i = 0; i < n; ++i)
    {
        vl[i] = length;
    }
    for (int idx = n - 1; idx >= 0; --idx)
    {
        int u = order[idx];
        int v = G.getFirstNeighbor(u);
        E w;
        while (v != -1)
        {
            G.getWeight(u, v, w);
            if (vl[v] - w < vl[u])
            {
                vl[u] = vl[v] - w;
            }
            v = G.getNextNeighbor(u, v);
        }
    }
    delete[] order;
    return true;
}
#endif
#ifdef ALGO_SORT_IMPLEMENTATION
template <typename T>
void InsertSort(T arr[], int left, int right)
{
    for (int i = left + 1; i <= right; ++i)
    {
        if (arr[i - 1] < arr[i])
        {
            continue;
        }
        T temp = arr[i];
        int j = i - 1;
        while (j >= left && temp < arr[j])
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}
template <typename T>
void BinaryInsertSort(T arr[], int left, int right)
{
    for (int i = left + 1; i <= right; ++i)
    {
        if (arr[i - 1] < arr[i])
        {
            continue;
        }
        T temp = arr[i];
        int low = left, high = i - 1, mid = (low + high) / 2;
        while (low <= high)
        {
            if (temp < arr[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
            mid = (low + high) / 2;
        }
        for (int k = i - 1; k >= low; --k)
        {
            arr[k + 1] = arr[k];
        }
        arr[low] = temp;
    }
}
template <typename T>
void ShellSort(T arr[], int left, int right)
{
    if (left >= right)
    {
        return;
    }
    int gap = right - left + 1;
    do
    {
        gap /= 2;
        for (int i = left + gap; i <= right; i++)
        {
            if (arr[i - gap] < arr[i])
            {
                continue;
            }
            T temp = arr[i];
            int j = i - gap;
            while (j >= left && temp < arr[j])
            {
                arr[j + gap] = arr[j];
                j -= gap;
            }
            arr[j + gap] = temp;
        }
    } while (gap > 1);
}
template <typename T>
void BubbleSort(T arr[], int left, int right)
{
    int times = right - left;
    bool change = false;
    for (int i = 0; i < times; ++i)
    {
        change = false;
        for (int j = left; j < right - i; ++j)
        {
            if (arr[j + 1] < arr[j])
            {
                change = true;
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        if (!change)
        {
            break;
        }
    }
}
template <typename T>
int Partition(T arr[], int low, int high)
{
    T pivot = arr[low];
    int pivotpos = low;
    for (int i = low + 1; i <= high; i++)
    {
        if (arr[i] < pivot)
        {
            pivotpos++;
            if (pivotpos != i)
            {
                T temp = arr[pivotpos];
                arr[pivotpos] = arr[i];
                arr[i] = temp;
            }
        }
    }
    T temp = arr[pivotpos];
    arr[pivotpos] = arr[low];
    arr[low] = temp;
    return pivotpos;
}
template <typename T>
void QuickSort(T arr[], int left, int right)
{
    if (left >= right)
    {
        return;
    }
    int pos = Partition(arr, left, right);
    QuickSort(arr, left, pos - 1);
    QuickSort(arr, pos + 1, right);
}
template <typename T>
void SelectSort(T arr[], int left, int right)
{
    for (int i = left; i <= right; ++i)
    {
        int k = i;
        for (int j = i + 1; j <= right; ++j)
        {
            if (arr[j] < arr[k])
            {
                k = j;
            }
        }
        if (k != i)
        {
            T temp = arr[i];
            arr[i] = arr[k];
            arr[k] = temp;
        }
    }
}
template <typename T>
void siftDown(T arr[], int start, int m)
{
    int i = start, j = 2 * i + 1;
    T temp = arr[i];
    while (j <= m)
    {
        if (j < m && arr[j] < arr[j + 1])
        {
            j++;
        }
        if (temp < arr[j])
        {
            arr[i] = arr[j];
            i = j;
            j = 2 * i + 1;
        }
        else
        {
            break;
        }
    }
    arr[i] = temp;
}
template <typename T>
void HeapSort(T arr[], int n)
{
    if (n <= 1)
    {
        return;
    }
    for (int i = (n - 2) / 2; i >= 0; i--)
    {
        siftDown(arr, i, n - 1);
    }
    for (int i = n - 1; i >= 1; --i)
    {
        T temp = arr[i];
        arr[i] = arr[0];
        arr[0] = temp;
        siftDown(arr, 0, i - 1);
    }
}
template <typename T>
void TournamentSort(T arr[], int n)
{
    if (n <= 1)
    {
        return;
    }
    int base = 1;
    while (base < n)
    {
        base *= 2;
    }
    int *tree = new (std::nothrow) int[2 * base];
    if (tree == nullptr)
    {
        std::cerr << "malloc memory failed for TournamentSort.tree" << std::endl;
        exit(1);
    }
    T *out = new (std::nothrow) T[n];
    if (out == nullptr)
    {
        std::cerr << "malloc memory failed for TournamentSort.out" << std::endl;
        exit(1);
    }
    for (int i = 0; i < base; ++i)
    {
        if (i < n)
        {
            tree[i + base] = i;
        }
        else
        {
            tree[i + base] = -1;
        }
    }
    for (int node = base - 1; node >= 1; node--)
    {
        int l = tree[node * 2], r = tree[node * 2 + 1];
        if (r == -1)
        {
            tree[node] = l;
        }
        else if (l == -1)
        {
            tree[node] = r;
        }
        else if (arr[r] < arr[l])
        {
            tree[node] = r;
        }
        else
        {
            tree[node] = l;
        }
    }
    for (int k = 0; k < n; ++k)
    {
        int idx = tree[1];
        out[k] = arr[idx];
        tree[base + idx] = -1;
        int node = (base + idx) / 2;
        while (node >= 1)
        {
            int l = tree[node * 2], r = tree[node * 2 + 1];
            if (r == -1)
            {
                tree[node] = l;
            }
            else if (l == -1)
            {
                tree[node] = r;
            }
            else if (arr[r] < arr[l])
            {
                tree[node] = r;
            }
            else
            {
                tree[node] = l;
            }
            node = node / 2;
        }
    }
    for (int i = 0; i < n; ++i)
    {
        arr[i] = out[i];
    }
    delete[] tree;
    delete[] out;
}
template <typename T>
void Merge(T src[], T dst[], int left, int mid, int right)
{
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right)
    {
        if (src[j] < src[i])
        {
            dst[k++] = src[j++];
        }
        else
        {
            dst[k++] = src[i++];
        }
    }
    while (i <= mid)
    {
        dst[k++] = src[i++];
    }
    while (j <= right)
    {
        dst[k++] = src[j++];
    }
}
template <typename T>
void MergePass(T src[], T dst[], int n, int len)
{
    int i = 0;
    while (i + 2 * len <= n)
    {
        Merge(src, dst, i, i + len - 1, i + 2 * len - 1);
        i += 2 * len;
    }
    if (i + len < n)
    {
        Merge(src, dst, i, i + len - 1, n - 1);
    }
    else
    {
        for (int j = i; j < n; ++j)
        {
            dst[j] = src[j];
        }
    }
}
template <typename T>
void MergeSort(T arr[], int n)
{
    if (n <= 1)
    {
        return;
    }
    T *temp = new (std::nothrow) T[n];
    if (temp == nullptr)
    {
        std::cerr << "malloc memory failed for MergeSort.temp" << std::endl;
        exit(1);
    }
    int len = 1;
    while (len < n)
    {
        MergePass(arr, temp, n, len);
        len *= 2;
        MergePass(temp, arr, n, len);
        len *= 2;
    }
    delete[] temp;
}
template <typename T>
void MergeSortRec(T arr[], T temp[], int left, int right)
{
    if (left >= right)
    {
        return;
    }
    int mid = (left + right) / 2;
    MergeSortRec(arr, temp, left, mid);
    MergeSortRec(arr, temp, mid + 1, right);
    Merge(arr, temp, left, mid, right);
    for (int i = left; i <= right; ++i)
    {
        arr[i] = temp[i];
    }
}
#endif
#endif // ALGORITHMS