#include<stdio.h>
#include<string.h>
enum Gender{MALE,FEMALE,OTHER};
struct Person{
    enum Gender gender;
};
int main(){
    char s[20];
    struct Person p;
    printf("Enter the String\n");
    gets(s);
    if(strcmp(s,"Gender=MALE")==0||strcmp(s,"MALE")==0)
        p.gender=MALE;
    else if(strcmp(s,"Gender=FEMALE")==0||strcmp(s,"FEMALE")==0)
        p.gender=FEMALE;
    else
        p.gender=OTHER;
    if(p.gender==MALE)
        printf("Male");
    else if(p.gender==FEMALE)
        printf("Female");
    else
        printf("Other");
    return 0;
}
