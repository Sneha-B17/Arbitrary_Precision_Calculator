#include "apc.h"

void division(node *head1, node *head2, node **headR, node **tailR)
{
    node *head_L1=head1, *head_OPR2=head2, *head_OPR1=NULL, *tail_OPR1=NULL, *head_SR=NULL, *tail_SR=NULL;
    node *temp1=head1;
    int count,zero=0;
    node*tail_OPR2=head2;
    while(tail_OPR2->next)
    {
        tail_OPR2=tail_OPR2->next;
    }
    while(temp1)
    {
        insert_last(&head_OPR1,&tail_OPR1,temp1->data);
        remove_pre_zeros(&head_OPR1);
        if(compare_list(head_OPR1,head_OPR2)==OPERAND2)
        {
            if(zero)
            insert_last(headR,tailR,0);
        }
        else
        {
            count=0;
            while(head_OPR1 && compare_list(head_OPR1,head_OPR2)!=OPERAND2)
            {
                subtraction(tail_OPR1,tail_OPR2,&head_SR,&tail_SR);
                //remove_pre_zeros(&head_SR);
                delete_list(&head_OPR1,&tail_OPR1);
                head_OPR1=head_SR;
                tail_OPR1=tail_SR;
                head_SR=NULL;
                tail_SR=NULL;
                count++;
            }
            insert_last(headR,tailR,count);
            zero=1;
           
        }
        temp1=temp1->next;

    }
    remove_pre_zeros(headR);
    print_list(*headR);
}
