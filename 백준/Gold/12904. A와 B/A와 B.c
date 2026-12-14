#include<stdio.h>
#include<string.h>

int main(){
  char s[1001];
  char t[1001];
  char temp;
  scanf("%s", s);
  scanf("%s", t);
  int len = strlen(t);

  while(1){
    if(strlen(s) == strlen(t)){
      break;
    }
    if(t[len - 1] == 'A'){
      t[len - 1] = '\0';
      len--;
    }
    else{
      t[len - 1] = '\0';
      len--;
      for(int i = 0; i < len / 2; i++){
        temp = t[i];
        t[i] = t[len - 1 - i];
        t[len - 1 - i] = temp;
      }
    }
  }
  if(!strcmp(s, t)){
    printf("1");
  }
  else{
    printf("0");
  }
  return 0;
}