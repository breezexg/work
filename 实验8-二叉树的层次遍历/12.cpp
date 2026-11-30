#include <iostream>
using namespace std;
typedef char DataType;
struct BiTNode
{
    DataType data;
    BiTNode *lchild, *rchild;
};
typedef BiTNode* BiTree;
int pos = 0;

void CreateBiTree(BiTree &T, char str[])
{
    char ch = str[pos++];
    if(ch == '#')
        T = nullptr;
    else
    {
        T = new BiTNode;
        T->data = ch;
        CreateBiTree(T->lchild, str);
        CreateBiTree(T->rchild, str);
    }
}

void PreOrder(BiTree T)
{
    if(T)
    {
        cout << T->data << " ";
        PreOrder(T->lchild);
        PreOrder(T->rchild);
    }
}

int main()
{
    char s[] = "ABC##D##EF###"; // 题目原版序列！
    pos = 0;  // 重点重置！
    BiTree T = nullptr;
    CreateBiTree(T, s);
    cout << "先序遍历：";
    PreOrder(T);
    return 0;
}
