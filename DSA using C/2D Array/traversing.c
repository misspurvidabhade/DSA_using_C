 
//Reading 2D array 
#include <stdio.h> 
#include <conio.h> 
 
void main() 
{ 
int A[10][10]={0},i,j,m,n,r,c,item; 
clrscr(); 
printf("Enter the number of rows:"); 
scanf("%d",&m); 
printf("\nEnter the number of columns:"); 
scanf("%d",&n); 
 
printf("\nEnter sorted elements:"); 
for(i=0;i<m;i++) 
{ 
for(j=0;j<n;j++){ 
scanf("%d",&A[i][j]); 
} 
} 
 
printf("\nEntered 2D array is:\n"); 
for(i=0;i<m;i++) 
{ 
for(j=0;j<n;j++){ 
printf("%3d",A[i][j]); 
} 
printf("\n"); 
} 
getch(); 
} 
