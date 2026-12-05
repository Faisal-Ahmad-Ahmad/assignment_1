#include <stdio.h>
int gcd(int, int);
void normalize(int *num, int *den);
int readFraction(int *num, int *den);
int operate(char op, int n1, int d1, int
n2, int d2, int *rn, int *rd);
int main(){
    int grate, num, den;
    printf("----- FRACTION CALCULATOR -----\n")
printf("1. Add 2. Subtract 3. Multiply 4. Divide 5. Compare 6. Exit\n");
printf("")
    do{
        switch (expression)
        {
        case 1:
            /* code */
            break;
        case 2:
            /* code */
            break;
        case 3:
            /* code */
            break;
        case 4:
            /* code */
            break;
        case 5:
            /* code */
            break;
        case 6:
            /* code */
            break;
        



            
        default:
            break;
        }





    }while(1);


    scanf("%d/%d",&num,&den);
    grate = gcd(num,den);
    //normalize()

    //printf("%d %d %d", num, den, grate);

    return 0;
}

int gcd(int a, int b){
    int x,y;
    if(b>a){x=b,y=a;}
    else {x=a, y=b;}
    int r;
    while(y!=0){
        r=x%y;
        x=y;
        y=r;
    }return x ;
}

void normalize(int *num, int *den){
    if(*num%*den == 0){ }


}