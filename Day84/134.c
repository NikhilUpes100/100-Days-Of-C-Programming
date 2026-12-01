#include<stdio.h>
#include<string.h>
enum status{SUCCESS,FAILURE,TIMEOUT};
int main(){
    char s[100];
    enum status st;
    printf("Enter the String\n");
    gets(s);
    if(strcmp(s,"SUCCESS")==0)
        st=SUCCESS;
    else if(strcmp(s,"FAILURE")==0)
        st=FAILURE;
    else if(strcmp(s,"TIMEOUT")==0)
        st=TIMEOUT;
    if(st==SUCCESS)
        printf("Operation successful");
    else if(st==FAILURE)
        printf("Operation failed");
    else if(st==TIMEOUT)
        printf("Operation timed out");
    return 0;
}
