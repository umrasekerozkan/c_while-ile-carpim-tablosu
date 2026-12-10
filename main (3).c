#include<stdio.h>
int main()
{
    int x;
    int i = 1;
    printf("bir sayi giriniz:");
    scanf("%d",&x);
    while(i<=10){
        int a=i*x;
        printf("\n%dx%d=%d",x,i,a);
        i++;
    }
    return 0;
