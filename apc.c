#include "apc.h"

// Function definitions

/*validating operands*/
int cla_validation(int argc, char *argv[])
{
	if(argc==4)
	{
		for(int i=0;argv[1][i]!='\0';i++)
		{
			if(argv[1][i]<'0' || argv[1][i]>'9')
			{
				return FAILURE;
			}
		}
		for(int i=0;argv[3][i]!=0;i++)
		{
			if(argv[3][i]<'0' || argv[3][i]>'9')
			{
				return FAILURE;
			}
		}
		return SUCCESS;
	}
	return FAILURE;
}

/*to create list*/
void create_list(char *opr, node **head, node **tail)
{
    int i=0;
	while(opr[i])
	{
		int digit=opr[i]-'0';
		insert_last(head,tail,digit);
        i++;
	}
}

/*insert last*/
int insert_last(node **head, node **tail, int data)
{
    node*new=malloc(sizeof(node));   
    new->data=data;
	new->next=NULL;
	new->prev=NULL;
    if(*head==NULL)
    {
        *head=new;
    }
    else
    {
        new->prev=*tail;
        (*tail)->next=new;
    }
    *tail=new;
    return SUCCESS;
}

/*insert first*/
int insert_first(node **head, node **tail, int data)
{
    node*new=malloc(sizeof(node));   
    new->data=data;
	new->prev=NULL;
	new->next=NULL;
    if(*head==NULL)
    {
        *tail=new;
    }
    else
    {
       new->next=*head;
       (*head)->prev=new;
    }
    *head=new;
    return SUCCESS;
}

/*print list*/
void print_list(node *head)
{
    /* Cheking the list is empty or not */
	if (head == NULL)
	{
		printf("INFO : List is empty\n");
	}
	else
	{
	    while (head)		
	    {
		    /* Printing the list */
		    printf("%d", head -> data);

		    /* Travering in forward direction */
		    head = head -> next;
	    }
		printf("\n");
    }
}

/*compare the lists*/
int compare_list(node *head1, node *head2)
{
	int len1=list_len(head1);
	int len2=list_len(head2);
	if(len1>len2)
	return OPERAND1;
	else if(len2>len1)
	return OPERAND2;
	else
	{
		while(head1)
		{
			if(head1->data > head2->data)
			return OPERAND1;
			else if(head2->data > head1->data)
			return OPERAND2;
			head1=head1->next;
			head2=head2->next;
		}
		return SAME;
	}
}

/*To find lists length*/
int list_len(node *head)
{
	node*temp=head;
	int count=1;
	while(temp->next)
	{
		count++;
		temp=temp->next;
	}
	return count;
}

/*remove zeros*/
void remove_pre_zeros(node **head)
{
    while(*head && (*head)->data == 0 && (*head)->next)
    {
        node *temp = *head;

        *head = (*head)->next;
        (*head)->prev = NULL;

        free(temp);
    }
}

/*to delete the list*/
int delete_list(node **head, node **tail)
{
	node*temp1=NULL;
    node*temp2=*head;
    if(*head==NULL)
    return FAILURE;
    
    while(temp2)
    {
        temp1=temp2;
        temp2=temp2->next;
        free(temp1);
    }
    *head=NULL;
    *tail=NULL;
    
    return SUCCESS;
}

/*sign validation*/
int get_sign(char **opr)
{
    int sign = 1;

    if((*opr)[0] == '-')
    {
        sign = -1;
        (*opr)++;
    }
    else if((*opr)[0] == '+')
    {
        (*opr)++;
    }

    return sign;
}