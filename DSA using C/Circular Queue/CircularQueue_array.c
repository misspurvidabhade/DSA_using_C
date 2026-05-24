'''operations on Circular Queue
1. Traversing from Front to Rear 
2. Add item to Queue
3. Delete item from Queue'''

#include<stdio.h> 
#include<conio.h> 
 
#define N 3 
#define null -1 
 
int  Queue[N]={0},front, rear; 
 
void Qinsert(int ITEM) { 
 if ((front == 0 && rear == N-1)|| (front == rear + 1)) { 
  printf("\nOverflow"); 
    return; 
 } 
 
   if(front == null) 
     front = rear = 0; 
   else if(rear == N-1) 
         rear = 0; 
     else 
         rear = rear + 1; 
 
     Queue[rear] = ITEM; 
   printf("\nItem added to Queue"); 
 } 

  void Qdelete() 
  { 
      int item; 
      if(front == null) 
      { 
         printf("\nUnderflow"); 
         return; 
        } 
 
        item = Queue[front]; 
        if(front == rear) 
   front = rear = null; 
        else if( front == N-1) 
    front = 0; 
       else 
         front = front + 1; 
 
      printf("\nItem deleted from Queue %d",item); 
  } 
 
  void QueueTraverse() 
  { 
     int ptr=front; 
     printf("\nFront->|"); 
     if(front<=rear) 
       while( ptr<=rear) 
   printf("%4d|",Queue[ptr++]); 
 
     if(front>rear) 
      { 
  while( ptr<N) 
     printf("%4d|",Queue[ptr++]); 
  ptr=0; 
  while(ptr <=rear) 
    printf("%4d|",Queue[ptr++]); 
      } 
     printf("<-Rear"); 
 } 
 
 void main() 
 { 
    int n; 
    char op; 
    front=rear=null; 
    
    while(1) 
    { 
      clrscr(); 
      printf("\n operations on Circular Queue"); 
      printf("\n 1. Traversing from Front to Rear"); 
      printf("\n 2. Add item to Queue"); 
      printf("\n 3. Delete item from Queue"); 
      printf("\n 0. Exit"); 
      printf("\n Enter your option: "); 
      fflush(stdin); 
      op = getche(); 
 
    switch(op) 
    {  
     case 'e': 
     case '0': 
     case 'E': 
      exit (0); 
      case '1': 
         QueueTraverse(); 
         break; 
      case '2': 
         printf("\n Enter value to add: "); 
         scanf("%d", &n); 
         Qinsert(n); 
         break; 
      case '3': 
         Qdelete(); 
         break; 
     default : 
        printf("Wrong Option Enter."); 
     } 
     getch(); 
  } 
}