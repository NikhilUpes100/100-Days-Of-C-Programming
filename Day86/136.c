#include<stdio.h>
#include<string.h>
enum choice{ADD,SUBTRACT,MULTIPLY};
int main(){
    char s[20];
    int a,b;
    enum choice op;
    scanf("%s %d %d",s,&a,&b);
    if(strcmp(s,"ADD")==0)
        op=ADD;
    else if(strcmp(s,"SUBTRACT")==0)
        op=SUBTRACT;
    else if(strcmp(s,"MULTIPLY")==0)
        op=MULTIPLY;
    switch(op){
        case ADD:
            printf("%d",a+b);
            break;
        case SUBTRACT:
            printf("%d",a-b);
            break;
        case MULTIPLY:
            printf("%d",a*b);
            break;
    }
    return 0;
}
