#include <stdio.h>
int absValue(int);

int main(){
    for(int i=0; i<7;i++){
        for(int j=0;j<7;j++){
            if(absValue(i-7/2)+absValue(j-7/2)==7/2)
            printf("*");
            else
            printf(" ");}
        printf("\n");
    }


    return 0;
}


int absValue(int n){
    if(n<0) return -n;
    else return n;
}