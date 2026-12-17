#include <stdio.h>
#define max 5
int top=-1, s[max];

void push(){
    int value;
    if(top==max-1){
        printf("stack is full:");
        return;
    }
    printf("Enter an element:");
    scanf("%d", &value);
    if(value%2==0){

        top++;
        s[top]=value;
        printf("VAlue pushed sucessfully:!");
    }
    else{
        printf("\nEnter evene number value:!!\n");
        return;
    }
}

void pop(){
    if(top==-1){
        printf("Stack is empty!");
        return;
    }
    printf("Deletetd value is: %d", s[top]);
    top--;
}
void display(){
    int count=0;
    if(top==-1){
        printf("Stack is empty!");
        return;
    }
    printf("stack elemmets are:!");
    for(int i=0;i<=top;i++){
        printf("%d  ",s[i]);
        count++;
    }
    printf("the total elemts are: %d ",count);
}
void peek(){
     if(top==-1){
        printf("Stack is empty!");
        return;
    }
    printf("The top most elemet is: %d",s[top]);
}

int main() {
	
int choice;
do{
    printf("\n1.push\n2.pop\n3.display\n");
    printf("\nEnter yiur chioce!");
    scanf("%d",&choice);
    
    switch(choice){
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            peek();
            break;
        default:
            printf("invalid choice");
       
    }
    
    }while(choice!=5);
return 0;
}





