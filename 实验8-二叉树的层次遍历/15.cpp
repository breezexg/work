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

int CountLeaf(BiTree T)
{
    if(T == nullptr)
        return 0;
    if(T->lchild == nullptr && T->rchild == nullptr)
        return 1;
    return CountLeaf(T->lchild) + CountLeaf(T->rchild);
}

int main()
{
    char s[] = "ABC##D##EF###";
    pos = 0;
    BiTree T = nullptr;
    CreateBiTree(T, s);
    cout << "叶子结点总数：" << CountLeaf(T) << endl;
    return 0;
}
