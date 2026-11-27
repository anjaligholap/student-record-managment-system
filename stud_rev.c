#include<stdio.h>
#include"student.h"
#include<stdlib.h>
void stud_rev()
{
	int i,c=countnode();
	struct student **a,*t;
	if(head==NULL)
	{
		printf("no record\n");
		return;	
	}
	if(c>1){
		a=malloc(sizeof(struct student*)*c);

		t=head;
		i=0;
		while(t!=NULL)
		{
			a[i]=t;
			t=t->next;
			i++;
		}

		for(int i=c-1;i>0;i--)
		{
			a[i]->next=a[i-1];
		}
		a[0]->next=0;
		head=a[c-1];

		free(a);





	}
	printf("LINK REVERESED.....\n");
}
int countnode()
{
	int c=0;
	struct student *t;
	t=head;
	while(t)
	{
		c++;
		t=t->next;
	}
	return c;
}

