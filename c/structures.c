#include<stdio.h>
#include<stdlib.h>

typedef struct
{
    char name[20];
    int r_no;
    int class;
    int marks[5];
    int total;
    float percent;
}students;

int main()
{   
    students* read( students*,int);
    void print( students*, int);
    int list_no;
    students *st;
    printf("Enter the number of students: ");
    scanf("%d",&list_no);
    st= malloc(sizeof(students)*list_no);
    st = read(st,list_no);
    print(st,list_no);

}
 students *read( students *n, int len)
{ 
    int i,j,total;
    for(j=0;j<len;j++)
{
    printf("\nEnter the student details now: \nEnter the name: ");
    scanf("%s",n[j].name);
    printf("\nEnter the class: ");
    scanf("%d",&n[j].class);
    printf("\nEnter the roll number: ");
    scanf("%d",&n[j].r_no);
    printf("\nEnter the marks: ");
    for (i=0;i<5;i++)
        {
            scanf("%d",&n[j].marks[i]);
        }
        total=0;
    for(i=0;i<5;i++)
    {
        total=total+n[j].marks[i];
    }
    n[j].percent= total*100.00/500;
    
}
return(n);
}
void print( students *n, int len)
{
    int j;
    for(j=0;j<len;j++)
    {
        printf("\nRESULT\n___________________________________________________________________________");
        printf("\nNAME: %s\nCLASS: %d\nROLL NUMBER: %d got %f percent\nCONGRATULATIONS WITH YOUR RESULTS.",n[j].name,n[j].class,n[j].r_no,n[j].percent);
    }
}