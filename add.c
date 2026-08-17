#include "apc.h"

void addition(node *tail1, node *tail2, node **headR, node **tailR)
{
    node*temp1=tail1;
    node*temp2=tail2;
    int carry=0;

    while(temp1 || temp2)
    {
        int res=0;
        if(temp1!=NULL)
        {
            res=temp1->data;
            temp1=temp1->prev;
        }
        if(temp2!=NULL)
        {
            res+=temp2->data;
            temp2=temp2->prev;
        }
        res+=carry;
        carry=res/10;
        res=res%10;
        insert_first(headR,tailR,res);
    }
    if(carry)
    {
        insert_first(headR,tailR,carry);
    }
}
