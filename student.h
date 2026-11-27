struct student
{
int roll;
char name[50];
float percentage;
struct student *next;
};
extern struct student *head;
void stud_add();
void stud_show();
void stud_delall();
void stud_save();
void stud_sort();
void sort_name();
void sort_percent();
void stud_del();
void del_roll();
void del_name();
void mod_name();
void mod_roll();
void mod_percent();
void stud_mod();
int countnode();
void stud_rev();
