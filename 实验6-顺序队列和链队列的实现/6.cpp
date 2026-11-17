#include <iostream>
using namespace std;

typedef int Datatype;
struct SeqQueue
{
    int front;
    int rear;
    int maxsize;
    Datatype* elements;
};

// 1. 初始化顺序队列
void InitQueue(SeqQueue &q, int size)
{
    q.maxsize = size;
    q.front = 0;
    q.rear = 0;
    q.elements = new Datatype[q.maxsize];
}

// 2. 判断队列是否为空
bool IsEmpty(SeqQueue q)
{
    return q.front == q.rear;
}

// 3. 判断队列是否满（循环顺序队列，牺牲一个位置区分空和满）
bool IsFull(SeqQueue q)
{
    return (q.rear + 1) % q.maxsize == q.front;
}

// 4. 入队
bool EnQueue(SeqQueue &q, Datatype x)
{
    if (IsFull(q))
    {
        return false;
    }
    q.elements[q.rear] = x;
    q.rear = (q.rear + 1) % q.maxsize;
    return true;
}

// 5. 出队
bool DeQueue(SeqQueue &q, Datatype &x)
{
    if (IsEmpty(q))
    {
        return false;
    }
    x = q.elements[q.front];
    q.front = (q.front + 1) % q.maxsize;
    return true;
}

// 6. 获取队首元素
bool GetFront(SeqQueue q, Datatype &x)
{
    if (IsEmpty(q))
    {
        return false;
    }
    x = q.elements[q.front];
    return true;
}

// 销毁队列，释放内存
void DestroyQueue(SeqQueue &q)
{
    delete[] q.elements;
    q.elements = nullptr;
    q.front = 0;
    q.rear = 0;
    q.maxsize = 0;
}

int main()
{
    SeqQueue q;
    Datatype val;
    InitQueue(q, 6);

    EnQueue(q, 10);
    EnQueue(q, 20);
    EnQueue(q, 30);

    GetFront(q, val);
    cout << "队首元素：" << val << endl;

    DeQueue(q, val);
    cout << "出队元素：" << val << endl;

    GetFront(q, val);
    cout << "新队首：" << val << endl;

    EnQueue(q, 40);
    EnQueue(q, 50);
    EnQueue(q, 60);
    if(IsFull(q))
    {
        cout << "队列已满，无法继续入队" << endl;
    }

    if(IsEmpty(q))
    {
        cout << "队列为空" << endl;
    }
    else
    {
        cout << "队列非空" << endl;
    }

    DestroyQueue(q);
    return 0;
}
