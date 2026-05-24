void input1D_array(int [], int); 
void print1D_array(int [], int); 
 
void main() 
{ 
int A[20], i, n,sorted,j,temp,ptr; 
clrscr(); 
printf("Enter size of an array:"); 
scanf("%d",&n); 
printf("\nEnter %d elements : ",n); 
input1D_array(A,n); 
printf("\nEntered array:\n"); 
print1D_array(A,n); 
 
for(j=1;j<n;j++) { 
temp=A[j]; 
ptr=j-1; 
  while(temp<A[ptr] && ptr!=-1){ 
   A[ptr+1]=A[ptr]; 
   ptr--; 
  } 
  A[ptr+1]=temp; 
 
  printf("\nPass#%d:\t",j+1); 
  print1D_array(A,n); 
} 
printf("\nSorted Array:"); 
print1D_array(A,n); 
getch(); 
} 
 
void input1D_array(int A[], int n) 
{ 
int i; 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
} 
 
void print1D_array(int A[], int n) { 
int i; 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
} 