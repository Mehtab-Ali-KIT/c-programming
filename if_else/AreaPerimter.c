#include<stdio.h>
int main(){
    int a,l,b,p;
    printf("Enter a length :");
    scanf("%d",&l);
    printf("Enter a breadth :");
    scanf("%d",&b);
    a=l*b;
    printf("%d\n",a);
    p=2*l+2*b;
    printf("%d\n",p);
    if(a>p){
        printf("Area of the rectangle is greater than its perimeter");
    }
    else{
        printf("Area of the rectangle is not greater than its perimeter");
    }
    return 0;
}