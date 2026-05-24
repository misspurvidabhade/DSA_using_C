 
#include <stdio.h> 
#include <conio.h> 
 
void input1D_array(int [], int); 
void print1D_array(int [], int); 
int min(int [], int, int); 
 
int main() 
{ 
int A[20], n, k, temp, loc; 
clrscr(); 
printf("Enter size of an array: "); 
scanf("%d", &n); 
printf("\nEnter %d elements : ", n); 
input1D_array(A, n); 
printf("\nEntered array:\n"); 
print1D_array(A, n); 
 
for(k = 0; k < n - 1; k++) { 
loc = min(A, n, k); 
temp = A[k]; 
A[k] = A[loc]; 
A[loc] = temp; 
 
printf("\nPass #%d\t", k + 1); 
print1D_array(A, n); 
} 
 
printf("\nSorted Array:\n"); 
print1D_array(A, n); 
getch(); 
return 0; 
} 
 
int min(int A[], int n, int k) 
{ 
int minimum, loc, j; 
minimum = A[k]; 
loc = k; 
for(j = k + 1; j < n; j++) { 
if(minimum > A[j]) { 
minimum = A[j]; 
loc = j; 
} 
} 
return loc; 
} 

void input1D_array(int A[], int n) 
{ 
int i; 
for(i = 0; i < n; i++) 
scanf("%d", &A[i]); 
} 
 
void print1D_array(int A[], int n) 
{ 
int i; 
for(i = 0; i < n; i++) 
printf("%5d", A[i]); 
}