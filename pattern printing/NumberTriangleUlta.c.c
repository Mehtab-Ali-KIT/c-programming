#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of rows : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){ // no.of lines/rows -> i
        for(int j=1;j<=n-i;j++){ //no. of colunms -> j
           printf(" ");
        }
        for(int k=1;k<=i;k++){
            printf("%d",k);
        }
        printf("\n");
    }
    return 0;
}