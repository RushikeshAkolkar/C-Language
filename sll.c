#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
typedef struct node
{
	int data;
	struct node*next;
}node;
node *create(int n);
void print(node *p);
int count(node *q,int a);
main()
{
	node *HEAD,*head,*p;
	int n,val,no,ch,o;
	printf("how many nodes do you want");
	scanf("%d",&n);
	while(1)
	{
		printf("\n1.create node in sll ");
		printf("\n2.print node in sll ");
		printf("\n3.exit ");
		printf("\n4.count node in sll");
		printf("\nEnter your choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1 :HEAD=create(n);
					head=HEAD;
					p=HEAD;
			break;
			case 2 :print(head);
			break;
			case 3 :exit(1);
			break;
			case 4 :
					o=count(p,n);
					printf("The Number Of Nodes Are =%d",o);
			break;
			default:
				printf("Invalid choice");
		}
	}
	getch();
}
node *create(int n)
{
	int i;
	node *head,*p;
	printf("enter value you want");
	head=(node*)malloc(sizeof(node));
	scanf("%d",&(head->data));
	head->next=NULL;
	p=head;
	for(i=1;i<n;i++)
	{
		p->next=(node*)malloc(sizeof(node));
		p=p->next;
		printf("enter value you want");
		scanf("%d",&p->data);
		p->next=NULL;
	}
	return(head);
	getch();
}


void print(node *p)
{
	while(p!=NULL)
	{
		printf("<%d__>",p->data);
		p=p->next;
	}
}
int count(node *p,int n)
{
	int cnt=0,i;
	if(p!=NULL)
	{
	for(i=0;i<n;i++)
	{
		p=p->next;
		cnt++;
	}
	}
	return(cnt);
}
