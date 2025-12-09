#include<stdio.h>
#include<malloc.h>
int main()
{
    int *p,sum;
    p=(int *)malloc(10*sizeof(int));
    for(int i=0;i<10;i++)
    {
        *(p+i)=50+i;
    }
    for(int i=0;i<10;i++){
        printf("value= %d\n",*(p+i));
    }
    for(int i=0;i<10;i++)
    {
        sum=sum+*(p+i);
    }
    printf("sum= %d\n",sum);
    free(p);
    return 0;
}