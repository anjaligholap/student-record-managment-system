#include<stdio.h>
#include<string.h>
#include"student.h"
#include<stdlib.h>
void stud_del()
{
	char ch;
	printf("delete by:\n");
	printf("R/r : Enter to delete roll no:\n");
	printf("N/n : Enter to delete name:\n");
	printf("Enter choice: ");
	scanf(" %c",&ch);

	if(ch=='n'||ch=='N')
		del_name();
	else if(ch=='r'||ch=='R')
		del_roll();
	else 
		printf("Invalid input\n");
}

void del_name()
{
	if(head==0)
	{
		printf("NO records found\n");
		return;
	}
	char name[20];
	printf("Enter name to delete\n");
	scanf("%s",name);
	struct student *d=head;
	struct student *prev=NULL;
	while(d)
	{
		if(strcmp(d->name,name)==0)
		{
			if(d==head)
				head=d->next;
			else
				prev->next=d->next;

			free(d);
			return ;
		}
		prev=d;
		d=d->next;
	}
	printf("NAME NOT FOUND...\n");
}


void del_roll()
{
	if(head==0)
	{
		printf("NO records found\n");
		return;
	}
	int roll;
	printf("Enter roll no to delete\n");
	scanf("%d",&roll);
	struct student *d=head;
	struct student *prev=NULL;
	while(d)
	{
		if(d->roll==roll)
		{
			if(d==head)
				head=d->next;
			else
				prev->next=d->next;

			free(d);
			return ;
		}
		prev=d;
		d=d->next;
	}
	printf("ROLL NO. NOT FOUND...\n");
}

