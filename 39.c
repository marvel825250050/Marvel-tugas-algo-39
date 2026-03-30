#include <stdio.h>
int sum(int a[],int n){
    if(n==0) return 0;
    return a[n-1]+sum(a,n-1);
}
int main(){
    int a[3]={1,2,3};
    printf("%d", sum(a,3));
}