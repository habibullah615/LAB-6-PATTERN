#include <stdio.h>
int main(){
    int rows;
    printf("Enter the number of rows: ");
    scanf("%d",&rows);

    
    for(int i=0; i<=rows; i++){
    for(int s=0; s<rows-i; s++){
    printf(" ");
    }
    for(int j=0; j<=i; j++){
    printf("%d%s",i,(j==i)? " " : " ");
    }
    printf("\n");
    }
    for(int i=rows-1; i>=0; i--){
    for (int s=0; s<rows-i; s++){
    printf(" ");
    }
    for(int j=0; j<=i; j++){
    printf("%d%s",i,(j==i)? "" : " ");
        }
        printf("\n");
    }

    return 0;
}