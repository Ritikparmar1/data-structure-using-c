//stack
#include<stdio.h>
#define SIZE 10
int top=-1,stk[SIZE];
void push();
void disp();
void pop();
void peek();
void update();
void peep();
int main()
{
    int ch;
    do{
       printf("\npress 1 for Push: ");
       printf("\npress 2 for Display: ");
       printf("\npress 3 for POP: ");
       printf("\npress 4 for PEEk: ");
       printf("\npress 5 for update: ");
       printf("\npress 6 for peep:");
       printf("\n Enter your ch: ");
       scanf("%d",&ch);
       switch(ch)
       {
        case 1: push();
        break;
        case 2: disp();
        break;
        case 3:pop();
        break;
        case 4:peek();
        break;
        case 5:update();
        disp();
        break;
        case 6:peep();
        break;
        default:
        ch=0;
        break;
       }
    }while(ch!=0);
    return 0;
}//main function close
void push()
{
    int data;
    if(top==SIZE-1){
        printf("\nstack id not empty\n ");
    }else{
        top++;
        printf("Enter value: ");
        scanf("%d",&data);
        stk[top]=data;
        printf("%d ",data);
    }
}
void disp()
{
    int i;
    if(top==-1){
        printf("stack is empty: ");
    }else{
        for( i=top;i>=0;i--){
            printf("%d\n",stk[i]);
        }
    }
}
void pop(){
    if(top==-1){
        printf("\nstack is empty: ");
    }else{
        printf("\npoped element=%d\n ",stk[top]);
        stk[top]=0;
        top--;
    }
}
void peek(){
    int n;
    printf("Enter your choice to peek data: ");
    scanf("%d",&n);
    if(top==-1){
        printf("\nStack is Empty: ");
    }else if((top-n+1)<0 || (top-n+1)>top){
        printf("\ntry again\n");
    }else{
        printf("\nData= %d\n",stk[top-n+1]);
    }
}
void update(){
    int n,data;
    printf("Enter your choice to update data: ");
    scanf("%d",&n);
    if(top==-1){
        printf("\nStack is Empty: ");
    }else if((top-n+1)<0 || (top-n+1)>top){
        printf("\ntry again\n");
    }else{
     printf("Enter new data: ");
     scanf("%d",&data);
     stk[top-n+1]=data;
    }
}
void peep()
{
    int n,i,ct=0,temp[i];
    printf("\n Enter POS to peep: ");
    scanf("%d",&n);
    if(top==-1){
        printf("\nStack is empty: ");
    }else if(n>=0 && n<=top+1){
        for(i=0;top>n-1;i++){
            temp[i]=stk[i];
            top--;
            ct++;
        }
    pop();
    for(i=ct;i>=0;i--){
        top++;
        stk[top]=temp[i];
    }
    disp();
    }else{
        printf("\ntry again\n");
    }
}