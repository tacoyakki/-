#include<stdio.h>
#include<stdlib.h>
int cmpa(const void *a, const void *b){
    return *(int*)a - *(int*)b;
}
int cmpb(const void *a, const void *b){
    return *(int*)b - *(int*)a;
}

int main(){
    int n;
    int sum = 0;
    scanf("%d", &n);
    int a[n];
    int b[n];
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(int i = 0; i < n; i++)
        scanf("%d", &b[i]);
    qsort(a, n, sizeof(int), cmpa);
    qsort(b, n, sizeof(int), cmpb);
    
    for(int i = 0; i < n; i++){
        sum += a[i] * b[i];
    }
    printf("%d", sum);
    return 0;   
}