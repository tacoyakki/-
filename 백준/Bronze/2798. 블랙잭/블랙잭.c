#include<stdio.h>
int main(){
  int n, m;
  scanf("%d %d", &n, &m);
  int max = 0;
  int arr[n];
  for(int i = 0; i < n; i++){
    scanf("%d", &arr[i]);
  }

  for(int i = 0; i < n; i++){
    for(int j = i + 1; j < n; j++){
      for(int k = j + 1; k < n; k++){
        if(arr[i] + arr[j] + arr[k] > max && arr[i] + arr[j] + arr[k] <= m){
          max = arr[i] + arr[j] + arr[k];
        }
      }
    }
  }
  printf("%d", max);
  return 0;
}