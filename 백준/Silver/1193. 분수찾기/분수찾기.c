#include<stdio.h>
int main(){
    int x;
    int line = 1;
    scanf("%d", &x);
    while(x > line){
        x -= line;
        line++;
    }
    if(line % 2 == 0){
        printf("%d/%d", x, line + 1 - x);
    }
    else{
        printf("%d/%d", line + 1 - x, x);
    }
    return 0;
}