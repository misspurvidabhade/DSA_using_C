 
#include <stdio.h> 
#include <conio.h> 
 
void main() 
{ 
int A[10][10], B[10][10], i, j, m, n; 
clrscr(); 
 
printf("Enter the number of rows: "); 
scanf("%d", &m); 
 
printf("\nEnter the number of columns: "); 
scanf("%d", &n); 
 
printf("\nEnter the elements of matrix:\n"); 
for(i=0; i<m; i++) { 
for(j=0; j<n; j++) { 
scanf("%d", &A[i][j]); 
} 
} 
 
printf("\nEntered Matrix:\n"); 
for(i=0; i<m; i++) { 
for(j=0; j<n; j++) { 
printf("%3d", A[i][j]); 
} 
printf("\n"); 
} 
 
for(i=0; i<m; i++) { 
for(j=0; j<n; j++) { 
B[j][i] = A[i][j]; 
} 
} 
 
printf("\nTranspose of Matrix:\n"); 
for(i=0; i<n; i++) { 
for(j=0; j<m; j++) { 
printf("%3d", B[i][j]); 
} 
printf("\n"); 
} 
 
getch(); 
} 
 