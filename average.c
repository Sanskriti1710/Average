#include<stdio.h>
int main()
{
int n;
printf("Enter the size of array ");
scanf("%d",&n);
int arr[n];
printf("Enter elements of array \n");
for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
int s=0;
for(int i=0;i<n;i++)
    s+=arr[i];
double avg =(double)s/n;
printf("Average is = %.2f \n",avg);
return 0;
}
