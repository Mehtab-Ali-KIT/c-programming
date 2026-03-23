#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    // nth term nikalna
    //nth=a+(n-1)d formula 103-3n
    //103-3n>0 
    //n<34.33
    int a=100;
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        a=a-3;
    }
    return 0;
}