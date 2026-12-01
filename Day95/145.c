#include<stdio.h>
struct Student{
    char name[100];
    int roll_no;
    int marks;
};
struct Student findTopper(struct Student s[],int n){
    int i,max=0;
    for(i=1;i<n;i++)
        if(s[i].marks>s[max].marks)
            max=i;
    return s[max];
}
int main(){
    int n,i;
    scanf("%d",&n);
    struct Student s[n],top;
    for(i=0;i<n;i++)
        scanf("%s %d %d",s[i].name,&s[i].roll_no,&s[i].marks);
    top=findTopper(s,n);
    printf("Top Student: %s | Roll: %d | Marks: %d",top.name,top.roll_no,top.marks);
    return 0;
}
