#include<stdio.h>
#include<limits.h>
int main() {
    int n;
    printf("Enter the size of an array: ");
    scanf("%d",&n);
    
    int a[n];
    for(int i=0;i<=n-1;i++){
       printf("Enter the element %d of an array ",i+1);
       scanf("%d",&a[i]);
    }
    int max =  INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(max<a[i]){
            max=a[i];
        }  
    }
    printf("%d",max);
    
    return 0;
}
