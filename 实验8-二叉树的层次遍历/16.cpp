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

int GetDepth(BiTree T)
{
    if(T == nullptr)
        return 0;
    int left = GetDepth(T->lchild);
    int right = GetDepth(T->rchild);
    return left > right ? left + 1 : right + 1;
}

int main()
{
    char s[] = "ABC##D##EF###";
    pos = 0;
    BiTree T = nullptr;
    CreateBiTree(T, s);
    cout << "二叉树深度：" << GetDepth(T) << endl;
    return 0;
}
