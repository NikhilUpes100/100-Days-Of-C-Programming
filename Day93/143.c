#include<stdio.h>
struct Student{
    char name[50];
    int roll_no;
    int marks;
};
int main(){
    int n,i,max=0;
    scanf("%d",&n);
    struct Student s[n];
    for(i=0;i<n;i++)
        scanf("%s %d %d",s[i].name,&s[i].roll_no,&s[i].marks);
    for(i=1;i<n;i++)
        if(s[i].marks>s[max].marks)
            max=i;
    printf("Topper: %s (Marks: %d)",s[max].name,s[max].marks);
    return 0;
}
