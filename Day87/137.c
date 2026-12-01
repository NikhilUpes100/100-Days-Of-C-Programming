#include<stdio.h>
#include<string.h>
enum roles{ADMIN,USER,GUEST};
int main(){
    char s[100];
    enum roles r;
    printf("Enter the String\n");
    gets(s);
    if(strcmp(s,"ADMIN")==0)
        r=ADMIN;
    else if(strcmp(s,"USER")==0)
        r=USER;
    else if(strcmp(s,"GUEST")==0)
        r=GUEST;
    if(r==ADMIN)
        printf("Welcome Admin!");
    else if(r==USER)
        printf("Welcome User!");
    else if(r==GUEST)
        printf("Welcome Guest!");
    return 0;
}
