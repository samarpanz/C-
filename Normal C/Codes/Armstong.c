#include <stdio.h>
#include <math.h>
int main(){
   int n,s=0,rem,temp,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    temp=n; 

    while(temp!=0){
        temp=temp/10;
        count++;
    }
    
    temp=n;
    while(temp!=0){
        rem=temp%10;
        s=s+pow(rem,count);
        temp=temp/10;
    }
    if(s==n){
        printf("%d is a Armstrong number",n);
    }
    else{
        printf("%d is not a Armstrong number",n);
    }
    return 0;
}
