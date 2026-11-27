#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void stud_add()
{
	struct student *new,*temp;
	new=malloc(sizeof(struct student)); 
	int roll=1;
	float percentage;
	while(1)
	{
		temp=head;
		while(temp)
		{
			if(temp->roll==roll)
				break;

			temp=temp->next;
		}
		if(temp==NULL)
			break;

		roll++;

	}
	new->roll=roll;

	printf("Enter student name:");
	scanf("%s",new->name);

	printf("Enter student percentage:");
	scanf("%f",&new->percentage);

	new->next=NULL;

	if(head==NULL)
			{
			head=new;
			}
			else
			{
			temp=head;
			while(temp->next)
			{
			temp =temp->next;
			}
			temp->next=new;
			}
			printf("Student data added successfully!\n");
			printf("%s has been allocted roll no : %d\n",new->name,new->roll);

}



























