#include<stdio.h>
int main(){
    int a;
    int s = 64;
    int cnt = 0;
    scanf("%d", &a);
    while(a != 0){
        if(s <= a){
            a -= s;
            cnt++;
        }
        s /= 2;
    }
    printf("%d", cnt);
    return 0;
}