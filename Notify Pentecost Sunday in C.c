#include<stdio.h>
//Function to calculate Easter date

void getEasterDate(int year, int *month, int *day)
{
    int a=year%19;
    int b=year/100;
    int c=year%100;
    int d=b/4;
    int e=b%4;
    int f=(b+8)/25;
    int g=(b-f+1)/3;
    int h=(19*a+b-d-g+15)%30;
    int i=c/4;
    int k=c%4;
    int l=(32 + 2 * e + 2* i - h - k) % 7;
    int m=(a+11*h+22*1)/451;

    *month=(h+1-7*m+114)/31;
    *day=((h+1-7*m+114)%31)+1;

}

void addDays(int *day, int *month, int year, int daysToAdd)
{
    int daysInMonth[]=
    {

        0,31,28,31,30,31,30,31,31,30,31,30,31
    };

    //Leap year check
    if((year%4==0 && year%100!=0)|| year%400==0)
        daysInMonth[2]=29;
    *day += daysToAdd;
    while(*day>daysInMonth[*month]){*day -= daysInMonth[*month]; (*month)++;}
}

int main()
{
    int year, day, month;
    printf("Enter year:");
    scanf("%d", &year);

    getEasterDate(year, &month, &day);

    //Add 49 days for pentecost
    addDays(&day, &month, year, 49);

    printf("Pentecost Sunday: %02d/%02d/%d\n", day, month, year);

    return 0;
}
