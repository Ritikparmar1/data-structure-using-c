#include<stdio.h>
#define SIZE 10
int f=-1,r=-1,que[SIZE];
void inser();
void del();
void show();
int main(){
    int ch;
    do{
        printf("\npress 1 for insert: ");
        printf("\npress 2 for show: ");
        printf("\npress 3 for delete: ");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: inser();
            break;
            case 2: show();
            break;
            case 3:del();
            break;
            default: ch=0;
            break;
        }
    }while(ch!=0);
    return 0;
}
void inser(){
    int data;
    printf("Enter data: ");
    scanf("%d",&data);
    if(r==SIZE-1){
        printf("\nqueue is not empty:");
    }else{
        r++;
        que[r]=data;
        if(f==-1){
            f=0;
        }
    }
}
void show(){
    int i;
    if(r==-1){
        printf("\nqueue is empty:\n");
    }else{
        for(i=f;i<=r;i++){
            printf("%d\t",que[i]);
        }
    }
}
void del()
{
    if(f==-1){
        printf("\n Queue is empty:\n");
    }else {
        que[f]=0;
        if(f==r){
        
            f=-1;
            r=-1;
        }else{
            f=f+1;
        }
    }
}