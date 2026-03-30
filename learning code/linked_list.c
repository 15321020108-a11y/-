#include<stdio.h>
#include<stdlib.h>
/*链表节点结构体*/
//结构体定义,节点类型定义时结构体未定义完成
typedef struct ListNode{
    int val;
    struct ListNode *next;
}ListNode;

/*构造函数*/
//创建空指针，通过内存添加进行赋值
// 链表,分配内存，next指向,val值（函数返回指针）
ListNode *newListNode(int val){
    ListNode *node;
    node=(ListNode*)malloc(sizeof(ListNode));
    node->next=NULL;
    node->val=val;
    return node;
}

/*初始化链表*/
//在使用初始函数建造节点后连接链表
//建立连接，赋值，使用构造函数去初始化接点(初始化接点返回指针)
// ListNode *n0=newListNode(1);
// ListNode *n1=newListNode(3);
// ListNode *n2=newListNode(2);
// ListNode *n3=newListNode(5);
// ListNode *n4=newListNode(4);
// n0->next=n1;
int main(){
    ListNode *n0=newListNode(1);
    ListNode *n1=newListNode(3);
    ListNode *n2=newListNode(2);
    ListNode *n3=newListNode(5);
    ListNode *n4=newListNode(4);
    n0->next=n1;
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
}

/*在链表的节点n0之后插入接点p*/
//n0的next和n1的位置、
void insert(ListNode *n0,ListNode *p){
    ListNode *n1 = n0->next;
    n0->next = p;
    p->next = n1;
}

/*删除节点*/
//前一个节点引用连接到下下个节点
void removeItem(ListNode *n0){
    if(!n0->next){
        return;
    }
    ListNode *p=n0->next;
    ListNode *n1=p->next;
    n0->next=n1;
    free(p);
}

/*访问节点*/
//循环结构，返回指针(),访问数超出链表数情况
ListNode *access(ListNode *head,int index){
    while(index){
        if(head==NULL){
            return NULL;
        }
        head=head->next;
    }
    return head;
}

/*查找节点*/
//val值对比，返回指针
int find(ListNode *head,int target){
    int index=0;
    while(head){
        if(head->val==target)
            return index;
        head=head->next;
        index++;
    }
    return -1;
}

/*双向链表结构体*/
typedef struct ListNode{
    int val;
    struct ListNode *next;
    struct ListNode *prev;
}ListNode;

/*构造函数*/
ListNode *newListNode(int val){
    ListNode *node;
    node=(ListNode*)malloc(sizeof(ListNode));
    node->val=val;
    node->next=NULL;
    node->prev=NULL;
}

