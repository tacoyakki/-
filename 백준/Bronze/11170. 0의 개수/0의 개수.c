#include<stdio.h>
int main(){
  int k;

  int a, b;
  int cnt = 0;
  scanf("%d", &k);
  for(int h = 0; h < k; h++){
    cnt = 0;
    scanf("%d %d", &a, &b);
    for(int i = a; i <= b; i++){
      int num = i;
      do {
        if(num % 10 == 0){
          cnt++;
        }
        num /= 10;
      } while(num > 0);
    }
    printf("%d\n", cnt);
  }
  return 0;
}