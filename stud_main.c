#include<stdio.h>
#include<stdlib.h>
#include"student.h"
struct student *head=NULL;
int main()
{
	char ch;
	while(1)
	{
		printf("\n******STUDENT RECORD MENU******\n");
		printf("a/A : Add new record\n");//
		printf("d/D : Delete a record\n");//
		printf("s/S : Show the record\n");//
		printf("m/M : Modify a record\n");//
		printf("v/V : Save record\n");//
		printf("e/E : Exit\n");
		printf("t/T : Sort the list\n");//
		printf("l/L : delete all record\n");//
		printf("r/R : Reverse the link\n");

		printf("\nEnter your choice:\n");
		scanf(" %c",&ch);

		switch(ch)
		{
			case'a':
			case 'A':stud_add();break;
			case's':
			case 'S':stud_show();break;
			case'l':
			case 'L':stud_delall();break;
			case'v':
			case 'V':stud_save();break;
			case't':
			case 'T':stud_sort();break;
			case'd':
			case 'D':stud_del();break;
			case'm':
			case 'M':stud_mod();break;
			case'r':
			case 'R':stud_rev();break;

		}
	}
}
