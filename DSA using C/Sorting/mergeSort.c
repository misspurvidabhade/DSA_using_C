 
#include <stdio.h> 
#include <conio.h> 
 
void input1D_array(int [], int); 
void print1D_array(int [], int); 
 
void MERGESORT(int a[], int n); 
void MERGEPASS(int a[], int n, int l, int b[]); 
void MERGE(int a[], int r, int lba, int b[], int s, int lbb, int c[], int lbc); 
 
void main() 
{ 
int A[20], n, B[20]; 
clrscr(); 
 
printf("Enter size of an array:"); 
scanf("%d",&n); 
 
printf("\nEnter %d elements : ",n); 
input1D_array(A,n); 
 
MERGESORT(A,n); 
 
printf("\nSorted array:\n"); 
print1D_array(A,n); 
 
getch(); 
} 

void MERGESORT(int a[], int n) 
{ 
int b[20], l = 1; 
while(l < n) 
{ 
MERGEPASS(a, n, l, b); 
MERGEPASS(b, n, 2*l, a); 
l = 4 * l; 
} 
} 
 
 
void MERGEPASS(int a[], int n, int l, int b[]) 
{ 
int j; 
int q = n / (2*l); 
int s = 2*l*q; 
int r = n - s; 
for(j = 0; j < q; j++) 
{ 
int lb = (2*j)*l; 
MERGE(a, l, lb, a, l, lb + l, b, lb); 
} 
 
if(r <= l) 
{ 
for(j = 0; j < r; j++) 
b[s + j] = a[s + j]; 
} 
else 
{ 
MERGE(a, l, s, a, r - l, s + l, b, s); 
} 
} 
 
void MERGE(int a[], int r, int lba, int b[], int s, int lbb, int c[], int lbc) 
{ 
int na = lba; 
int nb = lbb; 
int ptr = lbc; 
 
int uba = lba + r - 1; 
int ubb = lbb + s - 1; 
 
while(na <= uba && nb <= ubb) 
{ 
if(a[na] <= b[nb]) 
c[ptr++] = a[na++]; 
else 
c[ptr++] = b[nb++];
} 
while(na <= uba) 
c[ptr++] = a[na++]; 
 
while(nb <= ubb) 
c[ptr++] = b[nb++]; 
} 
 
 
void input1D_array(int A[], int n) 
{ 
int i; 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
} 
 
void print1D_array(int A[], int n) 
{ 
int i; 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
}