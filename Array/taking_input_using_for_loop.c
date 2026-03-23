#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){ //i=0,1,2,3,4
        int a=i+1;
        printf("Enter element number %d : ",a);
        scanf("%d",&arr[i]);
    }
    printf("%d",arr[1]);
    return 0;
}