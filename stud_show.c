#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void stud_show()
{
	struct student *temp;
	if(head==0)
	{
		printf("\n*********************\nNo record present\n*********************\n");
        return;
	}		
	temp=head;

	printf("\nRoll no.   Name   Percentage\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	while(temp)
	{
	   printf("%d         %s       %f\n",temp->roll,temp->name,temp->percentage);



		temp=temp->next;
	}


}



























