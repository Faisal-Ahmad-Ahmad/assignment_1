#include <stdio.h>
int isLeap(int);
int dayinMonth(int, int);
int isValidDate(int, int, int);
int isValidDate(int d, int m, int y);
void nextDay(int *, int *, int *);


int main(){
    int year;
    scanf("%d", &year );
    printf("%d\n", isLeap(year));


    return 0;
}

int isLeap(int a){
    if (a%4==0&&a%100!=0||a%400==0)
    return 1;
    else
    return 0;
}

int daysinMonth(int month, int year){
    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
    return 31;
    break;
    case 4:
    case 6:
    case 9:
    case 11:
    return 30;
    case 2:
    if(isLeap(year)==1){
        return 29;
    }
    else
        return 28;
    default:
        printf("INVALID MONTH");
        break;
    }

}

int isValidDate(int day, int month, int year){
    int days = dayinMonh(month, year);
    if(day <= days && d>0)
        return 1;
    else return 0;
}

void nextDay(int *day, int *month, int *year){

}



