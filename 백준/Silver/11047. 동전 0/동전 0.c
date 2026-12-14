#include<stdio.h>
int main(){
  int n, k;
  int cnt = 0;
  scanf("%d %d", &n, &k);
  int pricearr[n];
  for(int i = 0; i < n; i++){
    scanf("%d", &pricearr[i]);
  }
  for(int i = n - 1; i >= 0; i--){
    cnt += k / pricearr[i];
    k %= pricearr[i];
  }
  printf("%d", cnt);
  return 0;
}