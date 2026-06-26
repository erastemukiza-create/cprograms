#include<stdio.h>
int a ,b ;
int add(a,b) ;
int main(){
    printf("please anter two numbers respectively \t");
    int x ,y ;
    if(scanf("%d %d",&x,&y)!=2){
        printf("please enetr a valid numbers");
    return 1 ;}
    int sum = add(x,y);
    return 0;
}
int add(a,b){
    if (a>=0 || a<0){
        printf(" %d as the sum ",a+b);
    }else{
        printf("please enter a valid number");
    }
    return 0;
}