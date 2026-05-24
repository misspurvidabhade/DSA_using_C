//Multiplication of two matrices 
#include <stdio.h> 
#include <conio.h> 
 
void main() 
{ 
int A[10][10]={0};//first 2d array 
int B[10][10]={0};//second 2d array 
int C[10][10]={0};//third 2d array (resultant) 
int i,j,k,r1,c1,r2,c2; 
clrscr(); 
printf("Enter the number of rows and columns of first matrix:"); 
scanf("%d%d",&r1,&c1); 
printf("\nEnter elements:"); 
for(i=0;i<r1;i++){ 
  for(j=0;j<c1;j++){ 
   scanf("%d",&A[i][j]); 
  } 
} 
 
printf("\nEnter the number of rows and columns of second matrix:"); 
scanf("%d%d",&r2,&c2); 
printf("\nEnter elements:"); 
for(i=0;i<r2;i++){ 
  for(j=0;j<c2;j++){ 
   scanf("%d",&B[i][j]); 
  } 
} 
 
printf("\nEntered first matrix is:\n"); 
for(i=0;i<r1;i++){ 
  for(j=0;j<c1;j++){ 
   printf("%3d",A[i][j]); 
  } 
  printf("\n"); 
} 
 
printf("\nEntered second matrix is:\n"); 
for(i=0;i<r2;i++){ 
  for(j=0;j<c2;j++){ 
   printf("%3d",B[i][j]); 
  } 
  printf("\n"); 
} 
 
if(c1!=r2) 
printf("Multiplication is not possible."); 
 
for(i=0;i<r1;i++) 
{ 
  for(j=0;j<c2;j++){ 
   C[i][j]=0; 
   for(k=0;k<c1;k++){ 
    C[i][j]=C[i][j]+A[i][k]*B[k][j]; 
   } 
  } 
} 

printf("\nResultant Matrix:\n"); 
for(i=0;i<r1;i++){ 
  for(j=0;j<c2;j++){ 
   printf("%3d",C[i][j]); 
  } 
  printf("\n"); 
} 
 
getch(); 
} 
