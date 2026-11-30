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

int CountNode(BiTree T)
{
    if(T == nullptr)
        return 0;
    return CountNode(T->lchild) + CountNode(T->rchild) + 1;
}

int main()
{
    char s[] = "ABC##D##EF###";
    pos = 0;
    BiTree T = nullptr;
    CreateBiTree(T, s);
    cout << "结点总数：" << CountNode(T) << endl;
    return 0;
}
