#include<stdio.h>
struct Student{
    char name[100];
    int roll_no;
    int marks;
};
int main(){
    struct Student s;
    printf("Enter the String\n");
    gets(s.name);
    scanf("%d %d",&s.roll_no,&s.marks);
    printf("Name: %s | Roll: %d | Marks: %d",s.name,s.roll_no,s.marks);
    return 0;
}
