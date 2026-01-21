#include<bits/stdc++.h>
using namespace std;
int  Stack[20];
int top = -1;

void push(int Operand)
{
    if(Operand >= 48 && Operand <= 57)
    {
        Operand = Operand - '0'; ///Operand = Operand - 48 ascii value of 0 = 48
    }

    Stack[++top] = Operand;
}
int pop()
{
    return Stack[top--];
}
int perform(char Operator, int op1, int op2)
{
    int ans = 0;
    if(Operator == '+')
    {
        ans = op1+op2;
        return ans;
    }
    else if(Operator == '-')
    {
        ans = op1-op2;
        return ans;
    }
    else if(Operator == '*')
    {
        return op1*op2;
        //return ans;
    }
    else if(Operator == '/')
    {
        ans = op1/op2;
        return ans;
    }



}
int main()
{
   // int c = 48 - '0';
    //cout << c;
    char exp[20];
    cout << "Enter the expression :" << endl;
    cin >> exp;
    int len = strlen(exp);
    for(int i = 0; i < len; ++i)
    {
        ///if expression is an operator
        if(exp[i] >= '0' && exp[i] <= '9')/// check is digit
        {
            push(exp[i]);
        }
        else if(exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/')
        {
            int operand2 = pop();
            int operand1 = pop();
            cout << operand1 << " " << operand2 << endl;
            int result = perform(exp[i],operand1,operand2);
            cout << "res " <<  result << endl;;
            push(result);
         }
    }
    cout << "Answer = " << Stack[top];
}
