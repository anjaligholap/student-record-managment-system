#include<stdio.h>
#include<string.h>
#include"student.h"
#include<stdlib.h>
void stud_mod()
{
	char ch;
	printf("Search by:\n");
	printf("R/r : search by roll no:\n");
	printf("N/n : search by name:\n");
	printf("P/p : search by percentage:\n");
	printf("Enter choice: ");
	scanf(" %c",&ch);

	if(ch=='n'||ch=='N')
		mod_name();
	else if(ch=='r'||ch=='R')
		mod_roll();
	else if(ch=='p'||ch=='P')
		mod_percent();
	else 
		printf("Invalid input\n");
}

void mod_roll()
{
	struct student *t;
	int roll;
	printf("Enter roll no:");
	scanf("%d",&roll);
	t=head;
	while(t)
	{
		if(t->roll==roll)
			break;
		t=t->next;
	}
	if(t==NULL)
	{
		printf("Record not found\n");
		return;
	}
	printf("CURRENT RECORD DETAILS-------\n%d %s %f\n",t->roll,t->name,t->percentage);
	printf("Enter new Percentage:\n");
	scanf("%f",&t->percentage);
	printf("Enter new name:\n");
	scanf("%s",t->name);
	printf("Record modified.......\n");

}
void mod_name()
{
	struct student *t;
	char name[20];
	int roll,c=0;
	printf("Enter name:\n");
	scanf("%s",name);
	t=head;
	while(t)
	{
		if(strcmp(t->name,name)==0)
		{
			printf("CURRENT RECORD DETAILS-----------------------------\n%d %s %f\n",t->roll,t->name,t->percentage);
			c++;
		}
		t=t->next;
	}
	if(c==0)
	{
		printf("Record not found\n");
		return;
	}
	printf("Enter  roll no to modify:\n");
	scanf("%d",&roll);
	t=head;
	while(t)
	{
		if(t->roll==roll && strcmp(t->name,name)==0)
			break;
		t=t->next;
	}
	if(t==NULL)
	{
		printf("invalid roll no\n");
		return;
	}	
	printf("Enter new Percentage:\n");
	scanf("%f",&t->percentage);
	printf("Enter new name:\n");
	scanf("%s",t->name);
	printf("Record modified.......\n");
	
}

void mod_percent()
{
	struct student *t;
	float per;
	int roll,c=0;
	printf("Enter percent:\n");
	scanf("%f",&per);
	t=head;
	while(t)
	{
		if(t->percentage==per)
		{
			printf("CURRENT RECORD DETAILS-----------------------------\n%d %s %f\n",t->roll,t->name,t->percentage);
			c++;
		}
		t=t->next;
	}
	if(c==0)
	{
		printf("Record not found\n");
		return;
	}
	printf("Enter to  roll no modify:\n");
	scanf("%d",&roll);
	t=head;
	while(t)
	{
		if(t->roll==roll && t->percentage)
			break;
		t=t->next;
	}
	if(t==NULL)
	{
		printf("invalid roll no\n");
		return;
	}	
	printf("Enter new Percentage:\n");
	scanf("%f",&t->percentage);
	printf("Enter new name:\n");
	scanf("%s",t->name);
	printf("Record modified.......\n");
}



