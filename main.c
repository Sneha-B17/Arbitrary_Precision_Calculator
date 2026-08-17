/* Name: Sneha B
Date:05-06-2026
Description: The standard integer data types in C have limited storage capacity.
When the number exceeds this limit, arithmetic operations cannot be performed correctly.
This project implements Addition, Subtraction, Multiplication and Division for numbers of arbitrary length using doubly linked lists.*/

#include "apc.h"
int get_sign(char **opr);

int main(int argc, char *argv[])
{
    node *head1 = NULL, *tail1 = NULL, *head2 = NULL, *tail2 = NULL, *headR = NULL, *tailR = NULL;

    // Validation
	if(cla_validation(argc,argv)==FAILURE)
	{
		printf("Invalid arg\n");
		return FAILURE;
	}

	//sign validation
	char *op1 = argv[1];
	char *op2 = argv[3];

	int sign1=get_sign(&op1);
	int sign2=get_sign(&op2);


    // Create 2 lists of operands
	create_list(op1, &head1, &tail1);
	create_list(op2, &head2, &tail2);

	//to print lists
	print_list(head1);
	print_list(head2);


	//to choose which opeartion to perform
    char oper = argv[2][0];

    switch(oper)
    {
	case '+':
		if(sign1 == sign2)
		{
			if(sign1==-1)
			printf("-");
			addition(tail1, tail2, &headR, &tailR);
		}
		else
		{
			if(compare_list(head1, head2) == OPERAND1)
        	{
            	if(sign1 == -1)
                printf("-");
				subtraction(tail1, tail2, &headR, &tailR);
        	}
        	else if(compare_list(head1, head2) == OPERAND2)
        	{
            	if(sign2 == -1)
                printf("-");
				subtraction(tail2, tail1, &headR, &tailR);
        	}
        	else
        	{
            	insert_first(&headR, &tailR, 0);
        	}
		}
		print_list(headR);
	    break;

	case '-':
		if(sign1 != sign2)
		{
			if(sign1 == -1)
			printf("-");
			addition(tail1, tail2, &headR, &tailR);
		}
		else
		{
			if((compare_list(head1, head2))==OPERAND1)
			{
				if(sign1 == -1)
				printf("-");
				subtraction(tail1, tail2, &headR, &tailR);
			}
			else if((compare_list(head1, head2))==OPERAND2)
			{
				if(sign1==1)
				printf("-");
				else
				//printf("-");
				subtraction(tail2, tail1, &headR, &tailR);
			}
			else
			{
				insert_first(&headR,&tailR,0);
			}
		}
		
		print_list(headR);
	    break;

	case 'x':
	case 'X':
		if(sign1 != sign2)
		printf("-");
		multiplication(tail1, tail2,&headR,&tailR);
	    break;

	case '/':
		if(sign1 != sign2)
		printf("-");
		
		division(head1, head2, &headR, &tailR);
	    break;

	default:
	    printf("Invalid operator\n");
    }
}

