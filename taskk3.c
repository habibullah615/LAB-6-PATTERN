#include <stdio.h>

int main() {
    int n, k, i;
    double x, s = 0.0;
    printf("Enter the value for n: ");
    scanf("%d", &n);
    printf("Enter the value for x: ");
    scanf("%lf", &x);
    for (k = 0; k <= n; k++) {
    double x_pow =1.0;
    for(i=0; i< k; i++) {
    x_pow=x_pow*x;
     }
    double k_fact = 1.0;
    for (i = 1; i <= k; i++) {
    k_fact= k_fact*i;
        }
    s= s+(x_pow/k_fact);
    }
    printf("s=%.1f\n",s);
   
   
   
   return 0;
}