#include <iostream>
#include <queue>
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

void LevelOrder(BiTree T)
{
    if(!T) return;
    queue<BiTNode*> q;
    q.push(T);
    while(!q.empty())
    {
        BiTNode* p = q.front();
        q.pop();
        cout << p->data << " ";
        if(p->lchild) q.push(p->lchild);
        if(p->rchild) q.push(p->rchild);
    }
}

int main()
{
    char s[] = "ABC##D##EF###";
    pos = 0;   // 一定要重置！
    BiTree T = nullptr;
    CreateBiTree(T, s);
    cout << "层次遍历结果：";
    LevelOrder(T);
    return 0;
}
