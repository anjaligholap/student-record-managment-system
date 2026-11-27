#include<stdio.h>
#include"student.h"
void stud_save()
{
struct student *temp;
FILE *fp=fopen("student.data","w");
if(fp==0)
{
printf("file doesnt exist\n");
return;
}
temp=head;
while(temp)
{
fprintf(fp,"%d %s %f\n",temp->roll,temp->name,temp->percentage);
temp=temp->next;
}
fclose(fp);
printf("Records successfully saved\n");
}
