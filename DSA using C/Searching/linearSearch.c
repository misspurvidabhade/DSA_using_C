void input1D_array(int [], int); 
void print1D_array(int [], int); 
 
void main() 
{ 
int A[20], i, n,item,loc; 
clrscr(); 
printf("Enter size of an array:"); 
scanf("%d",&n); 
input1D_array(A,n); 
printf("\nEntered array:\n"); 
print1D_array(A,n); 
printf("\nEnter element to be searched:"); 
scanf("%d",&item); 
A[n]=item; 
loc=0; 
while(A[loc]!=item) 
loc++; 
if(loc==n){ 
loc=0; 
printf("\nSearch is unsuccessful."); 
} 
else 
printf("\n%d element is found at %d position.",item,loc+1); 
getch(); 
} 
 
void input1D_array(int A[], int n) 
{ 
int i; 
printf("\nEnter %d elements : ",n); 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
} 
 
void print1D_array(int A[], int n) 
{ 
int i; 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
}