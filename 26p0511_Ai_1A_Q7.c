#include <stdio.h>
void sortsides(int *,int *,int *);
void swap(int *,int *);
int istriangle(int,int,int);
void classify(int,int,int,int *,int *);
void areaperimeter(int,int,int,double *,int *);
double mysqrt(double);
int main(){
    int a, b, c, x, sidetype, angletype, perimeter;
    double area; 
while(1){
    printf("Enter Three Sides : ");
    scanf("%d%d%d",&a,&b,&c);

    sortsides(&a,&b,&c);
    x = istriangle(a,b,c);
    if(x == 1){
    classify(a,b,c,&sidetype,&angletype);

    if(sidetype == 0)       printf(" Equilateral, ");
    if(sidetype == 1)       printf(" Isosceles, ");
    if(sidetype == 2)       printf(" Scalene, ");
    if(angletype == 0)      printf(" Right\n");
    if(angletype == 1)      printf(" Acute\n");
    if(angletype == 2)      printf(" Obtuse\n");
    break;
}
    else if(x == 2){       
    printf("Not Valid Traingle\n");
}}

    areaperimeter(a,b,c,&area,&perimeter);
    printf("Perimeter : %d  Area : %f\n",perimeter,area);

    printf("sqrt(2) = %f\n", mysqrt(2));

    int i=0, j=0,k=0, rights=0, total=0, p;
    printf("Enter maximum perimeter (3-300): ");
    scanf("%d", &p);
    printf("Right triangles:\n");
    for(i=1; i<=300; i++){
        for(j=i; j<=300; j++){
            for(k=j; k<=300; k++){
                if((i+j+k)>p) break;
                if(i+j>k && i+j+k<=p){total++;
                if((i*i+j*j) == k*k){printf("(%d, %d, %d)\n", i, j, k ); rights++;}} 
            }
        }
    }
    printf("Triangles with perimeter <= %d: %d (right: %d)\n", p, total, rights);

    
    return 0;
}
void sortsides(int *a,int *b,int *c){

    if(*a > *b)
    swap(&*a,&*b);
    if(*a > *c)
    swap(&*a,&*c);
    if(*b > *c)
    swap(&*b,&*c);
}
void swap(int *a, int *b){
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
}
int istriangle(int a,int b,int c){

    if(a > 0 && b > 0 && c > 0 && a + b > c){
        return 1;
    }
    else{
        return 2;
    }
}
void classify(int a,int b,int c,int *sidetype,int *angletype){

    if(a == b && a == c){
        *sidetype = 0;
    }
    else if(a == b || a == c || b == c){
        *sidetype = 1;
    }
    else{
        *sidetype = 2;
    }
    if(a*a + b*b == c*c){
        *angletype = 0;
    }
    else if(a*a + b*b > c*c){
        *angletype = 1;
    }
    else{
        *angletype = 2;
    }
}
void areaperimeter(int a,int b,int c,double *area,int *perimeter){

    *perimeter = a + b + c;

    double s = (a + b + c) /2.0;
    double x = s * (s - a) * (s - b) * (s - c);

    *area = mysqrt(x);
}
double mysqrt(double x){
    if(x == 0)
        return 0;

    double guess = x;
    double newGuess;

    do
    {
        newGuess = (guess + x / guess) / 2.0;

        double difference = newGuess - guess;

        if(difference < 0)
            difference = -difference;

        if(difference < 1e-12)
            break;

        guess = newGuess;

    }while(1);

    return newGuess;
}