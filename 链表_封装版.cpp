#include<iostream>
using namespace std;

class Node{
    public:
    int D;
    Node *n;
};

class Link{
    private:
    Node *H;
    Node *e;
    int len;

    public:
    Link(){
        H = new Node;
        e = H;
        (*H).n = NULL;
        len = 0;
    }

    void Push(int x){
        Node *c;
        c = new Node;
        (*c).D = x;
        (*c).n = NULL;
        (*e).n = c;
        e = c;
        len = len+1;
    }

    int Get(int al){
        int i;
        Node *c;
        c = H;
        i = 0;
        while(i<al){
            c = (*c).n;
            i = i+1;
        }

        return (*c).D;
    }

    void Insert(int al, int x){
        int i;
        Node *c, *p;
        c = H;
        i = 1;
        while(i<al){
            c = (*c).n;
            i = i+1;
        }

        p = new Node;
        (*p).D = x;
        (*p).n = (*c).n;
        (*c).n = p;
        if(al>len){
            e = p;
        }
        len = len+1;
    }

    void Delete(int al){
        int i;
        Node *c, *p;
        c = H;
        i = 1;
        while(i<al){
            c = (*c).n;
            i = i+1;
        }

        p = (*c).n;
        (*c).n = (*p).n;
        if(al>=len){
            e = c;
        }
        len = len-1;
    }

    void Clear(){
        Node *cur, *next;
        cur = H;
        while(cur!=NULL){
            next = (*cur).n;
            delete cur;
            cur = next;
        }
        delete e;

        H = new Node;
        (*H).n = NULL;
        e = H;
        len = 0;
    }

    int get_len(){
        return len;
    }

    void Order(){
        Node *c;
        c = (*H).n;
        while(c!=NULL){
            cout<<(*c).D<<" ";
            c = (*c).n;
        }
    }

    ~Link(){
        Node *cur, *next;
        cur = H;
        while(cur!=NULL){
            next = (*cur).n;
            delete cur;
            cur = next;
        }
        delete e;
    }
};

int main(){
    int ch, p, x, k, i;
    Link A;
    ch = 0;
    while(ch!=7){
        if(ch == 0){
            cout<<"====================="<<endl;
            cout<<"1 向链表中添加元素"<<endl;
            cout<<"2 查找链表的第i个元素"<<endl;
            cout<<"3 在链表的任意位置插入元素"<<endl;
            cout<<"4 在链表的任意位置删除元素"<<endl;
            cout<<"5 清空链表"<<endl;
            cout<<"6 查看当前链表状态"<<endl;
            cout<<"7 结束进程"<<endl;
            cout<<"====================="<<endl;
            cout<<"请选择您要进行的操作：";
            cin>>ch;
            cout<<"\n";
        }
        if(ch == 1){
            cout<<"请输入您要向链表中添加的元素个数：";
            cin>>k;
            cout<<"请依次输入元素：";
            i = 0;
            while(i<k){
                cin>>x;
                A.Push(x);
                i = i+1;
            }
            ch = 0;
            cout<<"\n";
        }
        if(ch == 2){
            cout<<"请输入您要查找第几个元素：";
            cin>>p;
            cout<<"该链表的第"<<p<<"个元素为："<<A.Get(p)<<endl;
            ch = 0;
            cout<<"\n";
        }
        if(ch == 3){
            cout<<"请输入您要插入的位置：";
            cin>>p;
            cout<<"请输入您要插入的元素：";
            cin>>x;
            A.Insert(p,x);
            ch = 0;
            cout<<"\n";
        }
        if(ch == 4){
            cout<<"请输入您要删除的位置：";
            cin>>p;
            A.Delete(p);
            ch = 0;
            cout<<"\n";
        }
        if(ch==5){
            A.Clear();
            ch = 0;
            cout<<"\n";
        }
        if(ch == 6){
            cout<<"当前链表状态为：";
            A.Order();
            cout<<"\n";
            cout<<"当前链表共有"<<A.get_len()<<"个元素"<<endl;
            ch = 0;
            cout<<"\n";
        }
    }

    return 0;
}