#include<stdio.h>
#include<ctype.h>
#define max 100

char s[max];
int top=-1;

void push(char ch){
    s[++top]=ch;
}

char pop(){
    return s[top--];
}

int precedence(char ch){
    switch(ch){
        case '^':
        return 3;
        case '*':
        case '/':
        case '%':
        return 2;
        case '+':
        case '-':
        return 1;
    }
}

void infixtopostfix(char infix[], char postfix[]){
    char ch;
    int i=0,j=0;
    while(infix[i]!='\0'){
        ch=infix[i];

        if(isalnum(ch)){
            postfix[j++]=ch;
        }
        else if(ch=='('){
            push(ch);
        }
        else if(ch==')'){
            while(top!=-1 && s[top]!='('){
                postfix[j++]=pop();
            }
            pop();
        }
        else{
            while(top!=-1 && precedence(s[top])>precedence(ch)){
                postfix[j++]=pop();
            }
            push(ch);
        }
        i++;
    }
    while(top!=-1){
        postfix[j++]=pop();   
    }
    postfix[j]='\0';
}

int main(){
    char infix[max], postfix[max];
    printf("\nEnter infix expression\n");
    scanf("%s", infix);
    infixtopostfix(infix,postfix);
    printf("\nAfter postfix the expression is:\n %s", postfix);
}

        
