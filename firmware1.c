#include<stdio.h>

struct car{
    int acc;
    int br;
};

int main(){
    struct car *a;
    a->acc=4;
    a->br=5;
    printf("%d\n",a->acc);
    printf("%d",a->br);
}