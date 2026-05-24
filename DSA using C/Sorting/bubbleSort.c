 
void input1D_array(int [], int); 
void print1D_array(int [], int); 
 
void main() 
{ 
int A[20], j, n,temp, ptr, sorted ; 
clrscr () ; 
printf ("Enter size of an array:") ; 
scanf (" %d ", &n); 
printf ("\nEnter %d elements : ",n) ; 
input1D_array(A, n) ; 
 
for(j=0;j<=n-1;j++){ 
ptr = 0 ; 
sorted=1; 
  while(ptr<n-j-1){ 
   if(A[ptr]>A[ptr+1]){ 
    temp=A[ptr]; 
    A[ptr]=A[ptr+1]; 
    A[ptr+1]=temp; 
    sorted=0; 
   } 
   ptr++; 
  } 
 
  if(sorted) { 
   printf("\nArray sorted."); 
   break; 
  } 
  printf("\nPass#%d:\t",j+1); 
  print1D_array(A,n); 
} 
printf("\nSoreted array:\n"); 
print1D_array(A,n); 
getch(); 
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