#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of rows : ");
    scanf("%d",&n);
    // A B C D
    // A B C D
    // A B C D
    // A B C D
    for(int i=1;i<=n;i++){ // no.of lines/rows -> i
        for(int j=1;j<=n-i;j++){ //for hashes
            printf(" ");
        }
        int a=1;
        for(int k=1;k<=i;k++){ //no. of colunms -> J
            int d = a + 64; //d=65
            char ch = (char)d; //ch = (char)65 -> ch = 'A'
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }
    return 0;
}