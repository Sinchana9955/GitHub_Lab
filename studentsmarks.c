#include<stdio.h>
typedef struct{
	int rollNo;
	char name[50];
	float marks;
	}student;
	int main(void);
student students[]={
{1,"ASHA",80},
{2,"BHARATH",65},
{3,"charan",90},
{4,"DIVYA",55},
{5,"ESHAN",75}};
int n=sizeof (students)/sizeof (students[0]);
float total=0.0;
for(inti=0; i<n; i++)
total+=students[i].marks;
float average =total/n;
printf("average marks=%.2f\n\n",average);
printf("students scoring above average=\n");
for (int;i<n;i++){
	if (students[i].marks>average){
	printf ("%d-%s-%.2f\n";
	students[i].rollNo,
	students[i].name,
	students[i].marks);}}
printf("\n students scoring below average:\n");
for(int i=0;i<n;i++){
if (students[i].marks<average){
printf("%d-%s-%.2f\n")
	if (students[i].rollNo,
	students[i].name,
	students[i].marks);}}
printf("\n students scoring equal to average:\n");	
	for (int;i<n;i++){
	if (students[i].marks>average){
	printf ("%d-%s-%.2f\n";
	students[i].rollNo,
	students[i].name,
	students[i].marks);}}
	return 0;
