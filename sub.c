#include "apc.h"

void subtraction(node *tail1, node *tail2, node **headR, node **tailR)
{
    node*temp1=tail1;
    node*temp2=tail2;
    int borrow=0;
    while(temp1)
    {
        int result=0;
        if(borrow==1)
        {
            temp1->data=temp1->data - 1;
            borrow=0;
        }
        if(temp2==NULL)
        {
            result=temp1->data;
        }
        else
        {
            if(temp1->data < temp2->data)
            {
                temp1->data=temp1->data + 10;
                borrow=1;
            }
            result=temp1->data - temp2->data;
            temp2=temp2->prev;
        }
        insert_first(headR,tailR,result);
        temp1=temp1->prev;
    }
    remove_pre_zeros(headR);
}
