#include "apc.h"

void multiplication(node *tail1, node *tail2, node **headAR, node **tailAR)
{
    node *headR1=NULL, *tailR1=NULL, *headR2=NULL, *tailR2=NULL;
    node *temp1=tail1, *temp2=tail2;
    int carry=0, count=0;
    while(temp2)
    {
        count++;
        while(temp1)
        {
            int res=0;
            res=(temp1->data * temp2->data) + carry;
            carry=res/10;
            res%=10;
            if(count==1){
                insert_first(&headR1,&tailR1,res);
            }
            else
            {
                insert_first(&headR2,&tailR2,res);
            }
            temp1=temp1->prev;
        }
        temp1=tail1;
        for(int i=1;i<count;i++)
        {
            insert_last(&headR2, &tailR2, 0);
        }
        if(count>1){
        addition(tailR1, tailR2, headAR, tailAR);
        delete_list(&headR1, &tailR1);
        delete_list(&headR2, &tailR2);
        headR1=*headAR;
        tailR1=*tailAR;
        *headAR=NULL;
        *tailAR=NULL;
        }
        temp2=temp2->prev;
    }
    print_list(headR1);

}
