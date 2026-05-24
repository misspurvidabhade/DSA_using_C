 
#include <stdio.h> 
#include <conio.h> 
 
void input1D_array(int [], int); 
void print1D_array(int [], int); 
void QUICKSORT(int a[], int n); 
void QUICK(int a[], int n, int beg, int end, int *loc); 
 
void main() 
{ 
int A[20], n; 
clrscr(); 
printf("Enter size of an array:"); 
scanf("%d",&n); 
printf("\nEnter %d elements : ",n); 
input1D_array(A,n); 
QUICKSORT(A,n);  
printf("\nSorted array:\n"); 
print1D_array(A,n); 
getch(); 
} 
 
void QUICKSORT(int a[], int n) 
{ 
int lower[20], upper[20]; 
int top = -1; 
int beg, end, loc; 
if(n > 1) 
{ 
top++; 
lower[top] = 0; 
upper[top] = n-1; 
} 
while(top != -1) 
{ 
beg = lower[top]; 
end = upper[top]; 
top--; 
QUICK(a, n, beg, end, &loc); 
if(beg < loc-1) 
{ 
top++; 
lower[top] = beg; 
upper[top] = loc-1; 
} 
if(loc+1 < end) 
{ 
top++; 
lower[top] = loc+1; 
upper[top] = end; 
} 
} 
} 
 
void QUICK(int a[], int n, int beg, int end, int *loc) 
{ 
int left, right, temp; 
left = beg; 
right = end; 
*loc = beg; 
 
while(a[*loc] <= a[right] && (*loc) != right) 
right--; 
 
if(*loc == right) 
return; 
 
if(a[*loc] > a[right]) 
{ 
temp = a[*loc]; 
a[*loc] = a[right]; 
a[right] = temp; 
*loc = right; 
} 
 
while(a[left] <= a[*loc] && left != *loc) 
left++; 
if(*loc == left) 
return; 
 
if(a[left] > a[*loc]) 
{ 
temp = a[*loc]; 
a[*loc] = a[left]; 
a[left] = temp; 
*loc = left; 
} 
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