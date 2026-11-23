#include <iostream>
using namespace std;

typedef char Datatype;
struct BiNode
{
    Datatype data;
    BiNode *lchild, *rchild;
};
typedef BiNode* BiTree;

void CreateBiTree(BiTree &T)
{
    char ch;
    if(!(cin >> ch) || ch == '#')
    {
        T = nullptr;
    }
    else
    {
        T = new BiNode;
        T->data = ch;
        T->lchild = T->rchild = nullptr;
        CreateBiTree(T->lchild);
        CreateBiTree(T->rchild);
    }
}

void PreOrder(BiTree T)
{
    if(T == nullptr)   
        return;
    cout << T->data << " ";  
    PreOrder(T->lchild);     
    PreOrder(T->rchild);     
}

void InOrder(BiTree T)
{
    if(T == nullptr)
        return;
    InOrder(T->lchild);
    cout << T->data << " ";
    InOrder(T->rchild);
}

void PostOrder(BiTree T)
{
    if(T == nullptr)
        return;
    PostOrder(T->lchild);
    PostOrder(T->rchild);
    cout << T->data << " ";
}

int main()
{
    BiTree T;
    cout << "输入先序创建序列(样例 ABC#D##EF#### )：";
    CreateBiTree(T);

    cout << "\n先序遍历：";
    PreOrder(T);
    cout << "\n中序遍历：";
    InOrder(T);
    cout << "\n后序遍历：";
    PostOrder(T);
    cout << endl;
    return 0;
}
