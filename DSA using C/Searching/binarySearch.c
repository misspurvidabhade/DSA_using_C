void input1D_array(int [], int); 
void print1D_array(int [], int); 
 
void main() 
{ 
int A[20], i, n,item,loc,beg,end,mid; 
clrscr(); 
printf("Enter size of an array:"); 
scanf("%d",&n); 
printf("\nEnter %d sorted elements : ",n); 
input1D_array(A,n); 
printf("\nEntered array:\n"); 
print1D_array(A,n); 
printf("\nEnter element to be searched:"); 
scanf("%d",&item); 
beg=0; 
end=n; 
mid=(beg+end)/2; 
 while(beg<=end && A[mid]!=item){ 
  if(item<A[mid]) 
   end=mid-1; 
  else 
   beg=mid+1; 
 
  mid=(beg+end)/2; 
 } 
 
if(A[mid]==item) { 
loc=mid; 
printf("\n%d element is found at %d position.",item,loc+1); 
} 
else { 
loc=0; 
printf("\nSearch is Unsuccessful."); 
} 
getch(); 
} 
 
void input1D_array(int A[], int n) { 
int i; 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
} 
 
void print1D_array(int A[], int n) { 
int i; 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
}