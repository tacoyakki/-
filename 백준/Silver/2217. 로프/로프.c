#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b){
  return *(int*)b - *(int*)a;
}
int main(){
  int n;
  int max = 0;
  scanf("%d", &n);
  int arr[n];
  for(int i = 0; i < n; i++){
    scanf("%d", &arr[i]);
  }
  qsort(arr, n, sizeof(int), cmp);
  for(int i = 0; i < n; i++){
    if(max < arr[i] * (i + 1)){
      max = arr[i] * (i + 1);
    }
  }
  printf("%d", max);
  return 0;
}