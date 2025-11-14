#include <stdio.h> 
int fibonacii(int n){
    if(n<=1)
    return n;
    
    return fibonacii(n-1)+fibonacii(n-2);
}
int main()
{
    int n,i;
    printf("Enter number of terms");
    scanf("%d",&n);
    printf(" The fibonacii series is : ");
    for(i=0;i<n;i++)
    {
        printf(" %d",fabonacii(i));
    }
}


