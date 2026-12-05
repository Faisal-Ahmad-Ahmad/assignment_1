#include <stdio.h>
void splitDigits(int, int *, int *, int *, int *);
void swap(int *, int *);
void sortDesending(int *, int *, int *, int *);
int kaprekarStep(int, int *, int *);
int stepsTo6174(int, int);

int main(){
int num, i=0, j=0, big, small;
    printf("Enter a 4-digit number (1000-9999): ");
do{
    scanf("%d", &num);
    j=0;
if(num<1000 || num>9999){
    printf("Number is outside the range (1000 - 9999). Try again.");
    j=1;}
    if(num%1111 == 0){
    printf("All digits are the same. Try again."); j=1;}
}while(j);

while(num!=6174){
    i++;
num = kaprekarStep(num, &big, &small);
printf("Step %d: %d - %d = %d \n", i, big, small, num);

}
printf("Reached %d in %d step(s)n", num, i);

int k;
    for(k=1000; k<=9999; k++){
        int num, big, small;
        if(k%1111==0)
            continue;
        num = kaprekarStep(k, *big, *small);

    return 0;
}



int stepsTo6174(int n, int show){


}
}

int kaprekarStep(int n, int *big, int *small){
    int num, d1,d2,d3,d4;
    splitDigits(n, &d1, &d2, &d3, &d4);
    sortDesending(&d1, &d2, &d3, &d4);
    *big=d1*1000+d2*100+d3*10+d4;
    *small=d1+d2*10+d3*100+d4*1000;
    return (*big-*small);
}


void sortDesending(int *a, int *b , int *c, int *d){
    if(*a<=*b)swap(a, b);
    if(*a<=*c)swap(a, c);
    if(*b<=*d)swap(b, d);
    if(*b<=*c)swap(b, c);
    if(*c<=*d)swap(c, d);
/*we need only 5 because we dont necesarilly need to compare all the values. its like a tricotomy as two number can only
have 3 codition similarly if a is grater than b and a is grater than c and either b or c is grater than d than 
a is directly or you can say logically grater than d. therefore, you just skip the comparison of a and d and 
and save one iteration of call funcion. */
}

void swap(int *a, int *b){
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
}




void splitDigits(int n, int *d1, int *d2, int *d3, int *d4){
    *d4 = n%10; n/=10;
    *d3 = n%10; n/=10;
    *d2 = n%10; n/=10;
    *d1 = n%10; n/=10;
}