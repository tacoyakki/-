#include<stdio.h>
int main(){
  int n, m;
  int cnt = 0;
  int min = 64;
  scanf("%d %d", &n, &m);
  char arr[n][m];
  for(int i = 0; i < n; i++){
    for(int j = 0; j < m; j++){
      scanf(" %c", &arr[i][j]);
    }
  }
  for(int i = 0; i <= n - 8; i++){
    for(int j = 0; j <= m - 8; j++){
      cnt = 0;
      for(int k = 0; k < 8; k++){
        for(int l = 0; l < 8; l++){
          if((k + l) % 2 == 0){
            if(arr[i + k][j + l] == 'B'){
              cnt++;
            }
          }
          else{
            if(arr[i + k][j + l] == 'W'){
              cnt++;
            }
          }
        }
      }
      int reverse_cnt = 64 - cnt;
      if(cnt < min){
        min = cnt;
      }
      if (reverse_cnt < min){
        min = reverse_cnt;
      }
    }
  }
  printf("%d", min);
  return 0;
}