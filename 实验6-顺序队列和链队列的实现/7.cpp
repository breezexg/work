#include <iostream>
using namespace std;

typedef int Datatype;
struct Node
{
    Datatype data;
    Node* next;
};
struct LinkQueue
{
    Node* front;
    Node* rear;
};

// 1. 初始化空链队列
void InitQueue(LinkQueue &q)
{
    q.front = q.rear = nullptr;
}

// 2. 判断链队列是否为空
bool IsEmpty(LinkQueue q)
{
    return q.front == nullptr;
}

// 3. 入队
bool EnQueue(LinkQueue &q, Datatype x)
{
    Node* newnode = new Node;
    newnode->data = x;
    newnode->next = nullptr;
    if (IsEmpty(q))
    {
        q.front = q.rear = newnode;
    }
    else
    {
        q.rear->next = newnode;
        q.rear = newnode;
    }
    return true;
}

// 4. 出队
bool DeQueue(LinkQueue &q, Datatype &x)
{
    if (IsEmpty(q))
    {
        return false;
    }
    Node* p = q.front;
    x = p->data;
    q.front = q.front->next;
    delete p;
    // 如果删完变成空，队尾置空
    if (q.front == nullptr)
    {
        q.rear = nullptr;
    }
    return true;
}

// 5. 获取队首元素
bool GetFront(LinkQueue q, Datatype &x)
{
    if (IsEmpty(q))
    {
        return false;
    }
    x = q.front->data;
    return true;
}

// 销毁队列（附加，释放内存）
void DestroyQueue(LinkQueue &q)
{
    Datatype tmp;
    while (!IsEmpty(q))
    {
        DeQueue(q, tmp);
    }
}

// 测试
int main()
{
    LinkQueue q;
    Datatype val;
    InitQueue(q);

    EnQueue(q, 11);
    EnQueue(q, 22);
    EnQueue(q, 33);

    GetFront(q, val);
    cout << "队首：" << val << endl;

    DeQueue(q, val);
    cout << "出队：" << val << endl;

    GetFront(q, val);
    cout << "新队首：" << val << endl;

    DestroyQueue(q);
    return 0;
}
