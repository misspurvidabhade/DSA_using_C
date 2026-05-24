 
#include <stdio.h> 
#include <conio.h> 
 
#define MAX 5 
 
int stack[MAX]; 
int top = -1; 
 
void push(int x) 
{ 
    if(top == MAX - 1) 
    { 
        printf("\nStack Overflow"); 
        return; 
    } 
    stack[++top] = x; 
    printf("\nPushed %d", x); 
} 
 
void pop() 
{ 
    if(top == -1) 
    { 
        printf("\nStack Underflow"); 
        return; 
    } 
    printf("\nPopped %d", stack[top--]); 
} 
 
void main() 
{ 
    push(10); 
    push(20); 
    push(30); 
 
    pop(); 
    pop(); 
 
    getch(); 
} 
