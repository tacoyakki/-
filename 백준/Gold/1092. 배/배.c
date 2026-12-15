#include<stdio.h>
#include<stdlib.h>

int cmp(const void* a, const void* b){
  return *(int*)b - *(int*)a;
}
int main(){
  int n, m;
  int visited[10000] = {0};
  int time = 0;
  int cnt = 0;
  int pos[50] = {0};
  scanf("%d", &n);
  int arr1[n];
  for(int i = 0; i < n; i++){
    scanf("%d", &arr1[i]);
  }
  scanf("%d", &m);
  int arr2[m];
  for(int i = 0; i < m; i++){
    scanf("%d", &arr2[i]);
  }
  qsort(arr1, n, sizeof(int), cmp);
  qsort(arr2, m, sizeof(int), cmp);
  if(arr1[0] < arr2[0]){
    printf("%d", -1);
    return 0;
  }
  while(cnt < m){
    for(int i = 0; i < n; i++){
      for(int j = pos[i]; j < m; j++){
        pos[i] = j + 1;
        if(visited[j] == 0 && arr1[i] >= arr2[j]){
          cnt++;
          visited[j] = 1;
          break;
        }
      }
    }
    time++;
  }
  printf("%d", time);
  return 0;
}