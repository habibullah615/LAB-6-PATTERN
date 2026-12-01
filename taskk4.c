#include <stdio.h>
int main() {
    int count=0;
    int num=2;
    while(count<4){
    int sum=0;
      for(int i=1; i<=num/2; i++){
    if(num %i==0){
    sum +=i;
      }
        }
   if(sum==num){
     printf("%d is a perfect number\n", num);
   for(int i=1; i<=num/2; i++){
   if(num %i==0){
           printf("%d",i);
   if(i==1 || (i>1 && i<num/2)){
   int next_divisor_exists = 0;
       for(int k=i+1; k<=num/2; k++)  {
     if(num%k==0) {
   next_divisor_exists =1;
   break;
    }
     }
   if(next_divisor_exists) {
   printf("+");
    }
     }
       }
    }
            printf("=%d\n",num);
  count++;
   }
  num++;
    }

    return 0;
}