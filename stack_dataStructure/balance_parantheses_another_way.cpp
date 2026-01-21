#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

char stack_A[MAX];
int c;
int top =-1;

char push(char c){
if(top==MAX-1){
printf("Erorr is overflow\n");
}
top ++;
stack_A[top] = c;
return c;
}
char pop(){
if(top==-1){
printf("Error of lowerflow\n");
}
top--;
}

int main(){
char exp[MAX];
printf("Enter the thing\n");
scanf("%s",exp);
int i;
for(i=0;i<strlen(exp);i++){
if(exp[i]=='('||exp[i]=='{'||exp[i]=='['){
push(exp[i]);
}
else if (exp[i]==')'||exp[i]=='}'||exp[i]=="]"){
if (top == -1 || exp[i] != c){

        }
    }    else{
             pop();
     }
}

if (top == -1){
    printf("True\n");
} else{
    printf("False\n");
}
}
