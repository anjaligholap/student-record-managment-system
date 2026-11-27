#include<stdio.h>
#include<stdlib.h>
#include"student.h"
void stud_delall()
{
struct student *temp;

while(head)
{
temp=head;
head=head->next;
free(temp);
}
printf("All records deleted successfully\n ");
}
