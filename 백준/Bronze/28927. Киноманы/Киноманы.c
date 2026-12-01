#include<stdio.h>
int main(){
    int a, b, c, d, e, f;
    scanf("%d %d %d", &a, &b, &c);
    scanf("%d %d %d", &d, &e, &f);
    int max = (a * 3) + (b * 20) + (c * 120);
    int mel = (d * 3) + (e * 20) + (f * 120);
    
    if(max > mel)
        printf("Max");
    else if (max < mel)
        printf("Mel");
    else
        printf("Draw");
    return 0;
    
}