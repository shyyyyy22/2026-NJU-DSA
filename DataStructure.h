#ifndef DATASTRUCTURE
#define DATASTRUCTURE
#include <iostream>
#include <algorithm>
template <typename T>
class LinearList
{
public:
    LinearList() = default;
    virtual ~LinearList() = default;
    virtual int Size() const = 0;
    virtual int Length() const = 0;
    virtual bool IsEmpty() const = 0;
    virtual bool IsFull() const = 0;
    virtual int Search(const T &x) const = 0;
    virtual int Locate(int i) const = 0;
    virtual T *getData(int i) const = 0;
    virtual void setData(int i, const T &x) = 0;
    virtual bool Insert(int i, const T &x) = 0;
    virtual bool Remove(int i, T &x) = 0;
    virtual void Sort() = 0;
    virtual void Input() = 0;
    virtual void Output() = 0;
};
template <typename T>
class SeqList : public LinearList<T>
{
private:
    T *data;
    int maxSize;
    int last;

public:
    SeqList(int size = 64);
    SeqList(const SeqList<T> &L);
    ~SeqList();

    int Size() const override;
    int Length() const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int Search(const T &x) const override;
    int Locate(int i) const override;
    T *getData(int i) const override;
    void setData(int i, const T &x) override;
    bool Insert(int i, const T &x) override;
    bool Remove(int i, T &x) override;
    void Sort() override;
    void Input() override;
    void Output() override;

    void reSize(int newSize);
    SeqList<T> &operator=(const SeqList<T> &L);
};
template <typename T>
class SinglyLinkedList : public LinearList<T>
{
private:
    typedef struct Node
    {
        T data;
        Node *next;
    } Node;
    Node *head;

public:
    SinglyLinkedList();
    SinglyLinkedList(const SinglyLinkedList<T> &L);
    ~SinglyLinkedList();

    int Size() const override;
    int Length() const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int Search(const T &x) const override;
    int Locate(int i) const override;
    T *getData(int i) const override;
    void setData(int i, const T &x) override;
    bool Insert(int i, const T &x) override;
    bool Remove(int i, T &x) override;
    void Sort() override;
    void Input() override;
    void Output() override;

    void pushFront(const T &x);
    void pushBack(const T &x);
    void removeFront();
    void removeBack();
    SinglyLinkedList<T> &operator=(const SinglyLinkedList<T> &L);
};
template <typename T>
class CircularLinkedList : public LinearList<T>
{
private:
    typedef struct Node
    {
        T data;
        Node *next;
    } Node;
    Node *head, *tail;

public:
    CircularLinkedList();
    CircularLinkedList(const CircularLinkedList<T> &L);
    ~CircularLinkedList();

    int Size() const override;
    int Length() const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int Search(const T &x) const override;
    int Locate(int i) const override;
    T *getData(int i) const override;
    void setData(int i, const T &x) override;
    bool Insert(int i, const T &x) override;
    bool Remove(int i, T &x) override;
    void Sort() override;
    void Input() override;
    void Output() override;

    void pushFront(const T &x);
    void pushBack(const T &x);
    void removeFront();
    void removeBack();
    bool isCircular() const;
    CircularLinkedList<T> &operator=(const CircularLinkedList<T> &L);
};
template <typename T>
class DoublyLinkedList : public LinearList<T>
{
private:
    typedef struct Node
    {
        T data;
        Node *prev;
        Node *next;
    } Node;
    Node *head;

public:
    DoublyLinkedList();
    DoublyLinkedList(const DoublyLinkedList<T> &L);
    ~DoublyLinkedList();

    int Size() const override;
    int Length() const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int Search(const T &x) const override;
    int Locate(int i) const override;
    T *getData(int i) const override;
    void setData(int i, const T &x) override;
    bool Insert(int i, const T &x) override;
    bool Remove(int i, T &x) override;
    void Sort() override;
    void Input() override;
    void Output() override;

    void pushFront(const T &x);
    void pushBack(const T &x);
    void removeFront();
    void removeBack();
    void OutputReverse();
    void reverseList();
    DoublyLinkedList<T> &operator=(const DoublyLinkedList<T> &L);
};
template <typename T>
class Stack
{
public:
    Stack() = default;
    virtual ~Stack() = default;
    virtual void Push(const T &x) = 0;
    virtual bool Pop(T &x) = 0;
    virtual bool getTop(T &x) const = 0;
    virtual bool IsEmpty() const = 0;
    virtual bool IsFull() const = 0;
    virtual int getSize() const = 0;
};
template <typename T>
class SeqStack : public Stack<T>
{
private:
    T *elements;
    int top;
    int maxSize;
    void overflowProcess();

public:
    SeqStack(int sz = 64);
    SeqStack(const SeqStack<T> &S);
    ~SeqStack() override;
    void Push(const T &x) override;
    bool Pop(T &x) override;
    bool getTop(T &x) const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int getSize() const override;

    void MakeEmpty();
    friend std::ostream &operator<<(std::ostream &os, SeqStack<T> &S)
    {
        os << "top = " << S.top << std::endl;
        for (int i = 0; i < S.top + 1; ++i)
        {
            os << S.elements[i] << " ";
        }
        os << std::endl;
        return os;
    }

    SeqStack<T> &operator=(const SeqStack<T> &S);
};
template <typename T>
class LinkedStack : public Stack<T>
{
private:
    typedef struct Node
    {
        T data;
        Node *next;
    } Node;
    Node *top;

public:
    LinkedStack();
    LinkedStack(const LinkedStack<T> &S);
    ~LinkedStack() override;
    void Push(const T &x) override;
    bool Pop(T &x) override;
    bool getTop(T &x) const override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int getSize() const override;

    void MakeEmpty();
    friend std::ostream &operator<<(std::ostream &os, LinkedStack<T> &S)
    {
        os << "Stack size: " << S.getSize() << std::endl;
        auto *p = S.top->next;
        while (p != nullptr)
        {
            os << p->data << " ";
            p = p->next;
        }
        os << std::endl;
        return os;
    };

    LinkedStack<T> &operator=(const LinkedStack<T> &S);
};
template <typename T>
class Queue
{
public:
    Queue() = default;
    virtual ~Queue() = default;
    virtual bool EnQueue(const T &x) = 0;
    virtual bool DeQueue(T &x) = 0;
    virtual bool getFront(T &x) = 0;
    virtual bool IsEmpty() const = 0;
    virtual bool IsFull() const = 0;
    virtual int getSize() const = 0;
};
template <typename T>
class SeqQueue : public Queue<T>
{
protected:
    int front, rear;
    T *elements;
    int maxSize;

public:
    SeqQueue(int sz = 64);
    SeqQueue(const SeqQueue<T> &Q);
    ~SeqQueue() override;
    bool EnQueue(const T &x) override;
    bool DeQueue(T &x) override;
    bool getFront(T &x) override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int getSize() const override;

    void MakeEmpty();
    friend std::ostream &operator<<(std::ostream &os, SeqQueue<T> &Q)
    {
        os << "Queue Size: " << Q.getSize() << std::endl;
        for (int i = Q.front; i != Q.rear; i = (i + 1) % Q.maxSize)
        {
            os << Q.elements[i] << " ";
        }
        os << std::endl;
        return os;
    }

    SeqQueue<T> &operator=(const SeqQueue<T> &Q);
};
template <typename T>
class LinkedQueue : public Queue<T>
{
private:
    typedef struct Node
    {
        T data;
        Node *next;
    } Node;
    Node *front, *rear;

public:
    LinkedQueue();
    LinkedQueue(const LinkedQueue<T> &Q);
    ~LinkedQueue() override;
    bool EnQueue(const T &x) override;
    bool DeQueue(T &x) override;
    bool getFront(T &x) override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int getSize() const override;

    void MakeEmpty();
    friend std::ostream &operator<<(std::ostream &os, LinkedQueue<T> &Q)
    {
        os << "Queue Size: " << Q.getSize() << std::endl;
        auto *p = Q.front;
        while (p != nullptr)
        {
            os << p->data << " ";
            p = p->next;
        }
        os << std::endl;
        return os;
    }

    LinkedQueue<T> &operator=(const LinkedQueue<T> &Q);
};
template <typename T>
class PQueue
{
private:
    T *pqelements;
    int count, maxSize;
    void adjust();

public:
    PQueue(int sz = 64);
    PQueue(const PQueue<T> &Q);
    ~PQueue();
    bool Insert(const T &x);
    bool RemoveMin(T &x);
    bool getFront(T &x);
    void makeEmpty();
    bool IsEmpty() const;
    bool IsFull() const;
    int getSize() const;

    PQueue<T> &operator=(const PQueue<T> &Q);
};
template <typename T>
class Deque
{
public:
    Deque() = default;
    virtual ~Deque() = default;
    virtual bool getHead(T &x) = 0;
    virtual bool getTail(T &x) = 0;
    virtual bool EnQueueHead(const T &x) = 0;
    virtual bool EnQueueTail(const T &x) = 0;
    virtual bool DeQueueHead(T &x) = 0;
    virtual bool DeQueueTail(T &x) = 0;
    virtual bool IsEmpty() const = 0;
    virtual bool IsFull() const = 0;
    virtual int getSize() const = 0;
};
template <typename T>
class SeqDeque : public SeqQueue<T>, public Deque<T>
{
public:
    SeqDeque(int sz = 64);
    SeqDeque(const SeqDeque<T> &Q);
    ~SeqDeque() = default;
    bool getHead(T &x) override;
    bool getTail(T &x) override;
    bool EnQueueHead(const T &x) override;
    bool DeQueueHead(T &x) override;
    bool EnQueueTail(const T &x) override;
    bool DeQueueTail(T &x) override;
    bool IsEmpty() const override;
    bool IsFull() const override;
    int getSize() const override;

    SeqDeque<T> &operator=(const SeqDeque<T> &Q);
};
template <typename T>
class SymmetricMatrix
{
private:
    int n;
    T *B;

public:
    SymmetricMatrix(int n);
    SymmetricMatrix(const SymmetricMatrix<T> &M);
    ~SymmetricMatrix();
    int size() const;
    int index(int i, int j) const;

    SymmetricMatrix<T> &operator=(const SymmetricMatrix<T> &M);
    T &operator()(int i, int j);
};
template <typename T>
class TriDiagonalMatrix
{
private:
    int n;
    T *B;

public:
    TriDiagonalMatrix(int n);
    TriDiagonalMatrix(const TriDiagonalMatrix<T> &M);
    ~TriDiagonalMatrix();
    int size() const;
    int index(int i, int j) const;

    TriDiagonalMatrix<T> &operator=(const TriDiagonalMatrix<T> &M);
    T &operator()(int i, int j);
};
template <typename T>
class BandMatrix
{
private:
    int n;
    int b;
    T *B;

public:
    BandMatrix(int n, int b);
    BandMatrix(const BandMatrix<T> &M);
    ~BandMatrix();
    int size() const;
    int index(int i, int j) const;

    BandMatrix<T> &operator=(const BandMatrix<T> &M);
    T &operator()(int i, int j);
};
template <typename T>
class SparseMatrix
{
private:
    typedef struct Triple
    {
    private:
        int row;
        int col;
        T value;

    public:
        Triple &operator=(const Triple &x)
        {
            if (this == &x)
            {
                return *this;
            }
            row = x.row;
            col = x.col;
            value = x.value;
            return *this;
        }
    } Triple;
    int rows, cols, terms;
    Triple *elem;
    int maxTerms;

    void Swap(SparseMatrix<T> &other);

public:
    SparseMatrix(int maxSize = 64);
    SparseMatrix(int rows, int cols, int maxSize);
    SparseMatrix(const SparseMatrix<T> &M);
    ~SparseMatrix();
    void Add(const SparseMatrix<T> &b);
    void Multiply(const SparseMatrix<T> &b);
    void Transpose();
    void FastTranspose();

    SparseMatrix<T> &operator=(const SparseMatrix<T> &M);
};
template <typename T>
class OrthogonalList
{
private:
    typedef struct OLNode
    {
        int row, col;
        T value;
        OLNode *right;
        OLNode *down;
    } OLNode;
    int rows, cols;
    OLNode *head;

    void Swap(OrthogonalList<T> &other);
    OLNode *getRowHead(int i) const;
    OLNode *getColHead(int j) const;

public:
    OrthogonalList(int rows, int cols);
    OrthogonalList(const OrthogonalList<T> &M);
    ~OrthogonalList();
    void Insert(int i, int j, const T &v);
    void Remove(int i, int j);
    T get(int i, int j) const;
    void Transpose();
    void Add(const OrthogonalList<T> &b);
    void Multiply(const OrthogonalList<T> &b);
    int NonZeroCount() const;

    OrthogonalList<T> &operator=(const OrthogonalList<T> &M);
};
class String
{
private:
    char *ch;
    int curLength;
    int maxSize;

    void overflowProcess();

public:
    String(int sz = 128);
    String(const char *init);
    String(const String &ob);
    ~String();
    int Length() const;
    bool IsEmpty() const;
    int Find_BF(const String &pat, int k = 0) const;
    int Find_KMP(const String &pat, int k = 0) const;

    String operator()(int pos, int len) const;
    bool operator==(const String &ob) const;
    bool operator!=(const String &ob) const;
    bool operator!() const;
    String &operator=(const String &ob);
    String &operator=(const char *init);
    String &operator+=(const String &ob);
    char &operator[](int i);
    char operator[](int i) const;

    friend std::ostream &operator<<(std::ostream &os, const String &S)
    {
        for (int i = 0; i < S.curLength; ++i)
        {
            os << S.ch[i];
        }
        return os;
    }
    friend std::istream &operator>>(std::istream &is, String &S)
    {
        char buffer[1024];
        is >> buffer;
        S = buffer;
        return is;
    }
};
class GenList
{
private:
    typedef enum
    {
        HEADNODE,
        VALUENODE,
        SUBLISTNODE
    } NODETYPE;
    typedef struct GenListNode
    {
        NODETYPE utype;
        union
        {
            int ref;
            char value;
            GenListNode *hlink;
        } info;
        GenListNode *tlink;
    } GenListNode;
    GenListNode *first;

    GenListNode *Copy(GenListNode *ls) const;
    int Length(GenListNode *ls) const;
    int Depth(GenListNode *ls) const;
    bool Equal(GenListNode *s, GenListNode *t) const;
    void Remove(GenListNode *ls) const;
    void CreateList(const char *&s, GenListNode *&ls);
    void Output(std::ostream &os, GenListNode *ls) const;

public:
    GenList();
    GenList(const char *s);
    GenList(const GenList &L);
    ~GenList();
    bool Head(char &x) const;
    bool Head(GenList &x) const;
    bool Tail(GenList &x) const;
    int Length() const;
    int Depth() const;
    bool Equal(const GenList &L) const;

    GenList &operator=(const GenList &L);

    friend std::ostream &operator<<(std::ostream &os, const GenList &L)
    {
        L.Output(os, L.first);
        return os;
    }
};
template <typename T>
class BinaryTree
{
private:
    typedef struct BinTreeNode
    {
        T data;
        BinTreeNode *leftChild, *rightChild;
    } BinTreeNode;

    BinTreeNode *root;
    T RefValue;

    void createBinTree(std::istream &in, BinTreeNode *&subTree);
    void destroy(BinTreeNode *&subTree);
    BinTreeNode *Find(BinTreeNode *subTree, T &x) const;
    BinTreeNode *Copy(BinTreeNode *r);
    int Height(BinTreeNode *subTree);
    int Size(BinTreeNode *subTree);
    BinTreeNode *Parent(BinTreeNode *subTree, BinTreeNode *t);
    void preOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t));
    void inOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t));
    void postOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t));
    void printBTree(std::ostream &os, BinTreeNode *BT);

public:
    BinaryTree();
    BinaryTree(T value);
    BinaryTree(const BinaryTree<T> &s);
    ~BinaryTree();

    bool IsEmpty();
    int Height();
    int Size();

    BinTreeNode *Parent(BinTreeNode *t);
    BinTreeNode *LeftChild(BinTreeNode *t);
    BinTreeNode *RightChild(BinTreeNode *t);
    BinTreeNode *getRoot() const;

    void preOrder(void (*visit)(BinTreeNode *t));
    void inOrder(void (*visit)(BinTreeNode *t));
    void postOrder(void (*visit)(BinTreeNode *t));
    void levelOrder(void (*visit)(BinTreeNode *t));

    BinTreeNode *Find(T item) const;

    friend std::istream &operator>>(std::istream &in, BinaryTree<T> &Tree)
    {
        Tree.createBinTree(in, Tree.root);
        return in;
    }
    friend std::ostream &operator<<(std::ostream &out, BinaryTree<T> &Tree)
    {
        Tree.printBTree(out, Tree.root);
        return out;
    }
};
template <typename T>
class ThreadTree
{
private:
    typedef struct ThreadNode
    {
        int ltag, rtag;
        T data;
        ThreadNode *leftChild, *rightChild;
    } ThreadNode;

    ThreadNode *root;

    void createInThread(ThreadNode *current, ThreadNode *&pre);
    ThreadNode *parent(ThreadNode *t);
    ThreadNode *Copy(ThreadNode *subTree);
    void destroy(ThreadNode *subTree);

public:
    ThreadTree();
    ThreadTree(const ThreadTree<T> &t);
    ~ThreadTree();

    void createInThread();

    ThreadNode *First(ThreadNode *t);
    ThreadNode *Last(ThreadNode *t);
    ThreadNode *Next(ThreadNode *p);
    ThreadNode *Prior(ThreadNode *p);
    ThreadNode *Parent(ThreadNode *t);
    ThreadNode *getRoot() const;
};
template <typename T>
class Tree
{
private:
    typedef struct TreeNode
    {
        T data;
        TreeNode *firstChild, *nextSibling;
    } TreeNode;

    TreeNode *root;

    TreeNode *Find(TreeNode *p, T value);
    void RemovesubTree(TreeNode *p);
    TreeNode *FindParent(TreeNode *t, TreeNode *p);
    TreeNode *Copy(TreeNode *t);

public:
    Tree();
    Tree(const Tree<T> &t);
    ~Tree();

    TreeNode *getRoot() const;
    bool IsEmpty() const;

    TreeNode *FirstChild(TreeNode *p);
    TreeNode *NextSibling(TreeNode *p);
    TreeNode *Parent(TreeNode *p);
    TreeNode *Find(T value);

    void PreOrder(TreeNode *t, void (*visit)(TreeNode *));
    void PostOrder(TreeNode *t, void (*visit)(TreeNode *));
    void LevelOrder(TreeNode *t, void (*visit)(TreeNode *));
};
template <typename T, typename E>
class Element
{
public:
    T key;
    E other;

    Element<T, E> &operator=(const Element<T, E> &x);
    bool operator<=(const Element<T, E> &x) const;
    bool operator>(const Element<T, E> &x) const;
};
template <typename T, typename E>
class MinHeap
{
private:
    Element<T, E> *heap;
    int currentSize;
    int maxHeapSize;

    void siftDown(int start, int m);
    void siftUp(int start);

public:
    MinHeap(int sz = 64);
    MinHeap(Element<T, E> arr[], int n);
    MinHeap(const MinHeap<T, E> &H);
    ~MinHeap();

    bool Insert(const Element<T, E> &x);
    bool Remove(Element<T, E> &x);
    bool IsEmpty() const;
    bool IsFull() const;
    void MakeEmpty();
};
template <typename T, typename E>
class HuffmanTree
{
private:
    typedef struct HuffmanNode
    {
        E data;
        T weight;
        HuffmanNode *leftChild, *rightChild, *parent;

    public:
        HuffmanNode() : data(), weight(), leftChild(nullptr), rightChild(nullptr), parent(nullptr) {};
    } HuffmanNode;

    HuffmanNode *root;

    void deleteTree(HuffmanNode *t);

public:
    HuffmanTree(T w[], E d[], int n);
    ~HuffmanTree();

    HuffmanNode *getRoot() const;
    void printTree(std::ostream &os, HuffmanNode *t) const;
};
template <typename T>
class BitSet
{
private:
    int setSize;
    int vectorSize;
    unsigned short *bitVector;

public:
    BitSet(int sz = 64);
    BitSet(const BitSet<T> &R);
    ~BitSet();

    int getMember(const T x) const;
    void putMember(const T x, int v);
    void makeEmpty();

    bool addMember(const T x);
    bool delMember(const T x);
    bool Contains(const T x) const;
    bool subSet(const BitSet<T> &R) const;

    bool operator==(const BitSet<T> &R) const;
    BitSet<T> &operator=(const BitSet<T> &R);
    BitSet<T> operator+(const BitSet<T> &R) const;
    BitSet<T> operator*(const BitSet<T> &R) const;
    BitSet<T> operator-(const BitSet<T> &R) const;
};
template <typename T>
class LinkedSet
{
    typedef struct SetNode
    {
        T data;
        SetNode *next;
    } SetNode;

    SetNode *first, *last;

public:
    LinkedSet();
    LinkedSet(const LinkedSet<T> &R);
    ~LinkedSet();

    void makeEmpty();
    bool addMember(const T &x);
    bool delMember(const T &x);
    bool Contains(const T &x) const;
    bool subSet(const LinkedSet<T> &R) const;
    bool operator==(const LinkedSet<T> &R) const;
    bool Min(T &x) const;
    bool Max(T &x) const;

    LinkedSet<T> &operator=(const LinkedSet<T> &R);
    LinkedSet<T> &operator+(const LinkedSet<T> &R);
    LinkedSet<T> &operator*(const LinkedSet<T> &R);
    LinkedSet<T> &operator-(const LinkedSet<T> &R);
};
class UFSets
{
private:
    int *parent;
    int size;

public:
    UFSets(int sz = 10);
    ~UFSets();
    UFSets &operator=(const UFSets &R);

    void Union(int Root1, int Root2);
    int Find(int x);
    void WeightedUnion(int Root1, int Root2);
    int CollapsingFind(int x);
};
template <typename K, typename E>
class ListDict
{
private:
    typedef struct Entry
    {
        K key;
        E attr;

    public:
        Entry() : key(), attr() {};
        Entry(const K &k, const E &e) : key(k), attr(e) {};
    } Entry;
    Entry *data;
    int maxSize;
    int n;

public:
    ListDict(int sz = 64);
    ListDict(const ListDict<K, E> &R);
    ~ListDict();

    int Search(K k) const;
    int BinarySearch(K k) const;
    void Insert(const K &k, const E &e);
    bool Remove(const K &k, E &e);
    bool getAttr(K k, E &e) const;
    int Length() const;
    void print() const;

    ListDict<K, E> &operator=(const ListDict<K, E> &R);
};
template <typename K, typename E>
class LinkedDict
{
private:
    typedef struct DictNode
    {
        K key;
        E attr;
        DictNode *next;

    public:
        DictNode() : key(), attr(), next(nullptr) {};
    } DictNode;

    DictNode *first;

public:
    LinkedDict();
    LinkedDict(const LinkedDict<K, E> &R);
    ~LinkedDict();

    void makeEmpty();
    void Insert(const K &k, const E &e);
    bool Remove(K k, E &e);
    bool getAttr(K k, E &e) const;
    int Length() const;
    void print() const;

    LinkedDict<K, E> &operator=(const LinkedDict<K, E> &R);
};
template <typename K, typename E>
class HashTable
{
private:
    enum State
    {
        EMPTY,
        OCCUPIED,
        DELETED
    };
    typedef struct Slot
    {
        K key;
        E attr;
        State state;

    public:
        Slot() : key(), attr(), state(EMPTY) {};
    } Slot;
    Slot *table;
    int m;
    int size;

    int hashFunc(const K &k) const;
    int probe(int h0, int i) const;
    bool isPrime(int n) const;
    int nextPrime(int n) const;

public:
    HashTable(int sz = 31);
    HashTable(const HashTable<K, E> &R);
    ~HashTable();

    bool Insert(const K &k, const E &e);
    bool Remove(const K &k, E &e);
    bool getAttr(const K &k, E &e) const;
    int Length() const;

    HashTable<K, E> &operator=(const HashTable<K, E> &R);
};
template <typename K, typename E>
class ChainedHash
{
private:
    typedef struct HashNode
    {
        K key;
        E attr;
        HashNode *next;

    public:
        HashNode() : key(), attr(), next(nullptr) {};
    } HashNode;
    HashNode **buckets;
    int m;
    int size;

    int hashFunc(const K &k) const;

public:
    ChainedHash(int sz = 31);
    ChainedHash(const ChainedHash<K, E> &R);
    ~ChainedHash();

    bool Insert(const K &k, const E &e);
    bool Remove(const K &k, E &e);
    bool getAttr(const K &k, E &e) const;
    int Length() const;

    ChainedHash<K, E> &operator=(const ChainedHash<K, E> &R);
};
template <typename K, typename E>
class BST
{
private:
    typedef struct BSTNode
    {
        K key;
        E attr;
        BSTNode *left, *right;
        BSTNode(const K &k, const E &e) : key(k), attr(e), left(nullptr), right(nullptr) {};
    } BSTNode;
    BSTNode *root;
    int n;
    BSTNode *copy(BSTNode *p);
    void destroy(BSTNode *&p);
    bool getAttr(BSTNode *p, const K &k, E &e) const;
    bool insert(BSTNode *&p, const K &k, const E &e);
    bool remove(BSTNode *&p, const K &k, E &e);
    int height(BSTNode *p) const;
    void inOrder(BSTNode *p) const;
    void printTree(BSTNode *p, int depth) const;

public:
    BST();
    BST(const BST<K, E> &R);
    ~BST();
    BST<K, E> &operator=(const BST<K, E> &R);

    bool Insert(const K &k, const E &e);
    bool Remove(const K &k, E &e);
    bool getAttr(const K &k, E &e) const;

    bool IsEmpty() const;
    int Length() const;
    int Height() const;
    bool Min(K &k, E &e) const;
    bool Max(K &k, E &e) const;
    void InOrder() const;
    void print() const;
    void makeEmpty();
};
template <typename K, typename E>
class AVLTree
{
private:
    typedef struct AVLNode
    {
        K key;
        E attr;
        int bf;
        AVLNode *left, *right;
        AVLNode(const K &k, const E &e, int b) : key(k), attr(e), bf(b), left(nullptr), right(nullptr) {};
    } AVLNode;
    AVLNode *root;
    int n;

    void RotateL(AVLNode *&ptr);
    void RotateR(AVLNode *&ptr);
    void RotateLR(AVLNode *&ptr);
    void RotateRL(AVLNode *&ptr);
    bool insert(AVLNode *&p, const K &k, const E &e, bool &taller);
    bool remove(AVLNode *&p, const K &k, E &e, bool &shorter);
    int height(const AVLNode *p) const;
    bool check(const AVLNode *p) const;
    AVLNode *copy(const AVLNode *p) const;
    void destroy(AVLNode *&p);
    bool getAttr(AVLNode *p, const K &k, E &e) const;
    void inOrder(AVLNode *p) const;
    void printTree(AVLNode *p, int depth) const;

public:
    AVLTree();
    AVLTree(const AVLTree<K, E> &R);
    ~AVLTree();
    AVLTree<K, E> &operator=(const AVLTree<K, E> &R);

    bool Insert(const K &k, const E &e);
    bool Remove(const K &k, E &e);
    bool getAttr(const K &k, E &e) const;
    bool IsEmpty() const;
    int Length() const;
    int Height() const;
    bool CheckAVL() const;
    bool Min(K &k, E &e) const;
    bool Max(K &k, E &e) const;
    void InOrder() const;
    void print() const;
    void makeEmpty();
};
template <typename T, typename E>
class Graph
{
protected:
    int maxVertices, numVertices, numEdges;
    bool directed;
    E noEdge;

    virtual int getVertexPos(const T &v) const = 0;

public:
    Graph(E noedge, int sz = 64, bool dir = false);
    virtual ~Graph() = default;
    E NoEdge() const;
    bool GraphEmpty() const;
    int NumberOfVertices() const;
    int NumberOfEdges() const;
    virtual bool getValue(int i, T &x) const = 0;
    virtual bool getWeight(int v1, int v2, E &w) const = 0;
    virtual int getFirstNeighbor(int v) const = 0;
    virtual int getNextNeighbor(int v, int w) const = 0;
    virtual bool InsertVertex(const T &vertex) = 0;
    virtual bool InsertEdge(int v1, int v2, const E &edge) = 0;
};
template <typename T, typename E>
class Graphmtx : public Graph<T, E>
{
    using Graph<T, E>::maxVertices;
    using Graph<T, E>::numVertices;
    using Graph<T, E>::numEdges;
    using Graph<T, E>::directed;
    using Graph<T, E>::noEdge;

private:
    T *VerticesList;
    E **Edge;
    int getVertexPos(const T &v) const override;

public:
    Graphmtx(E noedge, int sz = 64, bool dir = false);
    ~Graphmtx() override;
    Graphmtx(const Graphmtx<T, E> &R);
    Graphmtx<T, E> &operator=(const Graphmtx<T, E> &R);

    bool getValue(int i, T &x) const override;
    bool getWeight(int v1, int v2, E &w) const override;
    int getFirstNeighbor(int v) const override;
    int getNextNeighbor(int v, int w) const override;
    bool InsertVertex(const T &vertex) override;
    bool InsertEdge(int v1, int v2, const E &edge) override;
};
template <typename T, typename E>
class Graphlnk : public Graph<T, E>
{
    using Graph<T, E>::maxVertices;
    using Graph<T, E>::numVertices;
    using Graph<T, E>::numEdges;
    using Graph<T, E>::directed;
    using Graph<T, E>::noEdge;

private:
    typedef struct EdgeNode
    {
        int adjvex;
        E weight;
        EdgeNode *next;

        EdgeNode() : adjvex(-1), weight(E()), next(nullptr) {};
        EdgeNode(int v, E w) : adjvex(v), weight(w), next(nullptr) {};
    } EdgeNode;

    T *VerticesList;
    EdgeNode **head;

    int getVertexPos(const T &v) const override;

public:
    Graphlnk(E noedge, int sz = 64, bool dir = false);
    ~Graphlnk() override;
    Graphlnk(const Graphlnk<T, E> &R);
    Graphlnk<T, E> &operator=(const Graphlnk<T, E> &R);

    bool getValue(int i, T &x) const override;
    bool getWeight(int v1, int v2, E &w) const override;
    int getFirstNeighbor(int v) const override;
    int getNextNeighbor(int v, int w) const override;
    bool InsertVertex(const T &vertex) override;
    bool InsertEdge(int v1, int v2, const E &edge) override;
};

template <typename E>
struct MSTEdgeNode
{
    int u, v;
    E key;
    MSTEdgeNode() : u(0), v(0), key() {};
    MSTEdgeNode(int _u, int _v, E k) : u(_u), v(_v), key(k) {};
};
template <typename E>
class MinSpanTree
{
private:
    MSTEdgeNode<E> *edge;
    int maxSize;
    int n;

public:
    MinSpanTree(int sz = 64);
    ~MinSpanTree();
    MinSpanTree(const MinSpanTree<E> &R);
    MinSpanTree<E> &operator=(const MinSpanTree<E> &R);

    bool Insert(const MSTEdgeNode<E> &item);
    int Length() const;
    bool getNode(int i, MSTEdgeNode<E> &out) const;
    void MakeEmpty();
};

#include "Algorithms.h"

#ifdef DS_IMPLEMENTATION
#define DS_SEQLIST_IMPLEMENTATION
#define DS_SINGLYLINKEDLIST_IMPLEMENTATION
#define DS_CIRCULARLINKEDLIST_IMPLEMENTATION
#define DS_DOUBLYLINKEDLIST_IMPLEMENTATION
#define DS_SEQSTACK_IMPLEMENTATION
#define DS_LINKEDSTACK_IMPLEMENTATION
#define DS_SEQQUEUE_IMPLEMENTATION
#define DS_LINKEDQUEUE_IMPLEMENTATION
#define DS_PQUEUE_IMPLEMENTATION
#define DS_SEQDEQUE_IMPLEMENTATION
#define DS_SYMMETRICMATRIX_IMPLEMENTATION
#define DS_TRIDIAGONALMATRIX_IMPLEMENTATION
#define DS_BANDMATRIX_IMPLEMENTATION
#define DS_SPARSEMATRIX_IMPLEMENTATION
#define DS_ORTHOGONALLIST_IMPLEMENTATION
#define DS_STRING_IMPLEMENTATION
#define DS_GENLIST_IMPLEMENTATION
#define DS_BINARYTREE_IMPLEMENTATION
#define DS_THREADTREE_IMPLEMENTATION
#define DS_TREE_IMPLEMENTATION
#define DS_MINHEAP_IMPLEMENTATION
#define DS_HUFFMANTREE_IMPLEMENTATION
#define DS_BITSET_IMPLEMENTATION
#define DS_LINKEDSET_IMPLEMENTATION
#define DS_UFSETS_IMPLEMENTATION
#define DS_LISTDICT_IMPLEMENTATION
#define DS_LINKEDDICT_IMPLEMENTATION
#define DS_HASHTABLE_IMPLEMENTATION
#define DS_CHAINEDHASH_IMPLEMENTATION
#define DS_BST_IMPLEMENTATION
#define DS_AVLTREE_IMPLEMENTATION
#define DS_GRAPH_IMPLEMENTATION
#define DS_GRAPHMTX_IMPLEMENTATION
#define DS_GRAPHLNK_IMPLEMENTATION
#define DS_MINSPANTREE_IMPLEMENTATION
#endif

#ifdef DS_BINARYTREE_IMPLEMENTATION
#define DS_LINKEDSTACK_IMPLEMENTATION
#define DS_LINKEDQUEUE_IMPLEMENTATION
#endif
#ifdef DS_TREE_IMPLEMENTATION
#define DS_LINKEDQUEUE_IMPLEMENTATION
#endif
#ifdef DS_HUFFMANTREE_IMPLEMENTATION
#define DS_MINHEAP_IMPLEMENTATIOn
#endif
#ifdef DS_GRAPHMTX_IMPLEMENTATION
#define DS_GRAPH_IMPLEMENTATION
#endif
#ifdef DS_GRAPHLNK_IMPLEMENTATION
#define DS_GRAPH_IMPLEMENTATION
#endif

#ifdef DS_SEQLIST_IMPLEMENTATION
template <typename T>
SeqList<T>::SeqList(int size)
{
    maxSize = size;
    last = 0;
    data = new (std::nothrow) T[maxSize];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for SeqList" << std::endl;
        exit(1);
    }
};
template <typename T>
SeqList<T>::SeqList(const SeqList<T> &L)
{
    maxSize = L.maxSize;
    last = L.last;
    data = new (std::nothrow) T[maxSize];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for SeqList" << std::endl;
        exit(1);
    }
    for (int i = 0; i < last; i++)
    {
        data[i] = L.data[i];
    }
}
template <typename T>
SeqList<T>::~SeqList()
{
    delete[] data;
}
template <typename T>
int SeqList<T>::Size() const
{
    return maxSize;
}
template <typename T>
int SeqList<T>::Length() const
{
    return last;
}
template <typename T>
bool SeqList<T>::IsEmpty() const
{
    return last == 0;
}
template <typename T>
bool SeqList<T>::IsFull() const
{
    return last == maxSize;
}
template <typename T>
int SeqList<T>::Search(const T &x) const
{
    for (int i = 0; i < last; i++)
    {
        if (data[i] == x)
        {
            return i + 1;
        }
    }
    return 0;
}
template <typename T>
int SeqList<T>::Locate(int i) const
{
    if (i < 1 || i > last)
    {
        return 0;
    }
    return i;
}
template <typename T>
T *SeqList<T>::getData(int i) const
{
    if (i < 1 || i > last)
    {
        return nullptr;
    }
    return &data[i - 1];
}
template <typename T>
void SeqList<T>::setData(int i, const T &x)
{
    if (i < 1 || i > last)
    {
        return;
    }
    data[i - 1] = x;
}
template <typename T>
bool SeqList<T>::Insert(int i, const T &x)
{
    if (i < 1 || i > last + 1 || last == maxSize)
    {
        return false;
    }
    for (int j = last; j >= i; j--)
    {
        data[j] = data[j - 1];
    }
    data[i - 1] = x;
    last++;
    return true;
}
template <typename T>
bool SeqList<T>::Remove(int i, T &x)
{
    T *re = this->getData(i);
    if (re == nullptr)
    {
        return false;
    }
    x = *re;
    for (int j = i - 1; j < last - 1; j++)
    {
        data[j] = data[j + 1];
    }
    last--;
    return true;
}
template <typename T>
void SeqList<T>::Sort()
{
    if (last <= 0)
    {
        return;
    }
    std::sort(data, data + last);
}
template <typename T>
void SeqList<T>::Input()
{
    std::cout << "Input the length of the list: ";
    std::cin >> last;
    while (last > maxSize)
    {
        std::cout << "The length is too long,max size is " << maxSize << ", please input again: ";
        std::cin >> last;
    }
    while (last < 0)
    {
        std::cout << "The length is negative, please input again: ";
        std::cin >> last;
    }
    for (int i = 0; i < last; i++)
    {
        std::cout << "Input the " << i + 1 << "th element: ";
        std::cin >> data[i];
    }
}
template <typename T>
void SeqList<T>::Output()
{
    std::cout << "The length of the list is: " << last << std::endl;
    for (int i = 0; i < last; i++)
    {
        std::cout << "The " << i + 1 << "th element is: " << data[i] << std::endl;
    }
}
template <typename T>
void SeqList<T>::reSize(int newSize)
{
    if (newSize <= 0)
    {
        std::cout << "The new size is invalid, please input again: ";
        return;
    }
    T *newData = new (std::nothrow) T[newSize];
    if (newData == nullptr)
    {
        std::cerr << "malloc memory failed for SeqList" << std::endl;
        exit(1);
    }
    int newLast = std::min(last, newSize);
    for (int i = 0; i < newLast; i++)
    {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    maxSize = newSize;
    last = newLast;
}
template <typename T>
SeqList<T> &SeqList<T>::operator=(const SeqList<T> &L)
{
    if (this == &L)
    {
        return *this;
    }
    delete[] data;
    maxSize = L.maxSize;
    last = L.last;
    data = new (std::nothrow) T[maxSize];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for SeqList" << std::endl;
        exit(1);
    }
    for (int i = 0; i < last; i++)
    {
        data[i] = L.data[i];
    }
    return *this;
}
#endif
#ifdef DS_SINGLYLINKEDLIST_IMPLEMENTATION
template <typename T>
SinglyLinkedList<T>::SinglyLinkedList()
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for SinglyLinkedList.head" << std::endl;
        exit(1);
    }
    head->next = nullptr;
}
template <typename T>
SinglyLinkedList<T>::SinglyLinkedList(const SinglyLinkedList<T> &L)
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for SinglyLinkedList.head" << std::endl;
        exit(1);
    }
    head->next = nullptr;
    Node *p = L.head->next;
    Node *q = head;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for SinglyLinkedList.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
        q->next = nullptr;
    }
}
template <typename T>
SinglyLinkedList<T>::~SinglyLinkedList()
{
    Node *p = head->next;
    while (p != nullptr)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    delete head;
}
template <typename T>
int SinglyLinkedList<T>::Size() const
{
    int sz = 0;
    Node *p = head->next;
    while (p != nullptr)
    {
        sz++;
        p = p->next;
    }
    return sz;
}
template <typename T>
int SinglyLinkedList<T>::Length() const
{
    return Size();
}
template <typename T>
bool SinglyLinkedList<T>::IsEmpty() const
{
    return head->next == nullptr;
}
template <typename T>
bool SinglyLinkedList<T>::IsFull() const
{
    return false;
}
template <typename T>
int SinglyLinkedList<T>::Search(const T &x) const
{
    Node *p = head->next;
    int i = 1;
    while (p != nullptr)
    {
        if (p->data == x)
        {
            return i;
        }
        p = p->next;
        i++;
    }
    return 0;
}
template <typename T>
int SinglyLinkedList<T>::Locate(int i) const
{
    if (i < 1 || i > Size())
    {
        return 0;
    }
    return i;
}
template <typename T>
T *SinglyLinkedList<T>::getData(int i) const
{
    if (i < 1 || i > Size())
    {
        return nullptr;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    return &p->data;
}
template <typename T>
void SinglyLinkedList<T>::setData(int i, const T &x)
{
    if (i < 1 || i > Size())
    {
        return;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    p->data = x;
    return;
}
template <typename T>
bool SinglyLinkedList<T>::Insert(int i, const T &x)
{
    if (i < 1 || i > Size() + 1)
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for SinglyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = p->next;
    p->next = newNode;
    return true;
}
template <typename T>
bool SinglyLinkedList<T>::Remove(int i, T &x)
{
    if (i < 1 || i > Size())
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *delNode = p->next;
    x = delNode->data;
    p->next = delNode->next;
    delete delNode;
    return true;
}
template <typename T>
void SinglyLinkedList<T>::Sort()
{
    if (IsEmpty())
    {
        return;
    }
    for (Node *p = head->next; p != nullptr; p = p->next)
    {
        for (Node *q = p->next; q != nullptr; q = q->next)
        {
            if (p->data > q->data)
            {
                std::swap(p->data, q->data);
            }
        }
    }
}
template <typename T>
void SinglyLinkedList<T>::Input()
{
    std::cout << "Input the length of the list: ";
    int len;
    std::cin >> len;
    while (len < 0)
    {
        std::cout << "The length is negative, please input again: ";
        std::cin >> len;
    }
    for (int i = 0; i < len; i++)
    {
        T x;
        std::cout << "Input the " << i + 1 << "th element: ";
        std::cin >> x;
        pushBack(x);
    }
}
template <typename T>
void SinglyLinkedList<T>::Output()
{
    std::cout << "The length of the list is: " << Size() << std::endl;
    Node *p = head->next;
    int i = 1;
    while (p != nullptr)
    {
        std::cout << "The " << i << "th element is: " << p->data << std::endl;
        p = p->next;
        i++;
    }
}
template <typename T>
void SinglyLinkedList<T>::pushFront(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for SinglyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = head->next;
    head->next = newNode;
}
template <typename T>
void SinglyLinkedList<T>::pushBack(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for SinglyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = nullptr;
    Node *p = head;
    while (p->next != nullptr)
    {
        p = p->next;
    }
    p->next = newNode;
}
template <typename T>
void SinglyLinkedList<T>::removeFront()
{
    T x;
    Remove(1, x);
}
template <typename T>
void SinglyLinkedList<T>::removeBack()
{
    T x;
    Remove(Size(), x);
}
template <typename T>
SinglyLinkedList<T> &SinglyLinkedList<T>::operator=(const SinglyLinkedList<T> &L)
{
    if (this == &L)
    {
        return *this;
    }
    Node *p = head->next;
    while (p != nullptr)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    head->next = nullptr;
    p = L.head->next;
    Node *q = head;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for SinglyLinkedList.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    q->next = nullptr;
    return *this;
}
#endif
#ifdef DS_CIRCULARLINKEDLIST_IMPLEMENTATION
template <typename T>
CircularLinkedList<T>::CircularLinkedList()
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for :CircularLinkedList.head" << std::endl;
        exit(1);
    }
    tail = head;
    head->next = head;
}
template <typename T>
CircularLinkedList<T>::CircularLinkedList(const CircularLinkedList<T> &L)
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for :CircularLinkedList.head" << std::endl;
        exit(1);
    }
    head->next = head;
    Node *p = L.head->next;
    Node *q = head;
    while (p != L.head)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for :CircularLinkedList.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    tail = q;
    q->next = head;
}
template <typename T>
CircularLinkedList<T>::~CircularLinkedList()
{
    Node *p = head->next;
    while (p != head)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    delete head;
}
template <typename T>
int CircularLinkedList<T>::Size() const
{
    int sz = 0;
    Node *p = head->next;
    while (p != head)
    {
        sz++;
        p = p->next;
    }
    return sz;
}
template <typename T>
int CircularLinkedList<T>::Length() const
{
    return Size();
}
template <typename T>
bool CircularLinkedList<T>::IsEmpty() const
{
    return head->next == head;
}
template <typename T>
bool CircularLinkedList<T>::IsFull() const
{
    return false;
}
template <typename T>
int CircularLinkedList<T>::Search(const T &x) const
{
    Node *p = head->next;
    int i = 1;
    while (p != head)
    {
        if (p->data == x)
        {
            return i;
        }
        p = p->next;
        i++;
    }
    return 0;
}
template <typename T>
int CircularLinkedList<T>::Locate(int i) const
{
    if (i < 1 || i > Size())
    {
        return 0;
    }
    return i;
}
template <typename T>
T *CircularLinkedList<T>::getData(int i) const
{
    if (i < 1 || i > Size())
    {
        return nullptr;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    return &p->data;
}
template <typename T>
void CircularLinkedList<T>::setData(int i, const T &x)
{
    if (i < 1 || i > Size())
    {
        return;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    p->data = x;
    return;
}
template <typename T>
bool CircularLinkedList<T>::Insert(int i, const T &x)
{
    if (i < 1 || i > Size() + 1)
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :CircularLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = p->next;
    p->next = newNode;
    if (p == tail)
    {
        tail = newNode;
    }
    return true;
}
template <typename T>
bool CircularLinkedList<T>::Remove(int i, T &x)
{
    if (i < 1 || i > Size())
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *delNode = p->next;
    x = delNode->data;
    p->next = delNode->next;
    if (delNode == tail)
    {
        tail = p;
    }
    delete delNode;
    return true;
}
template <typename T>
void CircularLinkedList<T>::Sort()
{
    if (IsEmpty())
    {
        return;
    }
    for (Node *p = head->next; p != head; p = p->next)
    {
        for (Node *q = p->next; q != head; q = q->next)
        {
            if (p->data > q->data)
            {
                std::swap(p->data, q->data);
            }
        }
    }
}
template <typename T>
void CircularLinkedList<T>::Input()
{
    std::cout << "Input the length of the list: ";
    int len;
    std::cin >> len;
    while (len < 0)
    {
        std::cout << "The length is negative, please input again: ";
        std::cin >> len;
    }
    for (int i = 0; i < len; i++)
    {
        T x;
        std::cout << "Input the " << i + 1 << "th element: ";
        std::cin >> x;
        pushBack(x);
    }
}
template <typename T>
void CircularLinkedList<T>::Output()
{
    std::cout << "The length of the list is: " << Size() << std::endl;
    Node *p = head->next;
    int i = 1;
    while (p != head)
    {
        std::cout << "The " << i << "th element is: " << p->data << std::endl;
        p = p->next;
        i++;
    }
}
template <typename T>
void CircularLinkedList<T>::pushFront(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :CircularLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = head->next;
    head->next = newNode;
}
template <typename T>
void CircularLinkedList<T>::pushBack(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :CircularLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = head;
    tail->next = newNode;
    tail = newNode;
}
template <typename T>
void CircularLinkedList<T>::removeFront()
{
    T x;
    Remove(1, x);
}
template <typename T>
void CircularLinkedList<T>::removeBack()
{
    T x;
    Remove(Size(), x);
}
template <typename T>
bool CircularLinkedList<T>::isCircular() const
{
    return tail->next == head;
}
template <typename T>
CircularLinkedList<T> &CircularLinkedList<T>::operator=(const CircularLinkedList<T> &L)
{
    if (this == &L)
    {
        return *this;
    }
    Node *p = head->next;
    while (p != head)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    head->next = head;
    p = L.head->next;
    Node *q = head;
    while (p != L.head)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for :CircularLinkedList.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    tail = q;
    q->next = head;
    return *this;
}
#endif
#ifdef DS_DOUBLYLINKEDLIST_IMPLEMENTATION
template <typename T>
DoublyLinkedList<T>::DoublyLinkedList()
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for :DoublyLinkedList.head" << std::endl;
        exit(1);
    }
    head->prev = head;
    head->next = head;
}
template <typename T>
DoublyLinkedList<T>::DoublyLinkedList(const DoublyLinkedList<T> &L)
{
    head = new (std::nothrow) Node;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for :DoublyLinkedList.head" << std::endl;
        exit(1);
    }
    head->prev = head;
    head->next = head;
    Node *p = L.head->next;
    Node *q = head;
    while (p != L.head)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for :DoublyLinkedList.q->next" << std::endl;
            exit(1);
        }
        q->next->prev = q;
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    head->prev = q;
    q->next = head;
}
template <typename T>
DoublyLinkedList<T>::~DoublyLinkedList()
{
    Node *p = head->next;
    while (p != head)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    delete head;
}
template <typename T>
int DoublyLinkedList<T>::Size() const
{
    int sz = 0;
    Node *p = head->next;
    while (p != head)
    {
        sz++;
        p = p->next;
    }
    return sz;
}
template <typename T>
int DoublyLinkedList<T>::Length() const
{
    return Size();
}
template <typename T>
bool DoublyLinkedList<T>::IsEmpty() const
{
    return head->next == head;
}
template <typename T>
bool DoublyLinkedList<T>::IsFull() const
{
    return false;
}
template <typename T>
int DoublyLinkedList<T>::Search(const T &x) const
{
    Node *p = head->next;
    int i = 1;
    while (p != head)
    {
        if (p->data == x)
        {
            return i;
        }
        p = p->next;
        i++;
    }
    return 0;
}
template <typename T>
int DoublyLinkedList<T>::Locate(int i) const
{
    if (i < 1 || i > Size())
    {
        return 0;
    }
    return i;
}
template <typename T>
T *DoublyLinkedList<T>::getData(int i) const
{
    if (i < 1 || i > Size())
    {
        return nullptr;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    return &p->data;
}
template <typename T>
void DoublyLinkedList<T>::setData(int i, const T &x)
{
    if (i < 1 || i > Size())
    {
        return;
    }
    Node *p = head->next;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    p->data = x;
    return;
}
template <typename T>
bool DoublyLinkedList<T>::Insert(int i, const T &x)
{
    if (i < 1 || i > Size() + 1)
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :DoublyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->prev = p;
    p->next->prev = newNode;
    newNode->next = p->next;
    p->next = newNode;
    return true;
}
template <typename T>
bool DoublyLinkedList<T>::Remove(int i, T &x)
{
    if (i < 1 || i > Size())
    {
        return false;
    }
    Node *p = head;
    for (int j = 1; j < i; j++)
    {
        p = p->next;
    }
    Node *delNode = p->next;
    x = delNode->data;
    p->next = delNode->next;
    delNode->next->prev = p;
    delete delNode;
    return true;
}
template <typename T>
void DoublyLinkedList<T>::Sort()
{
    if (IsEmpty())
    {
        return;
    }
    for (Node *p = head->next; p != head; p = p->next)
    {
        for (Node *q = p->next; q != head; q = q->next)
        {
            if (p->data > q->data)
            {
                std::swap(p->data, q->data);
            }
        }
    }
}
template <typename T>
void DoublyLinkedList<T>::Input()
{
    std::cout << "Input the length of the list: ";
    int len;
    std::cin >> len;
    while (len < 0)
    {
        std::cout << "The length is negative, please input again: ";
        std::cin >> len;
    }
    for (int i = 0; i < len; i++)
    {
        T x;
        std::cout << "Input the " << i + 1 << "th element: ";
        std::cin >> x;
        pushBack(x);
    }
}
template <typename T>
void DoublyLinkedList<T>::Output()
{
    std::cout << "The length of the list is: " << Size() << std::endl;
    Node *p = head->next;
    int i = 1;
    while (p != head)
    {
        std::cout << "The " << i << "th element is: " << p->data << std::endl;
        p = p->next;
        i++;
    }
}
template <typename T>
void DoublyLinkedList<T>::pushFront(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :DoublyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->prev = head;
    head->next->prev = newNode;
    newNode->next = head->next;
    head->next = newNode;
}
template <typename T>
void DoublyLinkedList<T>::pushBack(const T &x)
{
    Node *newNode = new (std::nothrow) Node;
    if (newNode == nullptr)
    {
        std::cerr << "malloc memory failed for :DoublyLinkedList.newNode" << std::endl;
        exit(1);
    }
    newNode->data = x;
    newNode->next = head;
    head->prev->next = newNode;
    newNode->prev = head->prev;
    head->prev = newNode;
}
template <typename T>
void DoublyLinkedList<T>::removeFront()
{
    T x;
    Remove(1, x);
}
template <typename T>
void DoublyLinkedList<T>::removeBack()
{
    T x;
    Remove(Size(), x);
}
template <typename T>
void DoublyLinkedList<T>::OutputReverse()
{
    std::cout << "Reversed Ouput:" << std::endl;
    std::cout << "The length of the list is: " << Size() << std::endl;
    Node *p = head->prev;
    int i = Size();
    while (p != head)
    {
        std::cout << "The " << i << "th element is: " << p->data << std::endl;
        p = p->prev;
        i--;
    }
}
template <typename T>
void DoublyLinkedList<T>::reverseList()
{
    if (IsEmpty())
    {
        return;
    }
    Node *p = head->next, *tmp = NULL;
    while (p != head)
    {
        tmp = p->next;
        p->next = p->prev;
        p->prev = tmp;
        p = tmp;
    }
    tmp = head->next;
    head->next = head->prev;
    head->prev = tmp;
}
template <typename T>
DoublyLinkedList<T> &DoublyLinkedList<T>::operator=(const DoublyLinkedList<T> &L)
{
    if (this == &L)
    {
        return *this;
    }
    Node *p = head->next;
    while (p != head)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    head->prev = head;
    head->next = head;
    p = L.head->next;
    Node *q = head;
    while (p != L.head)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for :DoublyLinkedList.q->next" << std::endl;
            exit(1);
        }
        q->next->prev = q;
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    head->prev = q;
    q->next = head;
    return *this;
}
#endif
#ifdef DS_SEQSTACK_IMPLEMENTATION
template <typename T>
void SeqStack<T>::overflowProcess()
{
    maxSize *= 2;
    T *newElements = new (std::nothrow) T[maxSize];
    if (newElements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqStack.newElements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < top + 1; ++i)
    {
        newElements[i] = elements[i];
    }
    delete[] elements;
    elements = newElements;
}
template <typename T>
SeqStack<T>::SeqStack(int sz)
{
    maxSize = sz;
    top = -1;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqStack.elements" << std::endl;
        exit(1);
    }
}
template <typename T>
SeqStack<T>::SeqStack(const SeqStack<T> &S)
{
    maxSize = S.maxSize;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqStack.elements" << std::endl;
        exit(1);
    }
    top = S.top;
    for (int i = 0; i < top + 1; ++i)
    {
        elements[i] = S.elements[i];
    }
}
template <typename T>
SeqStack<T>::~SeqStack()
{
    delete[] elements;
};
template <typename T>
void SeqStack<T>::Push(const T &x)
{
    if (IsFull())
    {
        overflowProcess();
    }
    elements[++top] = x;
};
template <typename T>
bool SeqStack<T>::Pop(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Stack is empty, Pop() failed";
        return false;
    }

    x = elements[top--];

    return true;
};
template <typename T>
bool SeqStack<T>::getTop(T &x) const
{
    if (IsEmpty())
    {
        std::cout << "Stack is empty, getTop() failed";
        return false;
    }
    x = elements[top];
    return true;
};
template <typename T>
bool SeqStack<T>::IsEmpty() const
{
    return top == -1;
};
template <typename T>
bool SeqStack<T>::IsFull() const
{
    return top == maxSize - 1;
};
template <typename T>
int SeqStack<T>::getSize() const
{
    return top + 1;
};
template <typename T>
void SeqStack<T>::MakeEmpty()
{
    top = -1;
}
template <typename T>
SeqStack<T> &SeqStack<T>::operator=(const SeqStack<T> &S)
{
    if (this == &S)
    {
        return *this;
    }
    delete[] elements;
    maxSize = S.maxSize;
    top = S.top;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqStack.elements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < top + 1; ++i)
    {
        elements[i] = S.elements[i];
    }

    return *this;
};
#endif
#ifdef DS_LINKEDSTACK_IMPLEMENTATION
template <typename T>
LinkedStack<T>::LinkedStack()
{
    top = new (std::nothrow) Node;
    if (top == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedStack.top" << std::endl;
        exit(1);
    }
    top->next = nullptr;
}
template <typename T>
LinkedStack<T>::LinkedStack(const LinkedStack<T> &S)
{
    top = new (std::nothrow) Node;
    if (top == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedStack.top" << std::endl;
        exit(1);
    }
    top->next = nullptr;
    Node *p = S.top->next;
    Node *q = top;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedStack.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    q->next = nullptr;
}
template <typename T>
LinkedStack<T>::~LinkedStack()
{
    Node *p = top->next;
    while (p != nullptr)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    delete top;
}
template <typename T>
void LinkedStack<T>::Push(const T &x)
{
    Node *p = new (std::nothrow) Node;
    if (p == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedStack.p" << std::endl;
        exit(1);
    }
    p->data = x;
    p->next = top->next;
    top->next = p;
}
template <typename T>
bool LinkedStack<T>::Pop(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Stack is empty, Pop() failed" << std::endl;
        return false;
    }
    Node *del = top->next;
    top->next = del->next;
    x = del->data;
    delete del;
    return true;
}
template <typename T>
bool LinkedStack<T>::getTop(T &x) const
{
    if (IsEmpty())
    {
        std::cout << "Stack is empty, getTop() failed" << std::endl;
        return false;
    }
    x = top->next->data;
    return true;
}
template <typename T>
bool LinkedStack<T>::IsEmpty() const
{
    return top->next == nullptr;
}
template <typename T>
bool LinkedStack<T>::IsFull() const
{
    return false;
}
template <typename T>
int LinkedStack<T>::getSize() const
{
    int sz = 0;
    Node *p = top->next;
    while (p != nullptr)
    {
        sz++;
        p = p->next;
    }
    return sz;
}
template <typename T>
void LinkedStack<T>::MakeEmpty()
{
    Node *p = top->next;
    while (p != nullptr)
    {
        Node *q = p;
        p = p->next;
        delete q;
    }
    top->next = nullptr;
}
template <typename T>
LinkedStack<T> &LinkedStack<T>::operator=(const LinkedStack<T> &S)
{
    if (this == &S)
    {
        return *this;
    }
    MakeEmpty();
    Node *p = S.top->next;
    Node *q = top;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedStack.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    q->next = nullptr;
    return *this;
}
#endif
#ifdef DS_SEQQUEUE_IMPLEMENTATION
template <typename T>
SeqQueue<T>::SeqQueue(int sz)
{
    maxSize = sz;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqQueue.elements" << std::endl;
        exit(1);
    }
    front = rear = 0;
}
template <typename T>
SeqQueue<T>::SeqQueue(const SeqQueue<T> &Q)
{
    maxSize = Q.maxSize;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqQueue.elements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxSize; ++i)
    {
        elements[i] = Q.elements[i];
    }
    front = Q.front;
    rear = Q.rear;
}
template <typename T>
SeqQueue<T>::~SeqQueue()
{
    delete[] elements;
}
template <typename T>
bool SeqQueue<T>::EnQueue(const T &x)
{
    if (IsFull())
    {
        std::cout << "Queue is Full, EnQueue() failed" << std::endl;
        return false;
    }
    elements[rear] = x;
    rear = (rear + 1) % maxSize;
    return true;
}
template <typename T>
bool SeqQueue<T>::DeQueue(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, Dequeue() failed" << std::endl;
        return false;
    }
    x = elements[front];
    front = (front + 1) % maxSize;
    return true;
}
template <typename T>
bool SeqQueue<T>::getFront(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, getFront() failed" << std::endl;
        return false;
    }
    x = elements[front];
    return true;
}
template <typename T>
bool SeqQueue<T>::IsEmpty() const
{
    return front == rear;
}
template <typename T>
bool SeqQueue<T>::IsFull() const
{
    return (rear + 1) % maxSize == front;
}
template <typename T>
int SeqQueue<T>::getSize() const
{
    return (rear - front + maxSize) % maxSize;
}
template <typename T>
void SeqQueue<T>::MakeEmpty()
{
    front = rear = 0;
}
template <typename T>
SeqQueue<T> &SeqQueue<T>::operator=(const SeqQueue<T> &Q)
{
    if (this == &Q)
    {
        return *this;
    }
    delete[] elements;
    front = Q.front;
    rear = Q.rear;
    maxSize = Q.maxSize;
    elements = new (std::nothrow) T[maxSize];
    if (elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqQueue.elements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxSize; ++i)
    {
        elements[i] = Q.elements[i];
    }
    return *this;
}
#endif
#ifdef DS_LINKEDQUEUE_IMPLEMENTATION
template <typename T>
LinkedQueue<T>::LinkedQueue()
{
    front = rear = nullptr;
}
template <typename T>
LinkedQueue<T>::LinkedQueue(const LinkedQueue<T> &Q)
{
    Node *p = Q.front;
    if (p == nullptr)
    {
        front = rear = nullptr;
        return;
    }
    front = new (std::nothrow) Node;
    if (front == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedQueue.front" << std::endl;
        exit(1);
    }
    rear = front;
    rear->next = nullptr;
    front->data = p->data;
    Node *q = rear;
    p = p->next;

    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedQueue.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    q->next = nullptr;
    rear = q;
}
template <typename T>
LinkedQueue<T>::~LinkedQueue()
{
    Node *p = front, *del = nullptr;
    while (p != nullptr)
    {
        del = p;
        p = p->next;
        delete del;
    }
    front = rear = nullptr;
}
template <typename T>
bool LinkedQueue<T>::EnQueue(const T &x)
{
    if (front == nullptr)
    {
        front = rear = new (std::nothrow) Node;
        if (front == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedQueue.front" << std::endl;
            return false;
        }
        front->data = x;
        rear->next = nullptr;
        return true;
    }
    rear->next = new (std::nothrow) Node;
    if (rear->next == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedQueue.rear->next" << std::endl;
        return false;
    }
    rear = rear->next;
    rear->data = x;
    rear->next = nullptr;
    return true;
}
template <typename T>
bool LinkedQueue<T>::DeQueue(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, DeQueue() failed" << std::endl;
        return false;
    }
    Node *del = front;
    front = front->next;
    x = del->data;
    delete del;
    if (front == nullptr)
    {
        rear = nullptr;
    }
    return true;
}
template <typename T>
bool LinkedQueue<T>::getFront(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, getFront() failed" << std::endl;
        return false;
    }
    x = front->data;
    return true;
}
template <typename T>
bool LinkedQueue<T>::IsEmpty() const
{
    return front == nullptr;
}
template <typename T>
bool LinkedQueue<T>::IsFull() const
{
    return false;
}
template <typename T>
int LinkedQueue<T>::getSize() const
{
    int sz = 0;
    Node *p = front;
    while (p != nullptr)
    {
        sz++;
        p = p->next;
    }
    return sz;
}
template <typename T>
void LinkedQueue<T>::MakeEmpty()
{
    Node *p = front, *del = nullptr;
    while (p != nullptr)
    {
        del = p;
        p = p->next;
        delete del;
    }
    front = rear = nullptr;
}
template <typename T>
LinkedQueue<T> &LinkedQueue<T>::operator=(const LinkedQueue<T> &Q)
{
    if (this == &Q)
    {
        return *this;
    }
    MakeEmpty();
    Node *p = Q.front;
    if (p == nullptr)
    {
        front = rear = nullptr;
        return *this;
    }
    front = new (std::nothrow) Node;
    if (front == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedQueue.front" << std::endl;
        exit(1);
    }
    rear = front;
    rear->next = nullptr;
    front->data = p->data;
    Node *q = rear;
    p = p->next;

    while (p != nullptr)
    {
        q->next = new (std::nothrow) Node;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedQueue.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        p = p->next;
    }
    q->next = nullptr;
    rear = q;

    return *this;
}
#endif
#ifdef DS_PQUEUE_IMPLEMENTATION
template <typename T>
void PQueue<T>::adjust()
{
    for (int i = count - 1; i > 0; --i)
    {
        if (pqelements[i] < pqelements[i - 1])
        {
            T tmp = pqelements[i];
            pqelements[i] = pqelements[i - 1];
            pqelements[i - 1] = tmp;
        }
        else
        {
            break;
        }
    }
}
template <typename T>
PQueue<T>::PQueue(int sz)
{
    maxSize = sz;
    count = 0;
    pqelements = new (std::nothrow) T[maxSize];
    if (pqelements == nullptr)
    {
        std::cerr << "malloc memory failed for PQueue.pqelements" << std::endl;
        exit(1);
    }
}
template <typename T>
PQueue<T>::PQueue(const PQueue<T> &Q)
{
    maxSize = Q.maxSize;
    count = Q.count;
    pqelements = new (std::nothrow) T[maxSize];
    if (pqelements == nullptr)
    {
        std::cerr << "malloc memory failed for PQueue.pqelements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < count; ++i)
    {
        pqelements[i] = Q.pqelements[i];
    }
}
template <typename T>
PQueue<T>::~PQueue()
{
    delete[] pqelements;
}
template <typename T>
bool PQueue<T>::Insert(const T &x)
{
    if (IsFull())
    {
        std::cout << "Queue is full, Insert() failed" << std::endl;
        return false;
    }
    pqelements[count++] = x;
    adjust();
    return true;
}
template <typename T>
bool PQueue<T>::RemoveMin(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, Remove() failed" << std::endl;
        return false;
    }
    x = pqelements[0];
    for (int i = 0; i < count - 1; ++i)
    {
        pqelements[i] = pqelements[i + 1];
    }
    count--;
    return true;
}
template <typename T>
bool PQueue<T>::getFront(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, getFront() failed" << std::endl;
        return false;
    }
    x = pqelements[0];
    return true;
}
template <typename T>
void PQueue<T>::makeEmpty()
{
    count = 0;
}
template <typename T>
bool PQueue<T>::IsEmpty() const
{
    return count == 0;
}
template <typename T>
bool PQueue<T>::IsFull() const
{
    return count == maxSize;
}
template <typename T>
int PQueue<T>::getSize() const
{
    return count;
}
template <typename T>
PQueue<T> &PQueue<T>::operator=(const PQueue<T> &Q)
{
    if (this == &Q)
    {
        return *this;
    }
    maxSize = Q.maxSize;
    count = Q.count;
    delete[] pqelements;
    pqelements = new (std::nothrow) T[maxSize];
    if (pqelements == nullptr)
    {
        std::cerr << "malloc memory failed for PQueue.pqelements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < count; ++i)
    {
        pqelements[i] = Q.pqelements[i];
    }
    return *this;
}
#endif
#ifdef DS_SEQDEQUE_IMPLEMENTATION
template <typename T>
SeqDeque<T>::SeqDeque(int sz) : SeqQueue<T>(sz) {}
template <typename T>
SeqDeque<T>::SeqDeque(const SeqDeque<T> &Q) : SeqQueue<T>(Q) {}
template <typename T>
bool SeqDeque<T>::EnQueueHead(const T &x)
{
    if (IsFull())
    {
        std::cout << "Queue is full, EnQueueHead() failed" << std::endl;
        return false;
    }
    this->front = (this->front - 1 + this->maxSize) % this->maxSize;
    this->elements[this->front] = x;
    return true;
}
template <typename T>
bool SeqDeque<T>::DeQueueHead(T &x)
{
    return SeqQueue<T>::DeQueue(x);
}
template <typename T>
bool SeqDeque<T>::EnQueueTail(const T &x)
{
    return SeqQueue<T>::EnQueue(x);
}
template <typename T>
bool SeqDeque<T>::DeQueueTail(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, DeQueueTail() failed" << std::endl;
        return false;
    }
    this->rear = (this->rear - 1 + this->maxSize) % this->maxSize;
    x = this->elements[this->rear];
    return true;
}
template <typename T>
inline bool SeqDeque<T>::IsEmpty() const
{
    return SeqQueue<T>::IsEmpty();
}
template <typename T>
inline bool SeqDeque<T>::IsFull() const
{
    return SeqQueue<T>::IsFull();
}
template <typename T>
inline int SeqDeque<T>::getSize() const
{
    return SeqQueue<T>::getSize();
}
template <typename T>
SeqDeque<T> &SeqDeque<T>::operator=(const SeqDeque<T> &Q)
{
    if (this == &Q)
    {
        return *this;
    }
    delete[] this->elements;
    this->front = Q.front;
    this->rear = Q.rear;
    this->maxSize = Q.maxSize;
    this->elements = new (std::nothrow) T[this->maxSize];
    if (this->elements == nullptr)
    {
        std::cerr << "malloc memory failed for SeqDeQue.elements" << std::endl;
        exit(1);
    }
    for (int i = 0; i < this->maxSize; ++i)
    {
        this->elements[i] = Q.elements[i];
    }
    return *this;
}
template <typename T>
bool SeqDeque<T>::getHead(T &x)
{
    return SeqQueue<T>::getFront(x);
}
template <typename T>
bool SeqDeque<T>::getTail(T &x)
{
    if (IsEmpty())
    {
        std::cout << "Queue is empty, getTail() failed" << std::endl;
        return false;
    }
    x = this->elements[(this->rear - 1 + this->maxSize) % this->maxSize];
    return true;
}
#endif
#ifdef DS_SYMMETRICMATRIX_IMPLEMENTATION
template <typename T>
SymmetricMatrix<T>::SymmetricMatrix(int n)
{
    this->n = n;
    B = new (std::nothrow) T[n * (n + 1) / 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for SymmetricMatrix.B" << std::endl;
        exit(1);
    }
}
template <typename T>
SymmetricMatrix<T>::SymmetricMatrix(const SymmetricMatrix<T> &M)
{
    n = M.n;
    B = new (std::nothrow) T[n * (n + 1) / 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for SymmetricMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
}
template <typename T>
SymmetricMatrix<T>::~SymmetricMatrix()
{
    delete[] B;
}
template <typename T>
int SymmetricMatrix<T>::size() const
{
    return n * (n + 1) / 2;
}
template <typename T>
int SymmetricMatrix<T>::index(int i, int j) const
{
    if (i < 0 || i >= n || j < 0 || j >= n)
    {
        std::cerr << "(i , j) is out of index, get index(" << i << " , " << j << ") failed" << std::endl;
        exit(1);
    }
    if (i >= j)
    {
        return i * (i + 1) / 2 + j;
    }
    else
    {
        return j * (j + 1) / 2 + i;
    }
}
template <typename T>
SymmetricMatrix<T> &SymmetricMatrix<T>::operator=(const SymmetricMatrix<T> &M)
{
    if (this == &M)
    {
        return *this;
    }
    delete[] B;
    n = M.n;
    B = new (std::nothrow) T[n * (n + 1) / 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for SymmetricMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
    return *this;
}
template <typename T>
T &SymmetricMatrix<T>::operator()(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= n)
    {
        std::cerr << "(i , j) is out of index, get Matrix[" << i << "]" << "[" << j << "] failed" << std::endl;
        exit(1);
    }
    return B[index(i, j)];
}
#endif
#ifdef DS_TRIDIAGONALMATRIX_IMPLEMENTATION
template <typename T>
TriDiagonalMatrix<T>::TriDiagonalMatrix(int n)
{
    this->n = n;
    B = new (std::nothrow) T[3 * n - 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for TriDiagonalMatrix.B" << std::endl;
        exit(1);
    }
}
template <typename T>
TriDiagonalMatrix<T>::TriDiagonalMatrix(const TriDiagonalMatrix<T> &M)
{
    n = M.n;
    B = new (std::nothrow) T[3 * n - 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for TriDiagonalMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
}
template <typename T>
TriDiagonalMatrix<T>::~TriDiagonalMatrix()
{
    delete[] B;
}
template <typename T>
int TriDiagonalMatrix<T>::size() const
{
    return 3 * n - 2;
}
template <typename T>
int TriDiagonalMatrix<T>::index(int i, int j) const
{
    if (i < 0 || i >= n || j < std::max(i - 1, 0) || j > std::min(i + 1, n - 1))
    {
        std::cerr << "(i , j) is out of index, get index(" << i << " , " << j << ") failed" << std::endl;
        exit(1);
    }
    return 2 * i + j;
}
template <typename T>
TriDiagonalMatrix<T> &TriDiagonalMatrix<T>::operator=(const TriDiagonalMatrix<T> &M)
{
    if (this == &M)
    {
        return *this;
    }
    delete[] B;
    n = M.n;
    B = new (std::nothrow) T[3 * n - 2];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for TriDiagonalMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
    return *this;
}
template <typename T>
T &TriDiagonalMatrix<T>::operator()(int i, int j)
{
    if (i < 0 || i >= n || j < std::max(i - 1, 0) || j > std::min(i + 1, n - 1))
    {
        std::cerr << "(i , j) is out of index, get Matrix[" << i << "]" << "[" << j << "] failed" << std::endl;
        exit(1);
    }
    return B[index(i, j)];
}
#endif
#ifdef DS_BANDMATRIX_IMPLEMENTATION
template <typename T>
BandMatrix<T>::BandMatrix(int n, int b)
{
    this->n = n;
    this->b = b;
    B = new (std::nothrow) T[n * (2 * b + 1)];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for BandMatrix.B" << std::endl;
        exit(1);
    }
}
template <typename T>
BandMatrix<T>::BandMatrix(const BandMatrix<T> &M)
{
    n = M.n;
    b = M.b;
    B = new (std::nothrow) T[n * (2 * b + 1)];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for BandMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
}
template <typename T>
BandMatrix<T>::~BandMatrix()
{
    delete[] B;
}
template <typename T>
int BandMatrix<T>::size() const
{
    return n * (2 * b + 1);
}
template <typename T>
int BandMatrix<T>::index(int i, int j) const
{
    if (i >= n || i < 0 || j < std::max(i - b, 0) || j > std::min(i + b, n - 1))
    {
        std::cerr << "(i , j) is out of index, get index(" << i << " , " << j << ") failed" << std::endl;
        exit(1);
    }
    return i * (2 * b + 1) + j - i + b;
}
template <typename T>
BandMatrix<T> &BandMatrix<T>::operator=(const BandMatrix<T> &M)
{
    if (this == &M)
    {
        return *this;
    }
    delete[] B;
    n = M.n;
    b = M.b;
    B = new (std::nothrow) T[n * (2 * b + 1)];
    if (B == nullptr)
    {
        std::cerr << "malloc memory failed for BandMatrix.B" << std::endl;
        exit(1);
    }
    int sz = size();
    for (int i = 0; i < sz; ++i)
    {
        B[i] = M.B[i];
    }
    return *this;
}
template <typename T>
T &BandMatrix<T>::operator()(int i, int j)
{
    if (i >= n || i < 0 || j < std::max(i - b, 0) || j > std::min(i + b, n - 1))
    {
        std::cerr << "(i , j) is out of index, get Matrix[" << i << "]" << "[" << j << "] failed" << std::endl;
        exit(1);
    }
    return B[index(i, j)];
}
#endif
#ifdef DS_SPARSEMATRIX_IMPLEMENTATION
template <typename T>
void SparseMatrix<T>::Swap(SparseMatrix<T> &other)
{
    std::swap(rows, other.rows);
    std::swap(cols, other.cols);
    std::swap(terms, other.terms);
    std::swap(maxTerms, other.maxTerms);
    std::swap(elem, other.elem);
}
template <typename T>
SparseMatrix<T>::SparseMatrix(int maxSize)
{
    maxTerms = maxSize;
    elem = new (std::nothrow) Triple[maxTerms];
    if (elem == nullptr)
    {
        std::cerr << "malloc memory faied for SparseMatrix.elem" << std::endl;
        exit(1);
    }
    rows = cols = terms = 0;
}
template <typename T>
SparseMatrix<T>::SparseMatrix(int rows, int cols, int maxSize)
{
    maxTerms = maxSize;
    elem = new (std::nothrow) Triple[maxTerms];
    if (elem == nullptr)
    {
        std::cerr << "malloc memory faied for SparseMatrix.elem" << std::endl;
        exit(1);
    }
    this->rows = rows;
    this->cols = cols;
    terms = 0;
}
template <typename T>
SparseMatrix<T>::SparseMatrix(const SparseMatrix<T> &M)
{
    maxTerms = M.maxTerms;
    elem = new (std::nothrow) Triple[maxTerms];
    if (elem == nullptr)
    {
        std::cerr << "malloc memory faied for SparseMatrix.elem" << std::endl;
        exit(1);
    }
    rows = M.rows;
    cols = M.cols;
    terms = M.terms;
    for (int i = 0; i < terms; ++i)
    {
        elem[i] = M.elem[i];
    }
}
template <typename T>
SparseMatrix<T>::~SparseMatrix()
{
    delete[] elem;
}
template <typename T>
void SparseMatrix<T>::Add(const SparseMatrix<T> &b)
{
    if (rows != b.rows || cols != b.cols)
    {
        std::cout << "The dimension of matrixs is not same, Add() failed" << std::endl;
        return;
    }
    SparseMatrix<T> tmp(rows, cols, terms + b.terms);
    int i = 0, j = 0, k = 0, index_a, index_b;
    while (i < terms && j < b.terms)
    {
        index_a = elem[i].row * cols + elem[i].col;
        index_b = b.elem[j].row * b.cols + b.elem[j].col;
        if (index_a < index_b)
        {
            tmp.elem[k++] = elem[i++];
        }
        else if (index_a == index_b)
        {
            T sum = elem[i].value + b.elem[j].value;
            if (sum != T())
            {
                tmp.elem[k].row = elem[i].row;
                tmp.elem[k].col = elem[i].col;
                tmp.elem[k].value = sum;
                k++;
            }
            i++;
            j++;
        }
        else
        {
            tmp.elem[k++] = b.elem[j++];
        }
    }
    while (i < terms)
    {
        tmp.elem[k++] = elem[i++];
    }
    while (j < b.terms)
    {
        tmp.elem[k++] = b.elem[j++];
    }
    tmp.terms = k;

    Swap(tmp);
}
template <typename T>
void SparseMatrix<T>::Multiply(const SparseMatrix<T> &b)
{
    if (cols != b.rows)
    {
        std::cout << "The matrix's cols must match other's rows, Multiply() failed" << std::endl;
        return;
    }
    SparseMatrix<T> result(rows, b.cols, rows * b.cols);
    for (int i = 0; i < rows; ++i)
    {
        T *tmp = new (std::nothrow) T[b.cols]();
        if (tmp == nullptr)
        {
            std::cerr << "malloc memory failed for SparseMatrix.tmp" << std::endl;
            exit(1);
        }
        for (int pa = 0; pa < terms; ++pa)
        {
            if (elem[pa].row != i)
            {
                continue;
            }
            int k = elem[pa].col;
            T a_ik = elem[pa].value;

            for (int pb = 0; pb < b.terms; ++pb)
            {
                if (b.elem[pb].row != k)
                {
                    continue;
                }
                int j = b.elem[pb].col;
                tmp[j] += a_ik * b.elem[pb].value;
            }
        }

        for (int j = 0; j < b.cols; ++j)
        {
            if (tmp[j] != T())
            {
                result.elem[result.terms].row = i;
                result.elem[result.terms].col = j;
                result.elem[result.terms].value = tmp[j];
                result.terms++;
            }
        }

        delete[] tmp;
    }

    Swap(result);
}
template <typename T>
void SparseMatrix<T>::Transpose()
{
    SparseMatrix<T> result(cols, rows, terms);
    for (int k = 0; k < cols; ++k)
    {
        for (int i = 0; i < terms; ++i)
        {
            if (elem[i].col == k)
            {
                result.elem[result.terms].row = k;
                result.elem[result.terms].col = elem[i].row;
                result.elem[result.terms].value = elem[i].value;
                result.terms++;
            }
        }
    }
    Swap(result);
}
template <typename T>
void SparseMatrix<T>::FastTranspose()
{
    SparseMatrix result(cols, rows, terms);
    int *rowSize = new (std::nothrow) int[cols];
    if (rowSize == nullptr)
    {
        std::cerr << "malloc memory failed for SparseMatrix.rowSize" << std::endl;
        exit(1);
    }
    int *rowStart = new (std::nothrow) int[cols];
    if (rowStart == nullptr)
    {
        std::cerr << "malloc memory failed for SparseMatrix.rowStart" << std::endl;
        exit(1);
    }

    for (int i = 0; i < cols; ++i)
    {
        rowSize[i] = 0;
    }
    for (int i = 0; i < terms; ++i)
    {
        rowSize[elem[i].col]++;
    }
    rowStart[0] = 0;
    for (int i = 1; i < cols; ++i)
    {
        rowStart[i] = rowStart[i - 1] + rowSize[i - 1];
    }

    for (int i = 0; i < terms; ++i)
    {
        int start = rowStart[elem[i].col];
        result.elem[start].row = elem[i].col;
        result.elem[start].col = elem[i].row;
        result.elem[start].value = elem[i].value;
        rowStart[elem[i].col]++;
    }
    delete[] rowSize;
    delete[] rowStart;

    Swap(result);
}

template <typename T>
SparseMatrix<T> &SparseMatrix<T>::operator=(const SparseMatrix<T> &M)
{
    if (this == &M)
    {
        return *this;
    }
    delete[] elem;

    rows = M.rows;
    cols = M.cols;
    terms = M.terms;
    maxTerms = M.maxTerms;
    elem = new (std::nothrow) Triple[maxTerms];
    if (elem == nullptr)
    {
        std::cerr << "malloc memory faied for SparseMatrix.elem" << std::endl;
        exit(1);
    }
    for (int i = 0; i < terms; ++i)
    {
        elem[i] = M.elem[i];
    }
    return *this;
}
#endif
#ifdef DS_ORTHOGONALLIST_IMPLEMENTATION
template <typename T>
void OrthogonalList<T>::Swap(OrthogonalList<T> &other)
{
    std::swap(rows, other.rows);
    std::swap(cols, other.cols);
    std::swap(head, other.head);
}
template <typename T>
typename OrthogonalList<T>::OLNode *OrthogonalList<T>::getRowHead(int i) const
{
    if (i < 0 || i >= rows)
    {
        std::cerr << "index is of of range, getRowHead() failed" << std::endl;
        exit(1);
    }
    OLNode *p = head->down;
    for (int k = 0; k < i; ++k)
    {
        p = p->down;
    }
    return p;
}
template <typename T>
typename OrthogonalList<T>::OLNode *OrthogonalList<T>::getColHead(int j) const
{
    if (j < 0 || j >= cols)
    {
        std::cerr << "index is of of range, getColHead() failed" << std::endl;
        exit(1);
    }
    OLNode *p = head->right;
    for (int k = 0; k < j; ++k)
    {
        p = p->right;
    }
    return p;
}
template <typename T>
OrthogonalList<T>::OrthogonalList(int rows, int cols)
{
    this->rows = rows;
    this->cols = cols;
    head = new (std::nothrow) OLNode;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for OrthogonalList.head" << std::endl;
        exit(1);
    }
    OLNode *p = head;
    for (int i = 0; i < rows; ++i)
    {
        OLNode *rhead = new (std::nothrow) OLNode;
        if (rhead == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.rhead" << std::endl;
            exit(1);
        }
        rhead->row = i;
        rhead->col = -1;
        rhead->right = rhead;
        p->down = rhead;
        p = p->down;
    }
    p->down = head;

    p = head;
    for (int i = 0; i < cols; ++i)
    {
        OLNode *chead = new (std::nothrow) OLNode;
        if (chead == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.chead" << std::endl;
            exit(1);
        }
        chead->row = -1;
        chead->col = i;
        chead->down = chead;
        p->right = chead;
        p = p->right;
    }
    p->right = head;
}
template <typename T>
OrthogonalList<T>::OrthogonalList(const OrthogonalList<T> &M)
{
    rows = M.rows;
    cols = M.cols;
    head = new (std::nothrow) OLNode;
    if (head == nullptr)
    {
        std::cerr << "malloc memory failed for OrthogonalList.head" << std::endl;
        exit(1);
    }
    OLNode *p = head;
    for (int i = 0; i < cols; ++i)
    {
        OLNode *chead = new (std::nothrow) OLNode;
        if (chead == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.chead" << std::endl;
            exit(1);
        }
        chead->row = -1;
        chead->col = i;
        chead->down = chead;
        p->right = chead;
        p = p->right;
    }
    p->right = head;

    p = head;
    OLNode *q = M.head->down;
    for (int i = 0; i < rows; ++i)
    {
        OLNode *rhead = new (std::nothrow) OLNode;
        if (rhead == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.rhead" << std::endl;
            exit(1);
        }
        OLNode *cur = q->right, *node = rhead;
        while (cur != q)
        {
            node->right = new (std::nothrow) OLNode;
            if (node->right == nullptr)
            {
                std::cerr << "malloc memory failed for OrthogonalList.node->right" << std::endl;
                exit(1);
            }
            node = node->right;
            node->row = cur->row;
            node->col = cur->col;
            node->value = cur->value;
            cur = cur->right;
            OLNode *c = getColHead(node->col);
            OLNode *cnode = c;
            while (cnode->down != c)
            {
                cnode = cnode->down;
            }
            cnode->down = node;
            node->down = c;
        }
        node->right = rhead;
        p->down = rhead;
        p = p->down;
        q = q->down;
        rhead->row = i;
        rhead->col = -1;
    }
    p->down = head;
}
template <typename T>
OrthogonalList<T>::~OrthogonalList()
{
    OLNode *p = head->down;
    for (int i = 0; i < rows; ++i)
    {
        OLNode *q = p->right;
        while (q != p)
        {
            OLNode *del = q;
            q = del->right;
            delete del;
        }
        p = p->down;
        delete q;
    }
    p = head->right;
    while (p != head)
    {
        OLNode *del = p;
        p = del->right;
        delete del;
    }
    delete head;
}
template <typename T>
void OrthogonalList<T>::Insert(int i, int j, const T &v)
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
    {
        std::cout << "index is out of range, Insert() failed" << std::endl;
        return;
    }
    OLNode *rp = getRowHead(i);
    OLNode *p = rp->right, *prev = rp;
    while (p != rp)
    {
        if (p->col == j)
        {
            p->value = v;
            prev = nullptr;
            break;
        }
        else if (p->col < j)
        {
            prev = p;
            p = p->right;
        }
        else
        {
            break;
        }
    }
    if (prev != nullptr)
    {
        prev->right = new (std::nothrow) OLNode;
        if (prev->right == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.prev->right" << std::endl;
            exit(1);
        }
        OLNode *node = prev->right;
        node->row = i;
        node->col = j;
        node->value = v;
        node->right = p;
        OLNode *cp = getColHead(j);
        p = cp->down, prev = cp;
        while (p != cp)
        {
            if (p->row < i)
            {
                prev = p;
                p = p->down;
            }
            else
            {
                break;
            }
        }
        prev->down = node;
        node->down = p;
    }
}
template <typename T>
void OrthogonalList<T>::Remove(int i, int j)
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
    {
        std::cout << "index is out of range, Remove() failed" << std::endl;
        return;
    }
    bool found = false;
    OLNode *rp = getRowHead(i);
    OLNode *p = rp->right, *prev = rp;
    while (p != rp)
    {
        if (p->col == j)
        {
            prev->right = p->right;
            found = true;
            break;
        }
        else
        {
            if (p->col > j)
            {
                break;
            }
            p = p->right;
        }
    }
    if (found)
    {
        OLNode *del = p;
        OLNode *cp = getColHead(j);
        p = cp->down;
        prev = cp;
        while (p != cp)
        {
            if (p->row == i)
            {
                prev->down = p->down;
                break;
            }
            else
            {
                prev = p;
                p = p->down;
            }
        }
        delete del;
        return;
    }
    else
    {
        std::cout << "not found Matrix[ " << i << ", " << j << " ], Remove() failed" << std::endl;
        return;
    }
}
template <typename T>
T OrthogonalList<T>::get(int i, int j) const
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
    {
        std::cout << "index is of of range, get() failed" << std::endl;
        return;
    }
    bool found = false;
    OLNode *rp = getRowHead(i);
    OLNode *p = rp->right;
    while (p != rp)
    {
        if (p->col == j)
        {
            found = true;
            break;
        }
        else
        {
            if (p->col > j)
            {
                break;
            }
            p = p->right;
        }
    }
    if (found)
    {
        return p->value;
    }
    else
    {
        return T();
    }
}
template <typename T>
void OrthogonalList<T>::Transpose()
{
    OrthogonalList<T> tmp(cols, rows);
    OLNode *rp = head->down;
    while (rp != head)
    {
        OLNode *node = rp->right;
        while (node != rp)
        {
            tmp.Insert(node.col, node.row, node.value);
            node = node->right;
        }
        rp = rp->down;
    }
    Swap(tmp);
}
template <typename T>
void OrthogonalList<T>::Add(const OrthogonalList<T> &b)
{
    if (rows != b.rows || cols != b.cols)
    {
        std::cout << "The dimension of matrixs is not same, Add() failed" << std::endl;
        return;
    }
    OrthogonalList<T> result(rows, cols);
    OLNode *arp = head->down, *brp = b.head->down;
    while (arp != head)
    {
        OLNode *a_node = arp->right, *b_node = brp->right;
        while (a_node != arp && b_node != brp)
        {
            if (a_node->col < b_node->col)
            {
                result.Insert(a_node->row, a_node->col, a_node->value);
                a_node = a_node->right;
            }
            else if (a_node->col == b_node->col)
            {
                T sum = a_node->value + b_node->value;
                if (sum != T())
                {
                    result.Insert(a_node->row, a_node->col, sum);
                }
                a_node = a_node->right;
                b_node = b_node->right;
            }
            else
            {
                result.Insert(b_node->row, b_node->col, b_node->value);
                b_node = b_node->right;
            }
        }
        while (a_node != arp)
        {
            result.Insert(a_node->row, a_node->col, a_node->value);
            a_node = a_node->right;
        }
        while (b_node != brp)
        {
            result.Insert(b_node->row, b_node->col, b_node->value);
            b_node = b_node->right;
        }
        arp = arp->down;
        brp = brp->down;
    }
    Swap(result);
}
template <typename T>
void OrthogonalList<T>::Multiply(const OrthogonalList<T> &b)
{
    if (cols != b.rows)
    {
        std::cout << "The matrix's cols must match other's rows, Multiply() failed" << std::endl;
        return;
    }
    OrthogonalList<T> result(rows, b.cols);
    OLNode *rp = head->down;
    while (rp != head)
    {
        OLNode *node = rp->right;
        T *tmp = new (std::nothrow) T[b.cols]();
        if (tmp == nullptr)
        {
            std::cerr << "malloc memory failed for OrthogonalList.tmp" << std::endl;
            exit(1);
        }
        while (node != rp)
        {
            int k = node->col;
            T a_ik = node->value;
            OLNode *brp = b.getRowHead(k);
            OLNode *b_node = brp->right;
            while (b_node != brp)
            {
                int j = b_node->col;
                tmp[j] += a_ik * b_node->value;
                b_node = b_node->right;
            }
            node = node->right;
        }
        for (int i = 0; i < b.cols; ++i)
        {
            if (tmp[i] != T())
            {
                result.Insert(node->row, i, tmp[i]);
            }
        }
        delete[] tmp;
        rp = rp->down;
    }

    Swap(result);
}
template <typename T>
int OrthogonalList<T>::NonZeroCount() const
{
    int count = 0;
    OLNode *rp = head->down;
    while (rp != head)
    {
        OLNode *node = rp->right;
        while (node != rp)
        {
            count++;
            node = node->right;
        }
        rp = rp->down;
    }
    return count;
}
template <typename T>
OrthogonalList<T> &OrthogonalList<T>::operator=(const OrthogonalList<T> &M)
{
    if (this == &M)
    {
        return *this;
    }
    OrthogonalList<T> tmp(M);
    Swap(tmp);
    return *this;
}
#endif
#ifdef DS_STRING_IMPLEMENTATION
void String::overflowProcess()
{
    maxSize *= 2;
    char *newCh = new (std::nothrow) char[maxSize + 1];
    if (newCh == nullptr)
    {
        std::cerr << "malloc memory faied for String.newCh" << std::endl;
        exit(1);
    }
    for (int i = 0; i <= curLength; ++i)
    {
        newCh[i] = ch[i];
    }
    delete[] ch;
    ch = newCh;
}
String::String(int sz)
{
    if (sz < 0)
    {
        sz = 128;
    }
    maxSize = sz;
    ch = new (std::nothrow) char[maxSize + 1];
    if (ch == nullptr)
    {
        std::cerr << "malloc memory faied for String.ch" << std::endl;
        exit(1);
    }
    curLength = 0;
    ch[0] = '\0';
}
String::String(const char *init)
{
    maxSize = curLength = strlen(init);
    ch = new (std::nothrow) char[maxSize + 1];
    if (ch == nullptr)
    {
        std::cerr << "malloc memory faied for String.ch" << std::endl;
        exit(1);
    }
    for (int i = 0; i < curLength; ++i)
    {
        ch[i] = init[i];
    }
    ch[curLength] = '\0';
}
String::String(const String &ob)
{
    maxSize = ob.maxSize;
    curLength = ob.curLength;
    ch = new (std::nothrow) char[maxSize + 1];
    if (ch == nullptr)
    {
        std::cerr << "malloc memory faied for String.ch" << std::endl;
        exit(1);
    }
    for (int i = 0; i < curLength; ++i)
    {
        ch[i] = ob.ch[i];
    }
    ch[curLength] = '\0';
}
String::~String()
{
    delete[] ch;
}
int String::Length() const
{
    return curLength;
}
bool String::IsEmpty() const
{
    return curLength == 0;
}
int String::Find_BF(const String &pat, int k) const
{
    if (k < 0 || k > curLength - 1)
    {
        std::cout << "index is out of range, Find_BF() failed" << std::endl;
        return -1;
    }
    if (pat.curLength == 0)
    {
        return k;
    }
    int pos = BF(ch + k, pat.ch);
    return pos == -1 ? -1 : k + pos;
}
int String::Find_KMP(const String &pat, int k) const
{
    if (k < 0 || k > curLength - 1)
    {
        std::cout << "index is out of range, Find_KMP() failed" << std::endl;
        return -1;
    }
    if (pat.curLength == 0)
    {
        return k;
    }
    int len = strlen(pat.ch);
    int *next = new (std::nothrow) int[len];
    if (next == nullptr)
    {
        std::cerr << "malloc memory faied for String.next" << std::endl;
        exit(1);
    }
    GetNext(pat.ch, next);
    int pos = KMP(ch + k, pat.ch, next);
    delete[] next;
    return pos == -1 ? -1 : k + pos;
}
String String::operator()(int pos, int len) const
{
    if (pos < 0 || pos > curLength - 1)
    {
        std::cout << "pos is out of range, get substr(" << pos << ", " << len << ") failed" << std::endl;
        return String();
    }
    if (len < 0)
    {
        std::cout << "len is less than 0, get substr(" << pos << ", " << len << ") failed" << std::endl;
        return String();
    }
    if (pos + len - 1 > curLength - 1)
    {
        len = curLength - pos;
    }
    String result(len);
    for (int i = 0; i < len; ++i)
    {
        result.ch[i] = ch[pos + i];
    }
    result.ch[len] = '\0';
    result.curLength = len;
    return result;
}
bool String::operator==(const String &ob) const
{
    return strcmp(ch, ob.ch) == 0;
}
bool String::operator!=(const String &ob) const
{
    return strcmp(ch, ob.ch) != 0;
}
bool String::operator!() const
{
    return curLength == 0;
}
String &String::operator=(const String &ob)
{
    if (this == &ob)
    {
        return *this;
    }
    delete[] ch;
    maxSize = ob.maxSize;
    curLength = ob.curLength;
    ch = new (std::nothrow) char[maxSize + 1];
    if (ch == nullptr)
    {
        std::cerr << "malloc memory faied for String.ch" << std::endl;
        exit(1);
    }
    for (int i = 0; i < curLength; ++i)
    {
        ch[i] = ob.ch[i];
    }
    ch[curLength] = '\0';
    return *this;
}
String &String::operator=(const char *init)
{
    delete[] ch;
    maxSize = curLength = strlen(init);
    ch = new (std::nothrow) char[maxSize + 1];
    if (ch == nullptr)
    {
        std::cerr << "malloc memory faied for String.ch" << std::endl;
        exit(1);
    }
    for (int i = 0; i < curLength; ++i)
    {
        ch[i] = init[i];
    }
    ch[curLength] = '\0';
    return *this;
}
String &String::operator+=(const String &ob)
{
    while (ob.curLength + curLength > maxSize)
    {
        overflowProcess();
    }
    for (int i = 0; i < ob.curLength; ++i)
    {
        ch[curLength + i] = ob.ch[i];
    }
    curLength += ob.curLength;
    ch[curLength] = '\0';
    return *this;
}
char &String::operator[](int i)
{
    if (i < 0 || i > curLength - 1)
    {
        std::cerr << "index is out of range, get String[" << i << "] failed" << std::endl;
        exit(1);
    }
    return ch[i];
}
char String::operator[](int i) const
{
    if (i < 0 || i > curLength - 1)
    {
        std::cerr << "index is out of range, get String[" << i << "] failed" << std::endl;
        exit(1);
    }
    return ch[i];
}
#endif
#ifdef DS_GENLIST_IMPLEMENTATION
GenList::GenListNode *GenList::Copy(GenListNode *ls) const
{
    GenListNode *p = nullptr;
    if (ls != nullptr)
    {
        p = new (std::nothrow) GenListNode;
        if (p == nullptr)
        {
            std::cerr << "malloc memory failed for GenList.p" << std::endl;
            exit(1);
        }
        p->utype = ls->utype;
        switch (ls->utype)
        {
        case HEADNODE:
            p->info.ref = 1;
            break;
        case VALUENODE:
            p->info.value = ls->info.value;
            break;
        case SUBLISTNODE:
            p->info.hlink = Copy(ls->info.hlink);
            break;
        }
        p->tlink = Copy(ls->tlink);
    }
    return p;
}
int GenList::Length(GenListNode *ls) const
{
    int count = 0;
    GenListNode *p = ls->tlink;
    while (p != nullptr)
    {
        count++;
        p = p->tlink;
    }
    return count;
}
int GenList::Depth(GenListNode *ls) const
{
    int depth = 0, n = 0;
    GenListNode *p = ls->tlink;
    if (p == nullptr)
    {
        return 1;
    }
    while (p != nullptr)
    {
        if (p->utype == SUBLISTNODE)
        {
            n = Depth(p->info.hlink);
            if (depth < n)
            {
                depth = n;
            }
        }
        p = p->tlink;
    }
    return depth + 1;
}
bool GenList::Equal(GenListNode *s, GenListNode *t) const
{
    GenListNode *ps = s->tlink, *pt = t->tlink;
    while (ps != nullptr && pt != nullptr)
    {
        if (ps->utype != pt->utype)
        {
            return false;
        }
        if (ps->utype == VALUENODE)
        {
            if (ps->info.value != pt->info.value)
            {
                return false;
            }
        }
        if (ps->utype == SUBLISTNODE)
        {
            if (!Equal(ps->info.hlink, pt->info.hlink))
            {
                return false;
            }
        }
        ps = ps->tlink;
        pt = pt->tlink;
    }
    return ps == nullptr && pt == nullptr;
}
void GenList::Remove(GenListNode *ls) const
{
    if (ls == nullptr)
    {
        return;
    }
    ls->info.ref--;
    if (ls->info.ref <= 0)
    {
        GenListNode *p = ls->tlink;
        while (p != nullptr)
        {
            if (p->utype == SUBLISTNODE)
            {
                Remove(p->info.hlink);
            }
            GenListNode *del = p;
            p = p->tlink;
            delete del;
        }
        delete ls;
    }
}
void GenList::CreateList(const char *&s, GenListNode *&ls)
{
    ls = new (std::nothrow) GenListNode;
    if (ls == nullptr)
    {
        std::cerr << "malloc memory failed for GenList.ls" << std::endl;
        exit(1);
    }
    ls->utype = HEADNODE;
    ls->info.ref = 1;
    ls->tlink = nullptr;

    if (*s == '(')
    {
        s++;
    }
    GenListNode *tail = ls;
    while (*s != '\0' && *s != ')')
    {
        if (*s == ',')
        {
            s++;
            continue;
        }
        GenListNode *node = new (std::nothrow) GenListNode;
        if (node == nullptr)
        {
            std::cerr << "malloc memory failed for GenList.node" << std::endl;
            exit(1);
        }
        if (*s == '(')
        {
            node->utype = SUBLISTNODE;
            node->info.hlink = nullptr;
            CreateList(s, node->info.hlink);
            s++;
        }
        else
        {
            node->utype = VALUENODE;
            node->info.value = *s;
            s++;
        }
        node->tlink = nullptr;
        tail->tlink = node;
        tail = node;
    }
}
void GenList::Output(std::ostream &os, GenListNode *ls) const
{
    GenListNode *p = ls->tlink;
    os << "(";
    while (p != nullptr)
    {
        if (p->utype == VALUENODE)
        {
            os << p->info.value;
        }
        if (p->utype == SUBLISTNODE)
        {
            Output(os, p->info.hlink);
        }
        if (p->tlink != nullptr)
        {
            os << ",";
        }
        p = p->tlink;
    }
    os << ")";
    return;
}
GenList::GenList()
{
    first = new (std::nothrow) GenListNode;
    if (first == nullptr)
    {
        std::cerr << "malloc memory failed for GenList.first" << std::endl;
        exit(1);
    }
    first->utype = HEADNODE;
    first->info.ref = 1;
    first->tlink = nullptr;
}
GenList::GenList(const char *s)
{
    CreateList(s, first);
}
GenList::GenList(const GenList &L)
{
    first = Copy(L.first);
}
GenList::~GenList()
{
    Remove(first);
}
bool GenList::Head(char &x) const
{
    if (first->tlink == nullptr)
    {
        std::cout << "GenList is empty, get head failed" << std::endl;
        return false;
    }
    if (first->tlink->utype != VALUENODE)
    {
        std::cout << "The GenList' head is not a value, x should be GenList type" << std::endl;
        return false;
    }
    else
    {
        x = first->tlink->info.value;
        return true;
    }
}
bool GenList::Head(GenList &x) const
{
    if (first->tlink == nullptr)
    {
        std::cout << "GenList is empty, get head failed" << std::endl;
        return false;
    }
    if (first->tlink->utype != SUBLISTNODE)
    {
        std::cout << "The GenList' head is not a subList, x shoule be char type" << std::endl;
        return false;
    }
    else
    {
        Remove(x.first);
        x.first = new (std::nothrow) GenListNode;
        if (x.first == nullptr)
        {
            std::cerr << "malloc memory failed for GenList.x.first" << std::endl;
            exit(1);
        }
        x.first->utype = HEADNODE;
        x.first->info.ref = 1;
        x.first->tlink = Copy(first->tlink->info.hlink->tlink);
        return true;
    }
}
bool GenList::Tail(GenList &x) const
{
    if (first->tlink == nullptr)
    {
        std::cout << "GenList is empty, get head failed" << std::endl;
        return false;
    }
    Remove(x.first);
    x.first = new (std::nothrow) GenListNode;
    if (x.first == nullptr)
    {
        std::cerr << "malloc memory failed for GenList.x.first" << std::endl;
        exit(1);
    }
    x.first->utype = HEADNODE;
    x.first->info.ref = 1;
    x.first->tlink = Copy(first->tlink->tlink);
    return true;
}
int GenList::Length() const
{
    return Length(first);
}
int GenList::Depth() const
{
    return Depth(first);
}
bool GenList::Equal(const GenList &L) const
{
    return Equal(first, L.first);
}
GenList &GenList::operator=(const GenList &L)
{
    if (this == &L)
    {
        return *this;
    }
    Remove(first);
    first = Copy(L.first);
    return *this;
}
#endif
#ifdef DS_BINARYTREE_IMPLEMENTATION
template <typename T>
void BinaryTree<T>::createBinTree(std::istream &in, BinTreeNode *&subTree)
{
    // An Example, enhanced later.
    LinkedStack<BinTreeNode *> S;

    BinTreeNode *p, *t;
    int flag;
    char ch;

    subTree = nullptr;
    in >> ch;
    while (ch != RefValue.toChar())
    {
        switch (ch)
        {
        case '(':
            S.Push(p);
            flag = 1;
            break;
        case ')':
            S.Pop(t);
            break;
        case ',':
            flag = 2;
            break;
        default:
            p = new (std::nothrow) BinTreeNode;
            if (p == nullptr)
            {
                std::cerr << "malloc memory failed for BinaryTree.p" << std::endl;
                exit(1);
            }
            p->data = T(ch);
            p->leftChild = nullptr;
            p->rightChild = nullptr;
            if (subTree == nullptr)
            {
                subTree = p;
            }
            else
            {
                S.getTop(t);
                if (flag == 1)
                {
                    t->leftChild = p;
                }
                else
                {
                    t->rightChild = p;
                }
            }
        }
        in >> ch;
    }
}
template <typename T>
void BinaryTree<T>::destroy(BinTreeNode *&subTree)
{
    if (subTree != nullptr)
    {
        destroy(subTree->leftChild);
        destroy(subTree->rightChild);
        delete subTree;
        subTree = nullptr;
    }
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::Find(BinTreeNode *subTree, T &x) const
{
    if (subTree == nullptr)
    {
        return nullptr;
    }
    if (subTree->data == x)
    {
        return subTree;
    }
    else
    {
        BinTreeNode *p = Find(subTree->leftChild, x);
        if (p != nullptr)
        {
            return p;
        }
        return Find(subTree->rightChild, x);
    }
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::Copy(BinTreeNode *r)
{
    if (r == nullptr)
    {
        return nullptr;
    }
    BinTreeNode *temp = new (std::nothrow) BinTreeNode;
    if (temp == nullptr)
    {
        std::cerr << "malloc memory failed for BinaryTree.temp" << std::endl;
        exit(1);
    }
    temp->data = r->data;
    temp->leftChild = Copy(r->leftChild);
    temp->rightChild = Copy(r->rightChild);

    return temp;
}
template <typename T>
int BinaryTree<T>::Height(BinTreeNode *subTree)
{
    if (subTree == nullptr)
    {
        return 0;
    }
    else
    {
        int i = Height(subTree->leftChild);
        int j = Height(subTree->rightChild);
        return (i < j) ? (j + 1) : (i + 1);
    }
}
template <typename T>
int BinaryTree<T>::Size(BinTreeNode *subTree)
{
    if (subTree == nullptr)
    {
        return 0;
    }
    else
    {
        return Size(subTree->leftChild) + Size(subTree->rightChild) + 1;
    }
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::Parent(BinTreeNode *subTree, BinTreeNode *t)
{
    if (subTree == nullptr)
    {
        return nullptr;
    }
    if (subTree->leftChild == t || subTree->rightChild == t)
    {
        return subTree;
    }
    BinTreeNode *p;
    if ((p = Parent(subTree->leftChild, t)) != nullptr)
    {
        return p;
    }
    else
    {
        return Parent(subTree->rightChild, t);
    }
}
template <typename T>
void BinaryTree<T>::preOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t))
{
    if (subTree != nullptr)
    {
        visit(subTree);
        preOrder(subTree->leftChild, visit);
        preOrder(subTree->rightChild, visit);
    }
}
template <typename T>
void BinaryTree<T>::inOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t))
{
    if (subTree != nullptr)
    {
        inOrder(subTree->leftChild, visit);
        visit(subTree);
        inOrder(subTree->rightChild, visit);
    }
}
template <typename T>
void BinaryTree<T>::postOrder(BinTreeNode *subTree, void (*visit)(BinTreeNode *t))
{
    if (subTree != nullptr)
    {
        postOrder(subTree->leftChild, visit);
        postOrder(subTree->rightChild, visit);
        visit(subTree);
    }
}
template <typename T>
void BinaryTree<T>::printBTree(std::ostream &os, BinTreeNode *BT)
{
    if (BT == nullptr)
    {
        return;
    }
    os << BT->data.toChar();
    if (BT->leftChild != nullptr || BT->rightChild != nullptr)
    {
        os << "(";
        printBTree(os, BT->leftChild);
        os << ",";
        printBTree(os, BT->rightChild);
        os << ")";
    }
}
template <typename T>
BinaryTree<T>::BinaryTree()
{
    root = nullptr;
    RefValue = T();
}
template <typename T>
BinaryTree<T>::BinaryTree(T value)
{
    root = nullptr;
    RefValue = value;
}
template <typename T>
BinaryTree<T>::BinaryTree(const BinaryTree<T> &s)
{
    root = Copy(s.root);
    RefValue = s.RefValue;
}
template <typename T>
BinaryTree<T>::~BinaryTree()
{
    destroy(root);
}
template <typename T>
bool BinaryTree<T>::IsEmpty()
{
    return root == nullptr;
}
template <typename T>
int BinaryTree<T>::Height()
{
    return Height(root);
}
template <typename T>
int BinaryTree<T>::Size()
{
    return Size(root);
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::Parent(BinTreeNode *t)
{
    return Parent(root, t);
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::LeftChild(BinTreeNode *t)
{
    return t == nullptr ? nullptr : t->leftChild;
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::RightChild(BinTreeNode *t)
{
    return t == nullptr ? nullptr : t->rightChild;
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::getRoot() const
{
    return root;
}
template <typename T>
void BinaryTree<T>::preOrder(void (*visit)(BinTreeNode *t))
{
    preOrder(root, visit);
}
template <typename T>
void BinaryTree<T>::inOrder(void (*visit)(BinTreeNode *t))
{
    inOrder(root, visit);
}
template <typename T>
void BinaryTree<T>::postOrder(void (*visit)(BinTreeNode *t))
{
    postOrder(root, visit);
}
template <typename T>
void BinaryTree<T>::levelOrder(void (*visit)(BinTreeNode *t))
{
    if (root != nullptr)
    {
        LinkedQueue<BinTreeNode *> q;
        BinTreeNode *p = root;
        visit(p);
        q.EnQueue(root);
        while (!q.IsEmpty())
        {
            q.DeQueue(p);
            if (p->leftChild != nullptr)
            {
                visit(p->leftChild);
                q.EnQueue(p->leftChild);
            }
            if (p->rightChild != nullptr)
            {
                visit(p->rightChild);
                q.EnQueue(p->rightChild);
            }
        }
    }
}
template <typename T>
typename BinaryTree<T>::BinTreeNode *BinaryTree<T>::Find(T item) const
{
    return Find(root, item);
}
#endif
#ifdef DS_THREADTREE_IMPLEMENTATION
template <typename T>
void ThreadTree<T>::createInThread(ThreadNode *current, ThreadNode *&pre)
{
    if (current == nullptr)
    {
        return;
    }
    createInThread(current->leftChild, pre);
    if (current->leftChild == nullptr)
    {
        current->leftChild = pre;
        current->ltag = 1;
    }
    if (pre != nullptr && pre->rightChild == nullptr)
    {
        pre->rightChild = current;
        pre->rtag = 1;
    }
    pre = current;
    createInThread(current->rightChild, pre);
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::parent(ThreadNode *t)
{
    if (t == nullptr || root == nullptr || t == root)
    {
        return nullptr;
    }
    ThreadNode *p;
    p = First(t);
    if (p->ltag == 1 && p->leftChild != nullptr)
    {
        p = p->leftChild;
        if (p->rightChild == t)
        {
            return p;
        }
    }
    p = Last(t);
    if (p->rtag == 1 && p->rightChild != nullptr)
    {
        p = p->rightChild;
        if (p->leftChild == t)
        {
            return p;
        }
    }
    return nullptr;
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::Copy(ThreadNode *subTree)
{
    if (subTree == nullptr)
    {
        return nullptr;
    }
    ThreadNode *p = new (std::nothrow) ThreadNode;
    if (p == nullptr)
    {
        std::cerr << "malloc memory failed for ThreadTree.p" << std::endl;
        exit(1);
    }
    p->data = subTree->data;
    p->ltag = 0;
    p->rtag = 0;
    p->leftChild = subTree->ltag == 0 ? Copy(subTree->leftChild) : nullptr;
    p->rightChild = subTree->rtag == 0 ? Copy(subTree->rightChild) : nullptr;
    return p;
}
template <typename T>
void ThreadTree<T>::destroy(ThreadNode *subTree)
{
    if (subTree != nullptr)
    {
        if (subTree->ltag == 0)
        {
            destroy(subTree->leftChild);
        }
        if (subTree->rtag == 0)
        {
            destroy(subTree->rightChild);
        }
        delete subTree;
    }
}
template <typename T>
ThreadTree<T>::ThreadTree()
{
    root = nullptr;
}
template <typename T>
ThreadTree<T>::ThreadTree(const ThreadTree<T> &t)
{
    root = Copy(t.root);
    createInThread();
}
template <typename T>
ThreadTree<T>::~ThreadTree()
{
    destroy(root);
    root = nullptr;
}
template <typename T>
void ThreadTree<T>::createInThread()
{
    ThreadNode *pre = nullptr;
    if (root != nullptr)
    {
        createInThread(root, pre);
        pre->rightChild = nullptr;
        pre->rtag = 1;
    }
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::First(ThreadNode *t)
{
    if (t == nullptr)
    {
        return nullptr;
    }
    ThreadNode *p = t;
    while (p->ltag == 0)
    {
        p = p->leftChild;
    }
    return p;
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::Last(ThreadNode *t)
{
    if (t == nullptr)
    {
        return nullptr;
    }
    ThreadNode *p = t;
    while (p->rtag == 0)
    {
        p = p->rightChild;
    }
    return p;
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::Next(ThreadNode *p)
{
    if (p == nullptr)
    {
        return nullptr;
    }
    if (p->rtag == 0)
    {
        return First(p->rightChild);
    }
    else
    {
        return p->rightChild;
    }
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::Prior(ThreadNode *p)
{
    if (p == nullptr)
    {
        return nullptr;
    }
    if (p->ltag == 0)
    {
        return Last(p->leftChild);
    }
    else
    {
        return p->leftChild;
    }
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::Parent(ThreadNode *t)
{
    return parent(t);
}
template <typename T>
typename ThreadTree<T>::ThreadNode *ThreadTree<T>::getRoot() const
{
    return root;
}
#endif
#ifdef DS_TREE_IMPLEMENTATION
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::Find(TreeNode *p, T value)
{
    if (p == nullptr)
    {
        return nullptr;
    }
    if (p->data == value)
    {
        return p;
    }
    TreeNode *q = Find(p->firstChild, value);
    return q == nullptr ? Find(p->nextSibling, value) : q;
}
template <typename T>
void Tree<T>::RemovesubTree(TreeNode *p)
{
    if (p != nullptr)
    {
        TreeNode *q = p->firstChild;
        while (q != nullptr)
        {
            TreeNode *next = q->nextSibling;
            RemovesubTree(q);
            q = next;
        }
        delete p;
    }
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::FindParent(TreeNode *t, TreeNode *p)
{
    if (t == nullptr || p == nullptr)
    {
        return nullptr;
    }
    TreeNode *q = t->firstChild;
    while (q != nullptr)
    {
        if (q == p)
        {
            return t;
        }
        TreeNode *s = FindParent(q, p);
        if (s != nullptr)
        {
            return s;
        }
        q = q->nextSibling;
    }
    return nullptr;
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::Copy(TreeNode *t)
{
    if (t == nullptr)
    {
        return nullptr;
    }
    TreeNode *p = new (std::nothrow) TreeNode;
    if (p == nullptr)
    {
        std::cerr << "malloc memory failed for Tree.t" << std::endl;
        exit(1);
    }
    p->data = t->data;
    p->firstChild = Copy(t->firstChild);
    p->nextSibling = Copy(t->nextSibling);
    return p;
}
template <typename T>
Tree<T>::Tree()
{
    root = nullptr;
}
template <typename T>
Tree<T>::Tree(const Tree<T> &t)
{
    root = Copy(t.root);
}
template <typename T>
Tree<T>::~Tree()
{
    RemovesubTree(root);
    root = nullptr;
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::getRoot() const
{
    return root;
}
template <typename T>
bool Tree<T>::IsEmpty() const
{
    return root == nullptr;
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::FirstChild(TreeNode *p)
{
    return p == nullptr ? nullptr : p->firstChild;
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::NextSibling(TreeNode *p)
{
    return p == nullptr ? nullptr : p->nextSibling;
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::Parent(TreeNode *p)
{
    if (p == root)
    {
        return nullptr;
    }
    return FindParent(root, p);
}
template <typename T>
typename Tree<T>::TreeNode *Tree<T>::Find(T value)
{
    return Find(root, value);
}
template <typename T>
void Tree<T>::PreOrder(TreeNode *t, void (*visit)(TreeNode *))
{
    if (t == nullptr)
    {
        return;
    }
    visit(t);
    TreeNode *q = t->firstChild;
    while (q != nullptr)
    {
        PreOrder(q, visit);
        q = q->nextSibling;
    }
}
template <typename T>
void Tree<T>::PostOrder(TreeNode *t, void (*visit)(TreeNode *))
{
    if (t == nullptr)
    {
        return;
    }
    TreeNode *q = t->firstChild;
    while (q != nullptr)
    {
        PostOrder(q, visit);
        q = q->nextSibling;
    }
    visit(t);
}
template <typename T>
void Tree<T>::LevelOrder(TreeNode *t, void (*visit)(TreeNode *))
{
    if (t == nullptr)
    {
        return;
    }
    LinkedQueue<TreeNode *> Q;
    Q.EnQueue(t);
    while (!Q.IsEmpty())
    {
        TreeNode *p;
        Q.DeQueue(p);
        visit(p);

        TreeNode *q = p->firstChild;
        while (q != nullptr)
        {
            Q.EnQueue(q);
            q = q->nextSibling;
        }
    }
}
#endif
#ifdef DS_MINHEAP_IMPLEMENTATION
template <typename T, typename E>
Element<T, E> &Element<T, E>::operator=(const Element<T, E> &x)
{
    if (this == &x)
    {
        return *this;
    }
    key = x.key;
    other = x.other;
    return *this;
}
template <typename T, typename E>
bool Element<T, E>::operator<=(const Element<T, E> &x) const
{
    return key <= x.key;
}
template <typename T, typename E>
bool Element<T, E>::operator>(const Element<T, E> &x) const
{
    return key > x.key;
}
template <typename T, typename E>
void MinHeap<T, E>::siftDown(int start, int m)
{
    int i = start, j = 2 * start + 1;
    Element<T, E> temp = heap[i];
    while (j <= m)
    {
        if (j < m && heap[j] > heap[j + 1])
        {
            j++;
        }
        if (temp > heap[j])
        {
            heap[i] = heap[j];
            i = j;
            j = 2 * i + 1;
        }
        else
        {
            break;
        }
    }
    heap[i] = temp;
}
template <typename T, typename E>
void MinHeap<T, E>::siftUp(int start)
{
    int i = start, j = (start - 1) / 2;
    Element<T, E> temp = heap[i];
    while (i > 0)
    {
        if (heap[j] > temp)
        {
            heap[i] = heap[j];
            i = j;
            j = (i - 1) / 2;
        }
        else
        {
            break;
        }
    }
    heap[i] = temp;
}
template <typename T, typename E>
MinHeap<T, E>::MinHeap(int sz)
{
    maxHeapSize = sz;
    currentSize = 0;
    heap = new (std::nothrow) Element<T, E>[maxHeapSize];
    if (heap == nullptr)
    {
        std::cerr << "malloc memory failed for MinHeap.heap" << std::endl;
        exit(1);
    }
}
template <typename T, typename E>
MinHeap<T, E>::MinHeap(Element<T, E> arr[], int n)
{
    maxHeapSize = n;
    currentSize = n;
    heap = new (std::nothrow) Element<T, E>[maxHeapSize];
    if (heap == nullptr)
    {
        std::cerr << "malloc memory failed for MinHeap.heap" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        heap[i] = arr[i];
    }
    int currentPos = (n - 2) / 2;
    while (currentPos >= 0)
    {
        siftDown(currentPos, currentSize - 1);
        currentPos--;
    }
}
template <typename T, typename E>
MinHeap<T, E>::MinHeap(const MinHeap<T, E> &H)
{
    maxHeapSize = H.maxHeapSize;
    currentSize = H.currentSize;
    heap = new (std::nothrow) Element<T, E>[maxHeapSize];
    if (heap == nullptr)
    {
        std::cerr << "malloc memory failed for MinHeap.heap" << std::endl;
        exit(1);
    }
    for (int i = 0; i < currentSize; ++i)
    {
        heap[i] = H.heap[i];
    }
}
template <typename T, typename E>
MinHeap<T, E>::~MinHeap()
{
    delete[] heap;
}
template <typename T, typename E>
bool MinHeap<T, E>::Insert(const Element<T, E> &x)
{
    if (IsFull())
    {
        std::cout << "Heap is full, Insert() failed" << std::endl;
        return false;
    }
    heap[currentSize++] = x;
    siftUp(currentSize - 1);
    return true;
}
template <typename T, typename E>
bool MinHeap<T, E>::Remove(Element<T, E> &x)
{
    if (IsEmpty())
    {
        std::cout << "Heap is empty, Remove() failed" << std::endl;
        return false;
    }
    x = heap[0];
    heap[0] = heap[--currentSize];
    siftDown(0, currentSize - 1);
    return true;
}
template <typename T, typename E>
bool MinHeap<T, E>::IsEmpty() const
{
    return currentSize == 0;
}
template <typename T, typename E>
bool MinHeap<T, E>::IsFull() const
{
    return currentSize == maxHeapSize;
}
template <typename T, typename E>
void MinHeap<T, E>::MakeEmpty()
{
    currentSize = 0;
}
#endif
#ifdef DS_HUFFMANTREE_IMPLEMENTATION
template <typename T, typename E>
void HuffmanTree<T, E>::deleteTree(HuffmanNode *t)
{
    if (t != nullptr)
    {
        deleteTree(t->leftChild);
        deleteTree(t->rightChild);
        delete t;
    }
}
template <typename T, typename E>
HuffmanTree<T, E>::HuffmanTree(T w[], E d[], int n)
{
    if (n == 0)
    {
        root = nullptr;
        return;
    }
    MinHeap<T, HuffmanNode *> hp(2 * n - 1);
    HuffmanNode *parent;
    Element<T, HuffmanNode *> first, second;
    for (int i = 0; i < n; ++i)
    {
        HuffmanNode *node = new (std::nothrow) HuffmanNode;
        if (node == nullptr)
        {
            std::cerr << "malloc memory failed for HuffmanTree.node" << std::endl;
            exit(1);
        }
        node->weight = w[i];
        node->data = d[i];
        node->leftChild = node->parent = node->rightChild = nullptr;
        Element<T, HuffmanNode *> elem;
        elem.key = w[i];
        elem.other = node;
        hp.Insert(elem);
    }
    for (int i = 0; i < n - 1; ++i)
    {
        hp.Remove(first);
        hp.Remove(second);
        parent = new (std::nothrow) HuffmanNode;
        if (parent == nullptr)
        {
            std::cerr << "malloc memory failed for HuffmanTree.parent" << std::endl;
            exit(1);
        }
        parent->weight = first.key + second.key;
        parent->leftChild = first.other;
        parent->rightChild = second.other;
        parent->parent = nullptr;
        first.other->parent = parent;
        second.other->parent = parent;
        Element<T, HuffmanNode *> elem;
        elem.key = parent->weight;
        elem.other = parent;
        hp.Insert(elem);
        root = parent;
    }
    if (n == 1)
    {
        Element<T, HuffmanNode *> last;
        hp.Remove(last);
        root = last.other;
    }
}
template <typename T, typename E>
HuffmanTree<T, E>::~HuffmanTree()
{
    deleteTree(root);
}
template <typename T, typename E>
typename HuffmanTree<T, E>::HuffmanNode *HuffmanTree<T, E>::getRoot() const
{
    return root;
}
template <typename T, typename E>
void HuffmanTree<T, E>::printTree(std::ostream &os, HuffmanNode *t) const
{
    if (t != nullptr)
    {
        if (t->leftChild == nullptr && t->rightChild == nullptr)
        {
            os << t->data << ":" << t->weight;
        }
        else
        {
            os << t->weight;
        }
        if (t->leftChild != nullptr || t->rightChild != nullptr)
        {
            os << "(";
            printTree(os, t->leftChild);
            os << ",";
            printTree(os, t->rightChild);
            os << ")";
        }
    }
}
#endif
#ifdef DS_BITSET_IMPLEMENTATION
template <typename T>
BitSet<T>::BitSet(int sz)
{
    setSize = sz;
    vectorSize = (sz + 15) / 16;
    bitVector = new (std::nothrow) unsigned short[vectorSize];
    if (bitVector == nullptr)
    {
        std::cerr << "malloc memory failed for BitSet.bitVector" << std::endl;
        exit(1);
    }
    for (int i = 0; i < vectorSize; ++i)
    {
        bitVector[i] = 0;
    }
}
template <typename T>
BitSet<T>::BitSet(const BitSet<T> &R)
{
    setSize = R.setSize;
    vectorSize = R.vectorSize;
    bitVector = new (std::nothrow) unsigned short[vectorSize];
    if (bitVector == nullptr)
    {
        std::cerr << "malloc memory failed for BitSet.bitVector" << std::endl;
        exit(1);
    }
    for (int i = 0; i < vectorSize; ++i)
    {
        bitVector[i] = R.bitVector[i];
    }
}
template <typename T>
BitSet<T>::~BitSet()
{
    delete[] bitVector;
}
template <typename T>
int BitSet<T>::getMember(const T x) const
{
    if (x > setSize - 1 || x < 0)
    {
        std::cout << "x is out of range of Set, getMember() failed" << std::endl;
        return -1;
    }
    return (bitVector[x >> 4] >> ((-x) & 15)) & 1;
}
template <typename T>
void BitSet<T>::putMember(const T x, int v)
{
    if (x > setSize - 1 || x < 0)
    {
        std::cout << "x is out of range of Set, putMember() failed" << std::endl;
        return;
    }
    if (v != 1 && v != 0)
    {
        std::cout << "v must be 0 or 1, putMember() failed" << std::endl;
        return;
    }
    unsigned short mask = 1 << ((-x) & 15);
    if (v == 1)
    {
        bitVector[x >> 4] |= mask;
    }
    if (v == 0)
    {
        bitVector[x >> 4] &= ~mask;
    }
}
template <typename T>
void BitSet<T>::makeEmpty()
{
    for (int i = 0; i < vectorSize; ++i)
    {
        bitVector[i] = 0;
    }
}
template <typename T>
bool BitSet<T>::addMember(const T x)
{
    if (x > setSize - 1 || x < 0)
    {
        std::cout << "x is out of range of Set, addMember() failed" << std::endl;
        return false;
    }
    if (getMember(x) == 1)
    {
        return false;
    }
    putMember(x, 1);
    return true;
}
template <typename T>
bool BitSet<T>::delMember(const T x)
{
    if (x > setSize - 1 || x < 0)
    {
        std::cout << "x is out of range of Set, delMember() failed" << std::endl;
        return false;
    }
    if (getMember(x) == 0)
    {
        return false;
    }
    putMember(x, 0);
    return true;
}
template <typename T>
bool BitSet<T>::Contains(const T x) const
{
    if (x > setSize - 1 || x < 0)
    {
        std::cout << "x is out of range of Set, Contains() failed" << std::endl;
        return false;
    }
    if (getMember(x) == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
template <typename T>
bool BitSet<T>::subSet(const BitSet<T> &R) const
{
    if (setSize != R.setSize)
    {
        return false;
    }
    for (int i = 0; i < vectorSize; ++i)
    {
        if (bitVector[i] & ~R.bitVector[i])
        {
            return false;
        }
    }
    return true;
}
template <typename T>
bool BitSet<T>::operator==(const BitSet<T> &R) const
{
    if (setSize != R.setSize)
    {
        return false;
    }
    for (int i = 0; i < vectorSize; ++i)
    {
        if (bitVector[i] != R.bitVector[i])
        {
            return false;
        }
    }
    return true;
}
template <typename T>
BitSet<T> &BitSet<T>::operator=(const BitSet<T> &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] bitVector;
    setSize = R.setSize;
    vectorSize = R.vectorSize;
    bitVector = new (std::nothrow) unsigned short[vectorSize];
    if (bitVector == nullptr)
    {
        std::cerr << "malloc memory failed for BitSet.bitVector" << std::endl;
        exit(1);
    }
    for (int i = 0; i < vectorSize; ++i)
    {
        bitVector[i] = R.bitVector[i];
    }
    return *this;
}
template <typename T>
BitSet<T> BitSet<T>::operator+(const BitSet<T> &R) const
{
    if (setSize != R.setSize)
    {
        std::cerr << "The size of Sets must be the same, +() failed" << std::endl;
        exit(1);
    }
    BitSet<T> result(setSize);
    for (int i = 0; i < vectorSize; ++i)
    {
        result.bitVector[i] = bitVector[i] | R.bitVector[i];
    }
    return result;
}
template <typename T>
BitSet<T> BitSet<T>::operator*(const BitSet<T> &R) const
{
    if (setSize != R.setSize)
    {
        std::cerr << "The size of Sets must be the same, *() failed" << std::endl;
        exit(1);
    }
    BitSet<T> result(setSize);
    for (int i = 0; i < vectorSize; ++i)
    {
        result.bitVector[i] = bitVector[i] & R.bitVector[i];
    }
    return result;
}
template <typename T>
BitSet<T> BitSet<T>::operator-(const BitSet<T> &R) const
{
    if (setSize != R.setSize)
    {
        std::cerr << "The size of Sets must be the same, -() failed" << std::endl;
        exit(1);
    }
    BitSet<T> result(setSize);
    for (int i = 0; i < vectorSize; ++i)
    {
        result.bitVector[i] = bitVector[i] & ~(R.bitVector[i]);
    }
    return result;
}
#endif
#ifdef DS_LINKEDSET_IMPLEMENTATION
template <typename T>
LinkedSet<T>::LinkedSet()
{
    first = last = new (std::nothrow) SetNode;
    if (first == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedSet.first" << std::endl;
        exit(1);
    }
    first->next = nullptr;
}
template <typename T>
LinkedSet<T>::LinkedSet(const LinkedSet<T> &R)
{
    first = last = new (std::nothrow) SetNode;
    if (first == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedSet.first" << std::endl;
        exit(1);
    }
    first->next = nullptr;
    SetNode *p = R.first->next, *q = first;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) SetNode;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedSet.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        q->next = nullptr;
        last = q;
        p = p->next;
    }
}
template <typename T>
LinkedSet<T>::~LinkedSet()
{
    SetNode *p = first->next, *del = nullptr;
    while (p != nullptr)
    {
        del = p;
        p = p->next;
        delete del;
    }
    delete first;
}
template <typename T>
void LinkedSet<T>::makeEmpty()
{
    SetNode *p = first->next, *del = nullptr;
    while (p != nullptr)
    {
        del = p;
        p = p->next;
        delete del;
    }
    last = first;
    first->next = nullptr;
}
template <typename T>
bool LinkedSet<T>::addMember(const T &x)
{
    SetNode *p = first->next, *pre = first;
    while (p != nullptr && p->data < x)
    {
        pre = p;
        p = p->next;
    }
    if (p != nullptr && p->data == x)
    {
        return false;
    }
    SetNode *node = new (std::nothrow) SetNode;
    if (node == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedSet.node" << std::endl;
        exit(1);
    }
    pre->next = node;
    node->data = x;
    node->next = p;
    if (pre == last)
    {
        last = node;
    }
    return true;
}
template <typename T>
bool LinkedSet<T>::delMember(const T &x)
{
    SetNode *p = first->next, *pre = first;
    while (p != nullptr && p->data < x)
    {
        pre = p;
        p = p->next;
    }
    if (p == nullptr || p->data != x)
    {
        return false;
    }
    pre->next = p->next;
    if (p == last)
    {
        last = pre;
    }
    delete p;
    return true;
}
template <typename T>
bool LinkedSet<T>::Contains(const T &x) const
{
    SetNode *p = first->next;
    while (p != nullptr && p->data < x)
    {
        p = p->next;
    }
    return p != nullptr && p->data == x;
}
template <typename T>
bool LinkedSet<T>::subSet(const LinkedSet<T> &R) const
{
    SetNode *p = first->next, *q = R.first->next;
    while (p != nullptr)
    {
        while (q != nullptr && q->data < p->data)
        {
            q = q->next;
        }
        if (q != nullptr)
        {
            if (q->data > p->data)
            {
                return false;
            }
            p = p->next;
        }
        else
        {
            return false;
        }
    }
    return true;
}
template <typename T>
bool LinkedSet<T>::operator==(const LinkedSet<T> &R) const
{
    SetNode *p = first->next, *q = R.first->next;
    while (p != nullptr && q != nullptr)
    {
        if (p->data != q->data)
        {
            return false;
        }
        p = p->next;
        q = q->next;
    }
    return p == nullptr && q == nullptr;
}
template <typename T>
bool LinkedSet<T>::Min(T &x) const
{
    if (first->next == nullptr)
    {
        std::cout << "Set is empty, Min() failed" << std::endl;
        return false;
    }
    x = first->next->data;
    return true;
}
template <typename T>
bool LinkedSet<T>::Max(T &x) const
{
    if (first->next == nullptr)
    {
        std::cout << "Set is empty, Max() failed" << std::endl;
        return false;
    }
    x = last->data;
    return true;
}
template <typename T>
LinkedSet<T> &LinkedSet<T>::operator=(const LinkedSet<T> &R)
{
    if (this == &R)
    {
        return *this;
    }
    makeEmpty();
    SetNode *p = R.first->next, *q = first;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) SetNode;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedSet.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->data = p->data;
        q->next = nullptr;
        last = q;
        p = p->next;
    }
    return *this;
}
template <typename T>
LinkedSet<T> &LinkedSet<T>::operator+(const LinkedSet<T> &R)
{
    if (this == &R)
    {
        return *this;
    }
    SetNode *pa = first->next, *pb = R.first->next, *pc = first;
    while (pa != nullptr && pb != nullptr)
    {
        if (pa->data < pb->data)
        {
            pc->next = pa;
            pa = pa->next;
            pc = pc->next;
        }
        else if (pa->data > pb->data)
        {
            pc->next = new (std::nothrow) SetNode;
            if (pc->next == nullptr)
            {
                std::cerr << "malloc memory failed for LinkedSet.pc->next" << std::endl;
                exit(1);
            }
            pc = pc->next;
            pc->data = pb->data;
            pc->next = nullptr;
            pb = pb->next;
        }
        else
        {
            pc->next = pa;
            pa = pa->next;
            pb = pb->next;
            pc = pc->next;
        }
    }
    while (pa != nullptr)
    {
        pc->next = pa;
        pa = pa->next;
        pc = pc->next;
    }
    while (pb != nullptr)
    {
        pc->next = new (std::nothrow) SetNode;
        if (pc->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedSet.pc->next" << std::endl;
            exit(1);
        }
        pc = pc->next;
        pc->data = pb->data;
        pc->next = nullptr;
        pb = pb->next;
    }
    pc->next = nullptr;
    last = pc;
    return *this;
}
template <typename T>
LinkedSet<T> &LinkedSet<T>::operator*(const LinkedSet<T> &R)
{
    if (this == &R)
    {
        return *this;
    }
    SetNode *pa = first->next, *pb = R.first->next, *pc = first;
    while (pa != nullptr && pb != nullptr)
    {
        if (pa->data < pb->data)
        {
            SetNode *del = pa;
            pa = pa->next;
            delete del;
        }
        else if (pa->data > pb->data)
        {
            pb = pb->next;
        }
        else
        {
            pc->next = pa;
            pa = pa->next;
            pb = pb->next;
            pc = pc->next;
        }
    }
    while (pa != nullptr)
    {
        SetNode *del = pa;
        pa = pa->next;
        delete del;
    }
    pc->next = nullptr;
    last = pc;
    return *this;
}
template <typename T>
LinkedSet<T> &LinkedSet<T>::operator-(const LinkedSet<T> &R)
{
    if (this == &R)
    {
        makeEmpty();
        return *this;
    }
    SetNode *pa = first->next, *pb = R.first->next, *pc = first;
    while (pa != nullptr && pb != nullptr)
    {
        if (pa->data < pb->data)
        {
            pc->next = pa;
            pa = pa->next;
            pc = pc->next;
        }
        else if (pa->data > pb->data)
        {
            pb = pb->next;
        }
        else
        {
            SetNode *del = pa;
            pa = pa->next;
            delete del;
            pb = pb->next;
        }
    }
    while (pa != nullptr)
    {
        pc->next = pa;
        pa = pa->next;
        pc = pc->next;
    }
    pc->next = nullptr;
    last = pc;
    return *this;
}
#endif
#ifdef DS_UFSETS_IMPLEMENTATION
UFSets::UFSets(int sz)
{
    size = sz;
    parent = new (std::nothrow) int[sz];
    if (parent == nullptr)
    {
        std::cerr << "malloc memory failed for UFSets.parent" << std::endl;
        exit(1);
    }
    for (int i = 0; i < size; ++i)
    {
        parent[i] = -1;
    }
}
UFSets::~UFSets()
{
    delete[] parent;
}
UFSets &UFSets::operator=(const UFSets &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] parent;
    size = R.size;
    parent = new (std::nothrow) int[size];
    if (parent == nullptr)
    {
        std::cerr << "malloc memory failed for UFSets.parent" << std::endl;
        exit(1);
    }
    for (int i = 0; i < size; ++i)
    {
        parent[i] = R.parent[i];
    }
    return *this;
}
void UFSets::Union(int Root1, int Root2)
{
    parent[Root1] += parent[Root2];
    parent[Root2] = Root1;
}
int UFSets::Find(int x)
{
    while (parent[x] >= 0)
    {
        x = parent[x];
    }
    return x;
}
void UFSets::WeightedUnion(int Root1, int Root2)
{
    if (parent[Root1] < parent[Root2])
    {
        parent[Root1] += parent[Root2];
        parent[Root2] = Root1;
    }
    else
    {
        parent[Root2] += parent[Root1];
        parent[Root1] = Root2;
    }
}
int UFSets::CollapsingFind(int x)
{
    int pr = x;
    while (parent[pr] >= 0)
    {
        pr = parent[pr];
    }
    while (parent[x] >= 0)
    {
        int temp = parent[x];
        parent[x] = pr;
        x = temp;
    }
    return pr;
}
#endif
#ifdef DS_LISTDICT_IMPLEMENTATION
template <typename K, typename E>
ListDict<K, E>::ListDict(int sz)
{
    maxSize = sz;
    n = 0;
    data = new (std::nothrow) Entry[sz];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for ListDict.data" << std::endl;
        exit(1);
    }
}
template <typename K, typename E>
ListDict<K, E>::ListDict(const ListDict<K, E> &R)
{
    maxSize = R.maxSize;
    n = R.n;
    data = new (std::nothrow) Entry[maxSize];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for ListDict.data" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        data[i] = R.data[i];
    }
}
template <typename K, typename E>
ListDict<K, E>::~ListDict()
{
    delete[] data;
}
template <typename K, typename E>
int ListDict<K, E>::Search(K k) const
{
    for (int i = 0; i < n; ++i)
    {
        if (data[i].key == k)
        {
            return i;
        }
        if (data[i].key > k)
        {
            return -1;
        }
    }
    return -1;
}
template <typename K, typename E>
int ListDict<K, E>::BinarySearch(K k) const
{
    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (data[mid].key < k)
        {
            low = mid + 1;
        }
        else if (data[mid].key > k)
        {
            high = mid - 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}
template <typename K, typename E>
void ListDict<K, E>::Insert(const K &k, const E &e)
{

    int i = 0;
    for (i = 0; i < n; ++i)
    {
        if (data[i].key >= k)
        {
            break;
        }
    }
    if (i < n && data[i].key == k)
    {
        data[i].attr = e;
        return;
    }
    if (n == maxSize)
    {
        std::cout << "Dict is full, Insert() failed" << std::endl;
        return;
    }
    for (int j = n; j > i; --j)
    {
        data[j] = data[j - 1];
    }
    data[i] = Entry(k, e);
    n++;
}
template <typename K, typename E>
bool ListDict<K, E>::Remove(const K &k, E &e)
{
    if (n == 0)
    {
        std::cout << "Dict is empty, Remove() failed" << std::endl;
        return false;
    }
    int i = 0;
    for (i = 0; i < n; ++i)
    {
        if (data[i].key >= k)
        {
            break;
        }
    }
    if (i == n || data[i].key > k)
    {
        std::cout << "(k, e) is not in dict, Remove() failed" << std::endl;
        return false;
    }
    else
    {
        e = data[i].attr;
        for (int j = i; j < n - 1; ++j)
        {
            data[j] = data[j + 1];
        }
        n--;
        return true;
    }
}
template <typename K, typename E>
bool ListDict<K, E>::getAttr(K k, E &e) const
{
    if (n == 0)
    {
        std::cout << "Dict is empty, getAttr() failed" << std::endl;
        return false;
    }
    int i = 0;
    for (i = 0; i < n; ++i)
    {
        if (data[i].key >= k)
        {
            break;
        }
    }
    if (i == n || data[i].key > k)
    {
        std::cout << "(k, e) is not in dict, getAttr() failed" << std::endl;
        return false;
    }
    else
    {
        e = data[i].attr;
        return true;
    }
}
template <typename K, typename E>
int ListDict<K, E>::Length() const
{
    return n;
}
template <typename K, typename E>
void ListDict<K, E>::print() const
{
    if (n == 0)
    {
        std::cout << "{ }";
        return;
    }
    std::cout << "{ ";
    for (int i = 0; i < n - 1; ++i)
    {
        std::cout << "(" << data[i].key << ": " << data[i].attr << "), ";
    }
    std::cout << "(" << data[n - 1].key << ": " << data[n - 1].attr << ") }";
}
template <typename K, typename E>
ListDict<K, E> &ListDict<K, E>::operator=(const ListDict<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] data;
    maxSize = R.maxSize;
    n = R.n;
    data = new (std::nothrow) Entry[maxSize];
    if (data == nullptr)
    {
        std::cerr << "malloc memory failed for ListDict.data" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        data[i] = R.data[i];
    }
    return *this;
}
#endif
#ifdef DS_LINKEDDICT_IMPLEMENTATION
template <typename K, typename E>
LinkedDict<K, E>::LinkedDict()
{
    first = new (std::nothrow) DictNode;
    if (first == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedDict.first" << std::endl;
        exit(1);
    }
}
template <typename K, typename E>
LinkedDict<K, E>::LinkedDict(const LinkedDict<K, E> &R)
{
    first = new (std::nothrow) DictNode;
    if (first == nullptr)
    {
        std::cerr << "malloc memory failed for LinkedDict.first" << std::endl;
        exit(1);
    }
    DictNode *p = R.first->next, *q = first;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) DictNode;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedDict.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->key = p->key;
        q->attr = p->attr;
        p = p->next;
    }
}
template <typename K, typename E>
LinkedDict<K, E>::~LinkedDict()
{
    DictNode *p = first->next;
    while (p != nullptr)
    {
        DictNode *del = p;
        p = p->next;
        delete del;
    }
    delete first;
}
template <typename K, typename E>
void LinkedDict<K, E>::makeEmpty()
{
    DictNode *p = first->next;
    while (p != nullptr)
    {
        DictNode *del = p;
        p = p->next;
        delete del;
    }
    first->next = nullptr;
}
template <typename K, typename E>
void LinkedDict<K, E>::Insert(const K &k, const E &e)
{
    DictNode *p = first->next, *pre = first;
    while (p != nullptr)
    {
        if (p->key >= k)
        {
            break;
        }
        pre = p;
        p = p->next;
    }
    if (p == nullptr)
    {
        pre->next = new (std::nothrow) DictNode;
        if (pre->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedDict.pre->next" << std::endl;
            exit(1);
        }
        pre = pre->next;
        pre->key = k;
        pre->attr = e;
        return;
    }
    else
    {
        if (p->key == k)
        {
            p->attr = e;
            return;
        }
        else
        {
            pre->next = new (std::nothrow) DictNode;
            if (pre->next == nullptr)
            {
                std::cerr << "malloc memory failed for LinkedDict.pre->next" << std::endl;
                exit(1);
            }
            pre = pre->next;
            pre->key = k;
            pre->attr = e;
            pre->next = p;
        }
    }
}
template <typename K, typename E>
bool LinkedDict<K, E>::Remove(K k, E &e)
{
    DictNode *p = first->next, *pre = first;
    while (p != nullptr)
    {
        if (p->key >= k)
        {
            break;
        }
        pre = p;
        p = p->next;
    }
    if (p == nullptr)
    {
        return false;
    }
    else
    {
        if (p->key == k)
        {
            e = p->attr;
            pre->next = p->next;
            delete p;
            return true;
        }
        else
        {
            return false;
        }
    }
}
template <typename K, typename E>
bool LinkedDict<K, E>::getAttr(K k, E &e) const
{
    DictNode *p = first->next;
    while (p != nullptr)
    {
        if (p->key >= k)
        {
            break;
        }
        p = p->next;
    }
    if (p == nullptr)
    {
        return false;
    }
    else
    {
        if (p->key == k)
        {
            e = p->attr;
            return true;
        }
        else
        {
            return false;
        }
    }
}
template <typename K, typename E>
int LinkedDict<K, E>::Length() const
{
    int l = 0;
    DictNode *p = first->next;
    while (p != nullptr)
    {
        l++;
        p = p->next;
    }
    return l;
}
template <typename K, typename E>
void LinkedDict<K, E>::print() const
{
    std::cout << "{ ";
    DictNode *p = first->next;
    while (p != nullptr)
    {
        if (p->next == nullptr)
        {
            std::cout << "(" << p->key << ": " << p->attr << ")";
        }
        else
        {
            std::cout << "(" << p->key << ": " << p->attr << "), ";
        }
        p = p->next;
    }
    std::cout << " }";
}
template <typename K, typename E>
LinkedDict<K, E> &LinkedDict<K, E>::operator=(const LinkedDict<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    makeEmpty();
    DictNode *p = R.first->next, *q = first;
    while (p != nullptr)
    {
        q->next = new (std::nothrow) DictNode;
        if (q->next == nullptr)
        {
            std::cerr << "malloc memory failed for LinkedDict.q->next" << std::endl;
            exit(1);
        }
        q = q->next;
        q->key = p->key;
        q->attr = p->attr;
        p = p->next;
    }
    return *this;
}
#endif
#ifdef DS_HASHTABLE_IMPLEMENTATION
template <typename K, typename E>
int HashTable<K, E>::hashFunc(const K &k) const
{
    return k % m;
}
template <typename K, typename E>
int HashTable<K, E>::probe(int h0, int i) const
{
    return (h0 + i) % m;
}
template <typename K, typename E>
bool HashTable<K, E>::isPrime(int n) const
{
    if (n < 2)
    {
        return false;
    }
    if (n < 4)
    {
        return true;
    }
    for (int i = 2; i * i <= n; ++i)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}
template <typename K, typename E>
int HashTable<K, E>::nextPrime(int n) const
{
    while (!isPrime(n))
    {
        n++;
    }
    return n;
}
template <typename K, typename E>
HashTable<K, E>::HashTable(int sz)
{
    m = nextPrime(sz);
    size = 0;
    table = new (std::nothrow) Slot[m];
    if (table == nullptr)
    {
        std::cerr << "malloc memory failed for HashTable.table" << std::endl;
        exit(1);
    }
}
template <typename K, typename E>
HashTable<K, E>::HashTable(const HashTable<K, E> &R)
{
    m = R.m;
    size = R.size;
    table = new (std::nothrow) Slot[m];
    if (table == nullptr)
    {
        std::cerr << "malloc memory failed for HashTable.table" << std::endl;
        exit(1);
    }
    for (int i = 0; i < m; ++i)
    {
        table[i] = R.table[i];
    }
}
template <typename K, typename E>
HashTable<K, E>::~HashTable()
{
    delete[] table;
}
template <typename K, typename E>
bool HashTable<K, E>::Insert(const K &k, const E &e)
{
    if (size == m)
    {
        int h0 = hashFunc(k);
        for (int i = 0; i < m; ++i)
        {
            int h = probe(h0, i);
            if (table[h].state == OCCUPIED)
            {
                if (table[h].key == k)
                {
                    table[h].attr = e;
                    return true;
                }
            }
        }
        std::cerr << "HashTable is full, Insert() failed" << std::endl;
        return false;
    }
    int h0 = hashFunc(k), h = 0;
    int first = -1;
    for (int i = 0; i < m; ++i)
    {
        h = probe(h0, i);
        if (table[h].state == OCCUPIED)
        {
            if (table[h].key == k)
            {
                table[h].attr = e;
                return true;
            }
        }
        else if (table[h].state == DELETED)
        {
            if (first == -1)
            {
                first = h;
            }
        }
        else
        {
            break;
        }
    }
    int pos = first != -1 ? first : h;
    table[pos].key = k;
    table[pos].attr = e;
    table[pos].state = OCCUPIED;
    size++;
    return true;
}
template <typename K, typename E>
bool HashTable<K, E>::Remove(const K &k, E &e)
{
    int h0 = hashFunc(k);
    for (int i = 0; i < m; ++i)
    {
        int h = probe(h0, i);
        if (table[h].state == OCCUPIED)
        {
            if (table[h].key == k)
            {
                e = table[h].attr;
                table[h].state = DELETED;
                size--;
                return true;
            }
        }
        else if (table[h].state == EMPTY)
        {
            return false;
        }
    }
    return false;
}
template <typename K, typename E>
bool HashTable<K, E>::getAttr(const K &k, E &e) const
{
    int h0 = hashFunc(k);
    for (int i = 0; i < m; ++i)
    {
        int h = probe(h0, i);
        if (table[h].state == OCCUPIED)
        {
            if (table[h].key == k)
            {
                e = table[h].attr;
                return true;
            }
        }
        else if (table[h].state == EMPTY)
        {
            return false;
        }
    }
    return false;
}
template <typename K, typename E>
int HashTable<K, E>::Length() const
{
    return size;
}
template <typename K, typename E>
HashTable<K, E> &HashTable<K, E>::operator=(const HashTable<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] table;
    m = R.m;
    size = R.size;
    table = new (std::nothrow) Slot[m];
    if (table == nullptr)
    {
        std::cerr << "malloc memory failed for HashTable.table" << std::endl;
        exit(1);
    }
    for (int i = 0; i < m; ++i)
    {
        table[i] = R.table[i];
    }
    return *this;
}
#endif
#ifdef DS_CHAINEDHASH_IMPLEMENTATION
template <typename K, typename E>
int ChainedHash<K, E>::hashFunc(const K &k) const
{
    return k % m;
}
template <typename K, typename E>
ChainedHash<K, E>::ChainedHash(int sz)
{
    m = sz;
    size = 0;
    buckets = new (std::nothrow) HashNode *[sz];
    if (buckets == nullptr)
    {
        std::cerr << "malloc memory failed for Chainedhash.buckets" << std::endl;
        exit(1);
    }
    for (int i = 0; i < m; ++i)
    {
        buckets[i] = new (std::nothrow) HashNode;
        if (buckets[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Chainedhash.buckets[i]" << std::endl;
            exit(1);
        }
    }
}
template <typename K, typename E>
ChainedHash<K, E>::ChainedHash(const ChainedHash<K, E> &R)
{
    m = R.m;
    size = R.size;
    buckets = new (std::nothrow) HashNode *[m];
    if (buckets == nullptr)
    {
        std::cerr << "malloc memory failed for Chainedhash.buckets" << std::endl;
        exit(1);
    }
    for (int i = 0; i < m; ++i)
    {
        buckets[i] = new (std::nothrow) HashNode;
        if (buckets[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Chainedhash.buckets[i]" << std::endl;
            exit(1);
        }
        HashNode *p = R.buckets[i]->next, *q = buckets[i];
        while (p != nullptr)
        {
            q->next = new (std::nothrow) HashNode;
            if (q->next == nullptr)
            {
                std::cerr << "malloc memory failed for Chainedhash.q->next" << std::endl;
                exit(1);
            }
            q = q->next;
            q->key = p->key;
            q->attr = p->attr;
            p = p->next;
        }
    }
}
template <typename K, typename E>
ChainedHash<K, E>::~ChainedHash()
{
    for (int i = 0; i < m; ++i)
    {
        HashNode *p = buckets[i]->next, *del = nullptr;
        while (p != nullptr)
        {
            del = p;
            p = p->next;
            delete del;
        }
        delete buckets[i];
    }
    delete[] buckets;
}
template <typename K, typename E>
bool ChainedHash<K, E>::Insert(const K &k, const E &e)
{
    int h = hashFunc(k);
    HashNode *p = buckets[h]->next;
    while (p != nullptr)
    {
        if (p->key == k)
        {
            p->attr = e;
            return true;
        }
        p = p->next;
    }
    HashNode *node = new (std::nothrow) HashNode;
    if (node == nullptr)
    {
        std::cerr << "malloc memory failed for ChainedHash.node" << std::endl;
        exit(1);
    }
    node->key = k;
    node->attr = e;
    node->next = buckets[h]->next;
    buckets[h]->next = node;
    size++;
    return true;
}
template <typename K, typename E>
bool ChainedHash<K, E>::Remove(const K &k, E &e)
{
    int h = hashFunc(k);
    HashNode *p = buckets[h]->next, *pre = buckets[h];
    while (p != nullptr)
    {
        if (p->key == k)
        {
            e = p->attr;
            pre->next = p->next;
            delete p;
            size--;
            return true;
        }
        pre = p;
        p = p->next;
    }
    return false;
}
template <typename K, typename E>
bool ChainedHash<K, E>::getAttr(const K &k, E &e) const
{
    int h = hashFunc(k);
    HashNode *p = buckets[h]->next;
    while (p != nullptr)
    {
        if (p->key == k)
        {
            e = p->attr;
            return true;
        }
        p = p->next;
    }
    return false;
}
template <typename K, typename E>
int ChainedHash<K, E>::Length() const
{
    return size;
}
template <typename K, typename E>
ChainedHash<K, E> &ChainedHash<K, E>::operator=(const ChainedHash<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    for (int i = 0; i < m; ++i)
    {
        HashNode *p = buckets[i]->next, *del = nullptr;
        while (p != nullptr)
        {
            del = p;
            p = p->next;
            delete del;
        }
        delete buckets[i];
    }
    delete[] buckets;
    m = R.m;
    size = R.size;
    buckets = new (std::nothrow) HashNode *[m];
    if (buckets == nullptr)
    {
        std::cerr << "malloc memory failed for Chainedhash.buckets" << std::endl;
        exit(1);
    }
    for (int i = 0; i < m; ++i)
    {
        buckets[i] = new (std::nothrow) HashNode;
        if (buckets[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Chainedhash.buckets[i]" << std::endl;
            exit(1);
        }
        HashNode *p = R.buckets[i]->next, *q = buckets[i];
        while (p != nullptr)
        {
            q->next = new (std::nothrow) HashNode;
            if (q->next == nullptr)
            {
                std::cerr << "malloc memory failed for Chainedhash.q->next" << std::endl;
                exit(1);
            }
            q = q->next;
            q->key = p->key;
            q->attr = p->attr;
            p = p->next;
        }
    }
    return *this;
}
#endif
#ifdef DS_BST_IMPLEMENTATION
template <typename K, typename E>
typename BST<K, E>::BSTNode *BST<K, E>::copy(BSTNode *p)
{
    if (p == nullptr)
    {
        return nullptr;
    }
    BSTNode *node = new (std::nothrow) BSTNode(p->key, p->attr);
    if (node == nullptr)
    {
        std::cerr << "malloc memory failed for BST.node" << std::endl;
        exit(1);
    }

    node->left = copy(p->left);
    node->right = copy(p->right);
    return node;
}
template <typename K, typename E>
void BST<K, E>::destroy(BSTNode *&p)
{
    if (p == nullptr)
    {
        return;
    }
    destroy(p->left);
    destroy(p->right);
    delete p;
    p = nullptr;
    return;
}
template <typename K, typename E>
bool BST<K, E>::getAttr(BSTNode *p, const K &k, E &e) const
{
    BSTNode *q = p;
    while (q != nullptr)
    {
        if (q->key < k)
        {
            q = q->right;
        }
        else if (q->key > k)
        {
            q = q->left;
        }
        else
        {
            break;
        }
    }
    if (q == nullptr)
    {
        return false;
    }
    e = q->attr;
    return true;
}
template <typename K, typename E>
bool BST<K, E>::insert(BSTNode *&p, const K &k, const E &e)
{
    if (p == nullptr)
    {
        p = new (std::nothrow) BSTNode(k, e);
        if (p == nullptr)
        {
            std::cerr << "malloc memory failed for BST.p" << std::endl;
            exit(1);
        }
        return true;
    }
    if (p->key > k)
    {
        return insert(p->left, k, e);
    }
    else if (p->key < k)
    {
        return insert(p->right, k, e);
    }
    else
    {
        return false;
    }
}
template <typename K, typename E>
bool BST<K, E>::remove(BSTNode *&p, const K &k, E &e)
{
    if (p == nullptr)
    {
        return false;
    }

    if (p->key > k)
    {
        return remove(p->left, k, e);
    }
    else if (p->key < k)
    {
        return remove(p->right, k, e);
    }
    else
    {
        BSTNode *del = p;
        if (p->left == nullptr)
        {
            e = p->attr;
            p = p->right;
            delete del;
        }
        else if (p->right == nullptr)
        {
            e = p->attr;
            p = p->left;
            delete del;
        }
        else
        {
            BSTNode *q = p->right;
            while (q->left != nullptr)
            {
                q = q->left;
            }
            K nextKey = q->key;
            E nextAttr = q->attr;
            e = p->attr;
            p->key = nextKey;
            p->attr = nextAttr;
            E dummy;
            return remove(p->right, nextKey, dummy);
        }
        return true;
    }
}
template <typename K, typename E>
void BST<K, E>::inOrder(BSTNode *p) const
{
    if (p == nullptr)
    {
        return;
    }
    inOrder(p->left);
    std::cout << p->key << " ";
    inOrder(p->right);
}
template <typename K, typename E>
void BST<K, E>::printTree(BSTNode *p, int depth) const
{
    if (p == nullptr)
    {
        return;
    }
    printTree(p->right, depth + 1);
    for (int i = 0; i < depth; ++i)
    {
        std::cout << "    ";
    }
    std::cout << p->key << std::endl;
    printTree(p->left, depth + 1);
}
template <typename K, typename E>
int BST<K, E>::height(BSTNode *p) const
{
    if (p == nullptr)
    {
        return 0;
    }
    int l = height(p->left);
    int r = height(p->right);
    return l > r ? l + 1 : r + 1;
}
template <typename K, typename E>
BST<K, E>::BST()
{
    root = nullptr;
    n = 0;
}
template <typename K, typename E>
BST<K, E>::BST(const BST<K, E> &R)
{
    root = copy(R.root);
    n = R.n;
}
template <typename K, typename E>
BST<K, E>::~BST()
{
    destroy(root);
}
template <typename K, typename E>
BST<K, E> &BST<K, E>::operator=(const BST<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    destroy(root);
    root = copy(R.root);
    n = R.n;
    return *this;
}
template <typename K, typename E>
bool BST<K, E>::Insert(const K &k, const E &e)
{
    bool result = insert(root, k, e);
    n += result ? 1 : 0;
    return result;
}
template <typename K, typename E>
bool BST<K, E>::Remove(const K &k, E &e)
{
    bool result = remove(root, k, e);
    n -= result ? 1 : 0;
    return result;
}
template <typename K, typename E>
bool BST<K, E>::getAttr(const K &k, E &e) const
{
    return getAttr(root, k, e);
}
template <typename K, typename E>
bool BST<K, E>::IsEmpty() const
{
    return root == nullptr;
}
template <typename K, typename E>
int BST<K, E>::Length() const
{
    return n;
}
template <typename K, typename E>
int BST<K, E>::Height() const
{
    return height(root);
}
template <typename K, typename E>
bool BST<K, E>::Min(K &k, E &e) const
{
    if (IsEmpty())
    {
        return false;
    }
    BSTNode *p = root;
    while (p->left != nullptr)
    {
        p = p->left;
    }
    k = p->key;
    e = p->attr;
    return true;
}
template <typename K, typename E>
bool BST<K, E>::Max(K &k, E &e) const
{
    if (IsEmpty())
    {
        return false;
    }
    BSTNode *p = root;
    while (p->right != nullptr)
    {
        p = p->right;
    }
    k = p->key;
    e = p->attr;
    return true;
}
template <typename K, typename E>
void BST<K, E>::InOrder() const
{
    inOrder(root);
}
template <typename K, typename E>
void BST<K, E>::print() const
{
    printTree(root, 0);
}
template <typename K, typename E>
void BST<K, E>::makeEmpty()
{
    destroy(root);
    root = nullptr;
    n = 0;
}
#endif
#ifdef DS_AVLTREE_IMPLEMENTATION
template <typename K, typename E>
void AVLTree<K, E>::RotateL(AVLNode *&ptr)
{
    AVLNode *q = ptr->right;
    ptr->right = q->left;
    q->left = ptr;
    ptr = q;
    if (ptr->bf == 1)
    {
        ptr->bf = 0;
        ptr->left->bf = 0;
    }
    else
    {
        ptr->bf = -1;
        ptr->left->bf = 1;
    }
}
template <typename K, typename E>
void AVLTree<K, E>::RotateR(AVLNode *&ptr)
{
    AVLNode *q = ptr->left;
    ptr->left = q->right;
    q->right = ptr;
    ptr = q;
    if (ptr->bf == -1)
    {
        ptr->bf = 0;
        ptr->right->bf = 0;
    }
    else
    {
        ptr->bf = 1;
        ptr->right->bf = -1;
    }
}
template <typename K, typename E>
void AVLTree<K, E>::RotateLR(AVLNode *&ptr)
{
    AVLNode *B = ptr->left, *M = B->right;
    B->right = M->left;
    M->left = B;
    ptr->left = M;
    ptr->left = M->right;
    M->right = ptr;
    ptr = M;
    switch (ptr->bf)
    {
    case 1:
        B->bf = -1;
        ptr->bf = 0;
        ptr->right->bf = 0;
        break;
    case 0:
        B->bf = 0;
        ptr->bf = 0;
        ptr->right->bf = 0;
        break;
    case -1:
        B->bf = 0;
        ptr->bf = 0;
        ptr->right->bf = 1;
        break;
    }
}
template <typename K, typename E>
void AVLTree<K, E>::RotateRL(AVLNode *&ptr)
{
    AVLNode *C = ptr->right, *D = C->left;
    C->left = D->right;
    D->right = C;
    ptr->right = D;
    ptr->right = D->left;
    D->left = ptr;
    ptr = D;
    switch (ptr->bf)
    {
    case 1:
        ptr->bf = 0;
        C->bf = 0;
        ptr->left->bf = -1;
        break;
    case 0:
        ptr->bf = 0;
        C->bf = 0;
        ptr->left->bf = 0;
        break;
    case -1:
        ptr->bf = 0;
        C->bf = 1;
        ptr->left->bf = 0;
        break;
    }
}
template <typename K, typename E>
bool AVLTree<K, E>::insert(AVLNode *&p, const K &k, const E &e, bool &taller)
{
    if (p == nullptr)
    {
        p = new (std::nothrow) AVLNode(k, e, 0);
        if (p == nullptr)
        {
            std::cerr << "malloc memory failed for AVLTree.p" << std::endl;
            exit(1);
        }
        taller = true;
        return true;
    }
    bool result = false;
    if (p->key < k)
    {
        result = insert(p->right, k, e, taller);
        if (result && taller)
        {
            switch (p->bf)
            {
            case 0:
                p->bf = 1;
                taller = true;
                break;
            case -1:
                p->bf = 0;
                taller = false;
                break;
            case 1:
                p->bf = 2;
                if (p->right->bf == 0 || p->right->bf == 1)
                {
                    RotateL(p);
                }
                else
                {
                    RotateRL(p);
                }
                taller = false;
                break;
            }
        }
    }
    else if (p->key > k)
    {
        result = insert(p->left, k, e, taller);
        if (result && taller)
        {
            switch (p->bf)
            {
            case 0:
                p->bf = -1;
                taller = true;
                break;
            case 1:
                p->bf = 0;
                taller = false;
                break;
            case -1:
                p->bf = -2;
                if (p->left->bf == 0 || p->left->bf == -1)
                {
                    RotateR(p);
                }
                else
                {
                    RotateLR(p);
                }
                taller = false;
                break;
            }
        }
    }
    else
    {
        return false;
    }
    return result;
}
template <typename K, typename E>
bool AVLTree<K, E>::remove(AVLNode *&p, const K &k, E &e, bool &shorter)
{
    if (p == nullptr)
    {
        shorter = false;
        return false;
    }
    if (p->key < k)
    {
        bool result = remove(p->right, k, e, shorter);
        if (result && shorter)
        {
            switch (p->bf)
            {
            case 0:
                p->bf = -1;
                shorter = false;
                break;
            case 1:
                p->bf = 0;
                shorter = true;
                break;
            case -1:
                p->bf = -2;
                AVLNode *q = p->left;
                switch (q->bf)
                {
                case 0:
                    RotateR(p);
                    shorter = false;
                    break;
                case -1:
                    RotateR(p);
                    shorter = true;
                    break;
                case 1:
                    RotateLR(p);
                    shorter = true;
                    break;
                }
                break;
            }
        }
        return result;
    }
    else if (p->key > k)
    {
        bool result = remove(p->left, k, e, shorter);
        if (result && shorter)
        {
            switch (p->bf)
            {
            case 0:
                p->bf = 1;
                shorter = false;
                break;
            case 1:
            {
                p->bf = 2;
                AVLNode *q = p->right;
                switch (q->bf)
                {
                case 0:
                    RotateL(p);
                    shorter = false;
                    break;
                case 1:
                    RotateL(p);
                    shorter = true;
                    break;
                case -1:
                    RotateRL(p);
                    shorter = true;
                    break;
                }
                break;
            }
            case -1:
                p->bf = 0;
                shorter = true;
                break;
            }
        }
        return result;
    }
    e = p->attr;
    if (p->left == nullptr || p->right == nullptr)
    {
        AVLNode *del = p;
        p = p->left ? p->left : p->right;
        delete del;
        shorter = true;
        return true;
    }

    AVLNode *q = p->left;
    while (q->right != nullptr)
    {
        q = q->right;
    }
    K predKey = q->key;
    E predAttr = q->attr;
    p->key = predKey;
    p->attr = predAttr;
    E dummy;
    bool subShorter = false;
    remove(p->left, predKey, dummy, subShorter);

    if (subShorter)
    {
        switch (p->bf)
        {
        case 0:
            p->bf = 1;
            shorter = false;
            break;
        case -1:
            p->bf = 0;
            shorter = true;
            break;
        case 1:
            if (p->right->bf == 0)
            {
                RotateL(p);
                shorter = false;
            }
            else if (p->right->bf == 1)
            {
                RotateL(p);
                shorter = true;
            }
            else
            {
                RotateRL(p);
                shorter = true;
            }
            break;
        }
    }
    else
    {
        shorter = false;
    }
    return true;
}
template <typename K, typename E>
int AVLTree<K, E>::height(const AVLNode *p) const
{
    if (p == nullptr)
    {
        return 0;
    }
    int l = height(p->left);
    int r = height(p->right);
    return l > r ? l + 1 : r + 1;
}
template <typename K, typename E>
bool AVLTree<K, E>::check(const AVLNode *p) const
{
    if (p == nullptr)
    {
        return true;
    }
    int l = height(p->left), r = height(p->right);
    return p->bf == r - l && p->bf >= -1 && p->bf <= 1 && check(p->left) && check(p->right);
}
template <typename K, typename E>
typename AVLTree<K, E>::AVLNode *AVLTree<K, E>::copy(const AVLNode *p) const
{
    if (p == nullptr)
    {
        return nullptr;
    }
    AVLNode *node = new (std::nothrow) AVLNode(p->key, p->attr, p->bf);
    if (node == nullptr)
    {
        std::cerr << "malloc memory failed for AVLTree.node" << std::endl;
        exit(1);
    }
    node->left = copy(p->left);
    node->right = copy(p->right);
    return node;
}
template <typename K, typename E>
void AVLTree<K, E>::destroy(AVLNode *&p)
{
    if (p == nullptr)
    {
        return;
    }
    destroy(p->left);
    destroy(p->right);
    delete p;
    p = nullptr;
    return;
}
template <typename K, typename E>
bool AVLTree<K, E>::getAttr(AVLNode *p, const K &k, E &e) const
{
    AVLNode *q = p;
    while (q != nullptr)
    {
        if (q->key < k)
        {
            q = q->right;
        }
        else if (q->key > k)
        {
            q = q->left;
        }
        else
        {
            break;
        }
    }
    if (q == nullptr)
    {
        return false;
    }
    e = q->attr;
    return true;
}
template <typename K, typename E>
void AVLTree<K, E>::inOrder(AVLNode *p) const
{
    if (p == nullptr)
    {
        return;
    }
    inOrder(p->left);
    std::cout << p->key << " ";
    inOrder(p->right);
}
template <typename K, typename E>
void AVLTree<K, E>::printTree(AVLNode *p, int depth) const
{
    if (p == nullptr)
    {
        return;
    }
    printTree(p->right, depth + 1);
    for (int i = 0; i < depth; ++i)
    {
        std::cout << "    ";
    }
    std::cout << p->key << "(" << p->bf << ")" << std::endl;
    printTree(p->left, depth + 1);
}
template <typename K, typename E>
AVLTree<K, E>::AVLTree()
{
    root = nullptr;
    n = 0;
}
template <typename K, typename E>
AVLTree<K, E>::AVLTree(const AVLTree<K, E> &R)
{
    root = copy(R.root);
    n = R.n;
}
template <typename K, typename E>
AVLTree<K, E>::~AVLTree()
{
    destroy(root);
}
template <typename K, typename E>
AVLTree<K, E> &AVLTree<K, E>::operator=(const AVLTree<K, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    destroy(root);
    root = copy(R.root);
    n = R.n;
    return *this;
}
template <typename K, typename E>
bool AVLTree<K, E>::Insert(const K &k, const E &e)
{
    bool taller = false;
    bool result = insert(root, k, e, taller);
    n += result ? 1 : 0;
    return result;
}
template <typename K, typename E>
bool AVLTree<K, E>::Remove(const K &k, E &e)
{
    bool shorter = false;
    bool result = remove(root, k, e, shorter);
    n -= result ? 1 : 0;
    return result;
}
template <typename K, typename E>
bool AVLTree<K, E>::getAttr(const K &k, E &e) const
{
    return getAttr(root, k, e);
}
template <typename K, typename E>
bool AVLTree<K, E>::IsEmpty() const
{
    return root == nullptr;
}
template <typename K, typename E>
int AVLTree<K, E>::Length() const
{
    return n;
}
template <typename K, typename E>
int AVLTree<K, E>::Height() const
{
    return height(root);
}
template <typename K, typename E>
bool AVLTree<K, E>::CheckAVL() const
{
    return check(root);
}
template <typename K, typename E>
bool AVLTree<K, E>::Min(K &k, E &e) const
{
    if (IsEmpty())
    {
        return false;
    }
    AVLNode *p = root;
    while (p->left != nullptr)
    {
        p = p->left;
    }
    k = p->key;
    e = p->attr;
    return true;
}
template <typename K, typename E>
bool AVLTree<K, E>::Max(K &k, E &e) const
{
    if (IsEmpty())
    {
        return false;
    }
    AVLNode *p = root;
    while (p->right != nullptr)
    {
        p = p->right;
    }
    k = p->key;
    e = p->attr;
    return true;
}
template <typename K, typename E>
void AVLTree<K, E>::InOrder() const
{
    inOrder(root);
}
template <typename K, typename E>
void AVLTree<K, E>::print() const
{
    printTree(root, 0);
}
template <typename K, typename E>
void AVLTree<K, E>::makeEmpty()
{
    destroy(root);
    root = nullptr;
    n = 0;
}
#endif
#ifdef DS_GRAPH_IMPLEMENTATION
template <typename T, typename E>
Graph<T, E>::Graph(E noedge, int sz, bool dir)
{
    maxVertices = sz;
    numVertices = 0;
    numEdges = 0;
    directed = dir;
    noEdge = noedge;
}
template <typename T, typename E>
E Graph<T, E>::NoEdge() const
{
    return noEdge;
}
template <typename T, typename E>
bool Graph<T, E>::GraphEmpty() const
{
    return numVertices == 0;
}
template <typename T, typename E>
int Graph<T, E>::NumberOfVertices() const
{
    return numVertices;
}
template <typename T, typename E>
int Graph<T, E>::NumberOfEdges() const
{
    return numEdges;
}
#endif
#ifdef DS_GRAPHMTX_IMPLEMENTATION
template <typename T, typename E>
int Graphmtx<T, E>::getVertexPos(const T &v) const
{
    for (int i = 0; i < numVertices; ++i)
    {
        if (VerticesList[i] == v)
        {
            return i;
        }
    }
    return -1;
}
template <typename T, typename E>
Graphmtx<T, E>::Graphmtx(E noedge, int sz, bool dir) : Graph<T, E>(noedge, sz, dir)
{
    VerticesList = new (std::nothrow) T[sz];
    Edge = new (std::nothrow) E *[sz];
    if (VerticesList == nullptr || Edge == nullptr)
    {
        std::cerr << "malloc memory failed for Graphmtx.VerticesList or Edge" << std::endl;
        exit(1);
    }
    for (int i = 0; i < sz; ++i)
    {
        Edge[i] = new (std::nothrow) E[sz];
        if (Edge[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphmtx.edge[i]" << std::endl;
            exit(1);
        }
    }
    for (int i = 0; i < sz; ++i)
    {
        for (int j = 0; j < sz; ++j)
        {
            Edge[i][j] = i == j ? 0 : noedge;
        }
    }
}
template <typename T, typename E>
Graphmtx<T, E>::~Graphmtx()
{
    delete[] VerticesList;
    for (int i = 0; i < maxVertices; ++i)
    {
        delete[] Edge[i];
    }
    delete[] Edge;
}
template <typename T, typename E>
Graphmtx<T, E>::Graphmtx(const Graphmtx<T, E> &R) : Graph<T, E>(R)
{
    VerticesList = new (std::nothrow) T[maxVertices];
    Edge = new (std::nothrow) E *[maxVertices];
    if (VerticesList == nullptr || Edge == nullptr)
    {
        std::cerr << "malloc memory failed for Graphmtx.VerticesList or Edge" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        if (i < numVertices)
        {
            VerticesList[i] = R.VerticesList[i];
        }
        Edge[i] = new (std::nothrow) E[maxVertices];
        if (Edge[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphmtx.edge[i]" << std::endl;
            exit(1);
        }
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        for (int j = 0; j < maxVertices; ++j)
        {
            Edge[i][j] = R.Edge[i][j];
        }
    }
}
template <typename T, typename E>
Graphmtx<T, E> &Graphmtx<T, E>::operator=(const Graphmtx<T, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] VerticesList;
    for (int i = 0; i < maxVertices; ++i)
    {
        delete[] Edge[i];
    }
    delete[] Edge;

    maxVertices = R.maxVertices;
    numVertices = R.numVertices;
    numEdges = R.numEdges;
    directed = R.directed;
    noEdge = R.noEdge;

    VerticesList = new (std::nothrow) T[maxVertices];
    Edge = new (std::nothrow) E *[maxVertices];
    if (VerticesList == nullptr || Edge == nullptr)
    {
        std::cerr << "malloc memory failed for Graphmtx.VerticesList or Edge" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        if (i < numVertices)
        {
            VerticesList[i] = R.VerticesList[i];
        }
        Edge[i] = new (std::nothrow) E[maxVertices];
        if (Edge[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphmtx.edge[i]" << std::endl;
            exit(1);
        }
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        for (int j = 0; j < maxVertices; ++j)
        {
            Edge[i][j] = R.Edge[i][j];
        }
    }
    return *this;
}
template <typename T, typename E>
bool Graphmtx<T, E>::getValue(int i, T &x) const
{
    if (i < 0 || i >= numVertices)
    {
        std::cout << i << " is out of range, getValue() failed" << std::endl;
        return false;
    }
    x = VerticesList[i];
    return true;
}
template <typename T, typename E>
bool Graphmtx<T, E>::getWeight(int v1, int v2, E &w) const
{
    if (v1 < 0 || v1 >= numVertices || v2 < 0 || v2 >= numVertices)
    {
        std::cout << v1 << " or " << v2 << " is out of range, getWeight() failed" << std::endl;
        return false;
    }
    w = Edge[v1][v2];
    return true;
}
template <typename T, typename E>
int Graphmtx<T, E>::getFirstNeighbor(int v) const
{
    if (v < 0 || v >= numVertices)
    {
        std::cout << v << " is out of range, getFirstNeighbor() failed" << std::endl;
        return -1;
    }
    for (int i = 0; i < numVertices; ++i)
    {
        if (i != v && Edge[v][i] != noEdge)
        {
            return i;
        }
    }
    return -1;
}
template <typename T, typename E>
int Graphmtx<T, E>::getNextNeighbor(int v, int w) const
{
    if (v < 0 || v >= numVertices || w < 0 || w >= numVertices)
    {
        std::cout << v << " or " << w << " is out of range, getNextNeighbor() failed" << std::endl;
        return -1;
    }
    for (int i = w + 1; i < numVertices; ++i)
    {
        if (i != v && Edge[v][i] != noEdge)
        {
            return i;
        }
    }
    return -1;
}
template <typename T, typename E>
bool Graphmtx<T, E>::InsertVertex(const T &vertex)
{
    if (numVertices == maxVertices)
    {
        std::cout << "Graph is full, InsertVertex() failed" << std::endl;
        return false;
    }
    int pos = getVertexPos(vertex);
    if (pos != -1)
    {
        std::cout << "The vertex is already in Graph, InsertVertex() failed" << std::endl;
        return false;
    }
    VerticesList[numVertices++] = vertex;
    return true;
}
template <typename T, typename E>
bool Graphmtx<T, E>::InsertEdge(int v1, int v2, const E &edge)
{
    if (v1 < 0 || v1 >= numVertices || v2 < 0 || v2 >= numVertices)
    {
        std::cout << v1 << " or " << v2 << " is out of range, InsertEdge() failed" << std::endl;
        return false;
    }
    if (v1 == v2 || edge == noEdge)
    {
        std::cout << "invalid edge, InsertEdge() failed" << std::endl;
        return false;
    }
    if (Edge[v1][v2] != noEdge)
    {
        std::cout << "There is an edge between " << v1 << " and " << v2 << ", InsertEdge() failed" << std::endl;
        return false;
    }
    Edge[v1][v2] = edge;
    if (directed == false)
    {
        Edge[v2][v1] = edge;
    }
    numEdges++;
    return true;
}
#endif
#ifdef DS_GRAPHLNK_IMPLEMENTATION
template <typename T, typename E>
int Graphlnk<T, E>::getVertexPos(const T &v) const
{
    for (int i = 0; i < numVertices; ++i)
    {
        if (VerticesList[i] == v)
        {
            return i;
        }
    }
    return -1;
}
template <typename T, typename E>
Graphlnk<T, E>::Graphlnk(E noedge, int sz, bool dir) : Graph<T, E>(noedge, sz, dir)
{
    VerticesList = new (std::nothrow) T[maxVertices];
    head = new (std::nothrow) EdgeNode *[maxVertices];
    if (VerticesList == nullptr || head == nullptr)
    {
        std::cerr << "malloc memory failed for Graphlnk.verticesList or head" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        head[i] = new (std::nothrow) EdgeNode();
        if (head[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphlnk.head[i]" << std::endl;
            exit(1);
        }
    }
}
template <typename T, typename E>
Graphlnk<T, E>::~Graphlnk()
{
    for (int i = 0; i < maxVertices; ++i)
    {
        EdgeNode *p = head[i];
        while (p != nullptr)
        {
            EdgeNode *del = p;
            p = p->next;
            delete del;
        }
    }

    delete[] VerticesList;
    delete[] head;
}
template <typename T, typename E>
Graphlnk<T, E>::Graphlnk(const Graphlnk<T, E> &R) : Graph<T, E>(R)
{
    VerticesList = new (std::nothrow) T[maxVertices];
    head = new (std::nothrow) EdgeNode *[maxVertices];
    if (VerticesList == nullptr || head == nullptr)
    {
        std::cerr << "malloc memory failed for Graphlnk.verticesList or head" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        head[i] = new (std::nothrow) EdgeNode();
        if (head[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphlnk.head[i]" << std::endl;
            exit(1);
        }
    }
    for (int i = 0; i < numVertices; ++i)
    {
        VerticesList[i] = R.VerticesList[i];
        EdgeNode *p = R.head[i]->next;
        EdgeNode *q = head[i];
        while (p != nullptr)
        {
            q->next = new (std::nothrow) EdgeNode(p->adjvex, p->weight);
            if (q->next == nullptr)
            {
                std::cerr << "malloc memory failed for Graphlnk.q->next" << std::endl;
                exit(1);
            }
            q = q->next;
            p = p->next;
        }
    }
}
template <typename T, typename E>
Graphlnk<T, E> &Graphlnk<T, E>::operator=(const Graphlnk<T, E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        EdgeNode *p = head[i];
        while (p != nullptr)
        {
            EdgeNode *del = p;
            p = p->next;
            delete del;
        }
    }
    delete[] VerticesList;
    delete[] head;

    maxVertices = R.maxVertices;
    numEdges = R.numEdges;
    numVertices = R.numVertices;
    directed = R.directed;
    noEdge = R.noEdge;

    VerticesList = new (std::nothrow) T[maxVertices];
    head = new (std::nothrow) EdgeNode *[maxVertices];
    if (VerticesList == nullptr || head == nullptr)
    {
        std::cerr << "malloc memory failed for Graphlnk.verticesList or head" << std::endl;
        exit(1);
    }
    for (int i = 0; i < maxVertices; ++i)
    {
        head[i] = new (std::nothrow) EdgeNode();
        if (head[i] == nullptr)
        {
            std::cerr << "malloc memory failed for Graphlnk.head[i]" << std::endl;
            exit(1);
        }
    }
    for (int i = 0; i < numVertices; ++i)
    {
        VerticesList[i] = R.VerticesList[i];
        EdgeNode *p = R.head[i]->next;
        EdgeNode *q = head[i];
        while (p != nullptr)
        {
            q->next = new (std::nothrow) EdgeNode(p->adjvex, p->weight);
            if (q->next == nullptr)
            {
                std::cerr << "malloc memory failed for Graphlnk.q->next" << std::endl;
                exit(1);
            }
            q = q->next;
            p = p->next;
        }
    }
    return *this;
}
template <typename T, typename E>
bool Graphlnk<T, E>::getValue(int i, T &x) const
{
    if (i < 0 || i >= numVertices)
    {
        std::cout << i << " is out of range, getValue() failed" << std::endl;
        return false;
    }
    x = VerticesList[i];
    return true;
}
template <typename T, typename E>
bool Graphlnk<T, E>::getWeight(int v1, int v2, E &w) const
{
    if (v1 < 0 || v1 >= numVertices || v2 < 0 || v2 >= numVertices)
    {
        std::cout << v1 << " or " << v2 << " is out of range, getWeight() failed" << std::endl;
        return false;
    }
    if (v1 == v2)
    {
        w = E();
        return true;
    }
    EdgeNode *p = head[v1]->next;
    while (p != nullptr)
    {
        if (p->adjvex == v2)
        {
            w = p->weight;
            return true;
        }
        p = p->next;
    }
    w = noEdge;
    return true;
}
template <typename T, typename E>
int Graphlnk<T, E>::getFirstNeighbor(int v) const
{
    if (v < 0 || v >= numVertices)
    {
        std::cout << v << " is out of range, getFirstNeighbor() failed" << std::endl;
        return -1;
    }
    EdgeNode *p = head[v]->next;
    return p ? p->adjvex : -1;
}
template <typename T, typename E>
int Graphlnk<T, E>::getNextNeighbor(int v, int w) const
{
    if (v < 0 || v >= numVertices || w < 0 || w >= numVertices)
    {
        std::cout << v << " or " << w << " is out of range, getNextNeighbor() failed" << std::endl;
        return -1;
    }
    int re = -1;
    EdgeNode *p = head[v]->next;
    while (p != nullptr)
    {
        if (p->adjvex <= w)
        {
            p = p->next;
        }
        else
        {
            re = p->adjvex;
            break;
        }
    }
    return re;
}
template <typename T, typename E>
bool Graphlnk<T, E>::InsertVertex(const T &vertex)
{
    if (numVertices == maxVertices)
    {
        std::cout << "Graph is full, InsertVertex() failed" << std::endl;
        return false;
    }
    int pos = getVertexPos(vertex);
    if (pos != -1)
    {
        std::cout << "The vertex is already in Graph, InsertVertex() failed" << std::endl;
        return false;
    }
    VerticesList[numVertices] = vertex;
    numVertices++;
    return true;
}
template <typename T, typename E>
bool Graphlnk<T, E>::InsertEdge(int v1, int v2, const E &edge)
{
    if (v1 < 0 || v1 >= numVertices || v2 < 0 || v2 >= numVertices)
    {
        std::cout << v1 << " or " << v2 << " is out of range, InsertEdge() failed" << std::endl;
        return false;
    }
    if (v1 == v2 || edge == noEdge)
    {
        std::cout << "invalid edge, InsertEdge() failed" << std::endl;
        return false;
    }
    EdgeNode *p = head[v1]->next, *prev = head[v1];
    while (p != nullptr)
    {
        if (p->adjvex < v2)
        {
            prev = p;
            p = p->next;
        }
        else
        {
            break;
        }
    }
    if (p != nullptr && p->adjvex == v2)
    {
        std::cout << "There is an edge between " << v1 << " and " << v2 << ", InsertEdge() failed" << std::endl;
        return false;
    }
    EdgeNode *node = new (std::nothrow) EdgeNode(v2, edge);
    if (node == nullptr)
    {
        std::cerr << "malloc memory failed for Graphlnk.node" << std::endl;
        exit(1);
    }
    node->next = p;
    prev->next = node;
    if (directed == false)
    {
        p = head[v2]->next, prev = head[v2];
        while (p != nullptr)
        {
            if (p->adjvex < v1)
            {
                prev = p;
                p = p->next;
            }
            else
            {
                break;
            }
        }
        node = new (std::nothrow) EdgeNode(v1, edge);
        if (node == nullptr)
        {
            std::cerr << "malloc memory failed for Graphlnk.node" << std::endl;
            exit(1);
        }
        node->next = p;
        prev->next = node;
    }
    numEdges++;
    return true;
}
#endif
#ifdef DS_MINSPANTREE_IMPLEMENTATION
template <typename E>
MinSpanTree<E>::MinSpanTree(int sz)
{
    maxSize = sz;
    edge = new (std::nothrow) MSTEdgeNode<E>[sz];
    if (edge == nullptr)
    {
        std::cerr << "malloc memory failed for MinSpanTree.edge" << std::endl;
        exit(1);
    }
    n = 0;
}
template <typename E>
MinSpanTree<E>::~MinSpanTree()
{
    delete[] edge;
}
template <typename E>
MinSpanTree<E>::MinSpanTree(const MinSpanTree<E> &R)
{
    maxSize = R.maxSize;
    n = R.n;
    edge = new (std::nothrow) MSTEdgeNode<E>[maxSize];
    if (edge == nullptr)
    {
        std::cerr << "malloc memory failed for MinSpanTree.edge" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        edge[i] = R.edge[i];
    }
}
template <typename E>
MinSpanTree<E> &MinSpanTree<E>::operator=(const MinSpanTree<E> &R)
{
    if (this == &R)
    {
        return *this;
    }
    delete[] edge;
    maxSize = R.maxSize;
    n = R.n;
    edge = new (std::nothrow) MSTEdgeNode<E>[maxSize];
    if (edge == nullptr)
    {
        std::cerr << "malloc memory failed for MinSpanTree.edge" << std::endl;
        exit(1);
    }
    for (int i = 0; i < n; ++i)
    {
        edge[i] = R.edge[i];
    }
    return *this;
}
template <typename E>
bool MinSpanTree<E>::Insert(const MSTEdgeNode<E> &item)
{
    if (n == maxSize)
    {
        std::cout << "MinSpanTree is full, Insert() failed" << std::endl;
        return false;
    }
    edge[n++] = item;
    return true;
}
template <typename E>
int MinSpanTree<E>::Length() const
{
    return n;
}
template <typename E>
bool MinSpanTree<E>::getNode(int i, MSTEdgeNode<E> &out) const
{
    if (i < 0 || i >= n)
    {
        std::cout << i << " is out of range, getNode() failed" << std::endl;
        return false;
    }
    out = edge[i];
    return true;
}
template <typename E>
void MinSpanTree<E>::MakeEmpty()
{
    n = 0;
}
#endif
#endif // DATASTRUCTURE