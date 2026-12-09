#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b)
{
    return *(int*)a - *(int*)b;
}
int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    int sum = 0;
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    qsort(arr, n, sizeof(int), cmp);
    for(int i = 0; i < n; i++){
        if(i == 0){
            sum += arr[i];
            continue;
        }
        arr[i] += arr[i-1];
        sum += arr[i];
    }
    printf("%d", sum);
    return 0;
}