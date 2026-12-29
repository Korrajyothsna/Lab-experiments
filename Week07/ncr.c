#include<stdio.h>

int fact(int);
int n,r;
void main()
{

int ncr(int,int);
printf("\n enter n,r:");
 scanf("%d%d",&n,&r);
printf("%d",ncr(n,r));

 
 }
 int ncr(int n,int r)
 {
 return(fact(n)/((fact(r))*fact(n-r)));
 
 }
 int fact(int s)
 {
 int fact=1;
 for(;s>=1;s--)
fact=fact*s;
 return(fact);
 }
 
 
 