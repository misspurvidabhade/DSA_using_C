/* Study and implementation of Binary Search Tree Traversals:*/ 
/*INORDER, PREORDER, POSTORDER */ 
 
#include <stdio.h> 
#include <stdlib.h> 
#include <conio.h> 
 
typedef struct treeNode { 
     int data; 
     struct treeNode *left; 
     struct treeNode *right; 
} treeNode; 
 
treeNode* Insert(treeNode *, int); 
void PrintInorder(treeNode *); 
void PrintPreorder(treeNode *); 
void PrintPostorder(treeNode *); 
 
void main() { 
     treeNode *root = NULL; 
     int choice; 
     long digit; 
 
     clrscr(); 

     while(1) { 
 
          clrscr(); 
          puts("\n1: Insert a node in the BST"); 
          puts("2: Display the BST Traversal in Preorder"); 
          puts("3: Display the BST Traversal in Inorder"); 
          puts("4: Display the BST Traversal in Postorder"); 
          puts("5: END"); 
          printf("\nEnter your choice: "); 
          scanf("%d", &choice); 
 
          switch(choice) { 
           case 1: 
               puts("Enter integer: To quit enter 0"); 
               scanf("%ld", &digit); 
               while(digit != 0) { 
                    root = Insert(root, digit); 
                    scanf("%ld", &digit); 
               }  
               break; 
           case 2: 
               puts("\nPreorder traversal of TREE : "); 
               PrintPreorder(root); 
               break; 
           case 3: 
               puts("\nInorder traversal of TREE : "); 
               PrintInorder(root); 
               break; 
           case 4: 
               puts("\nPostorder traversal of TREE : "); 
               PrintPostorder(root); 
               break; 
           case 5: 
               exit(0); 
          } 
          puts("\nPress any key to continue ..."); 
          getch(); 
     } 
} 
 
treeNode* Insert(treeNode *node, int data) { 
     if(node == NULL) { 
          treeNode *temp; 
          temp = (treeNode *) malloc(sizeof(treeNode)); 
          temp->data = data; 
          temp->left = temp->right = NULL; 
          return temp; 
     } 
 
     if(data > (node->data)) { 
          node->right = Insert(node->right, data); 
     } 
     else if(data < (node->data)) { 
          node->left = Insert(node->left, data); 
     } 
     return node; 
} 
 
void PrintInorder(treeNode *node) { 
     if(node == NULL) 
          return; 
 
     PrintInorder(node->left); 
     printf("%d ", node->data); 
     PrintInorder(node->right); 
} 
 
void PrintPreorder(treeNode *node) { 
     if(node == NULL) 
          return; 
 
     printf("%d ", node->data); 
     PrintPreorder(node->left); 
     PrintPreorder(node->right); 
} 
 
void PrintPostorder(treeNode *node) { 
     if(node == NULL) 
          return; 
 
     PrintPostorder(node->left); 
     PrintPostorder(node->right); 
     printf("%d ", node->data); 
} 
