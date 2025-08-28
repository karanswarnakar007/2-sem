#include <stdio.h>
#include <malloc.h>

struct node{
    int data;
    struct node *link;
}*start;
void creatList(int data){
    struct node *q,*temp;
    temp = (struct node*)malloc(sizeof(struct node));
    temp->data =data;
    temp->link= NULL;

    if (start = NULL)
    {
        start = temp;
    }else
    {
        q = start;
        while(q->link!=NULL){
            q = q->link;
        }
        q->link = temp;
    }   
}
