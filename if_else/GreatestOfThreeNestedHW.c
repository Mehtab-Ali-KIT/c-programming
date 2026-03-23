#include<stdio.h>
int main(){
    int ram,shyam,ajay;
    printf("Enter 1st number :");
    scanf("%d",&ram);
    printf("Enter 2nd number :");
    scanf("%d",&shyam);
    printf("Enter 3rd number :");
    scanf("%d",&ajay);
    if(ram>shyam){
        if(ram>ajay)
            printf("%d is greatest",ram);
        else
            printf("%d is greatest",ajay);
    }
    else{
        if(shyam>ajay)
            printf("%d is greatest",shyam);
        else
            printf("%d is greatest",ajay);
    }
    return 0;
}