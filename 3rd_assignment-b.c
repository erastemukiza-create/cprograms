#include<stdio.h>
int a ,b , max(a,b);
int main(){
    int x =7 ,y = 7;  //u can even get them from user input
    max(x,y);
    return 0;
}
int max(a,b){
    if(a>b){
        printf("%d is the gretest",a);
    }else if(a<b) {
        printf("%d is the gretest",b);
    }else {
        
        printf("they are equal");
    }
    return 0 ;
}
