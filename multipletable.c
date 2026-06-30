#include<stdio.h>
int main(){
    int n,x;
    printf("Enter the number n :");
    scanf("%d",&n);
    for(int i=1;i<=10;i=i++){
    x=n*i;
    i++;
    printf("%d\n",x);
}
    
    return 0;


}