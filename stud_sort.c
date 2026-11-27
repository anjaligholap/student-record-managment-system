#include<stdio.h>
#include<string.h>
#include"student.h"
void stud_sort()
{
	char ch;
	printf("Sort by:\n");
	printf("N/n : Name\n");
	printf("P/p : Percentage\n");
	printf("Enter choice: ");
	scanf(" %c",&ch);

	if(ch=='n'||ch=='N')
		sort_name();
	else if(ch=='p'||ch=='P')
		sort_percent();
	else 
		printf("Invalid input\n");
}


void sort_name()
{
	struct student *t,*t1;
	int r;
	float p;
	char n[20];
	t=head;
	while(t)
	{
		t1=t->next;
		while(t1)
		{
			if(strcmp(t->name,t1->name)>0)
			{
				p=t->percentage;
				t->percentage=t1->percentage;
				t1->percentage=p;

				strcpy(n,t->name);
				strcpy(t->name,t1->name);
				strcpy(t1->name,n);
			}
			t1=t1->next;
		}
		t=t->next;
	}
	printf("Successfully sorted based on names\n");

}

void sort_percent()
{
	struct student *t,*t1;
	int r;
	float p;
	char n[20];
	t=head;
	while(t)
	{
		t1=t->next;
		while(t1)
		{
			if(t->percentage<t1->percentage)
			{
				p=t->percentage;
				t->percentage=t1->percentage;
				t1->percentage=p;

				strcpy(n,t->name);
				strcpy(t->name,t1->name);
				strcpy(t1->name,n);
			}
			t1=t1->next;
		}
		t=t->next;
	}
	printf("Successfully sorted based on higher to lower Percentage\n");

}

