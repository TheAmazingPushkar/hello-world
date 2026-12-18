#include<stdio.h> 
#include<stdlib.h> 
#include<string.h> 

typedef struct tree 
{ 
char isbn[14],btitle[40]; 
struct tree *rlink, *llink; 
} 
TNODE; 
TNODE* insert(TNODE * ); 
void inorder(TNODE * ); 
void preorder(TNODE * ); 
void postorder(TNODE * ); 
int search(TNODE * , char *); 

 
# define TRAVERSE(a,b,c) 
/*if(a==NULL) 
printf("Tree is empty\n"); 
else
{ printf(c); 
b(a); } */


//main function
 
int main() 
{ 
TNODE *root= NULL; 
int choice, ele, flag; 
char isbn[14]; 
 
for(;;) 
{ 
printf("Enter\n1. Insert\n2. Inorder\n"); 
printf("3. Preorder\n4. Postorder\n5. Search\n"); 
printf("6. Exit\nChoice: "); 
scanf("%d", &choice); 
switch(choice) 
{ 
case 1: root=insert(root); break; 
case 2: TRAVERSE(root,inorder,"Inorder Traversal\n"); 
break; 
 
case 3: TRAVERSE(root,preorder,"Preorder Traversal\n"); 
break; 
 
case 4: TRAVERSE(root,postorder,"Postorder Traversal\n"); 
break; 
 
case 5: printf("Enter the node to be searched:\n"); 
scanf("%s", isbn); 
flag = search(root, isbn); 
if(flag==-1) 
printf("Unsuccessful search!!!\n"); 
else 
printf("Successful search!!!\n"); 
break; 
case 6: exit(0); 
} 
} 
}

 
int search(TNODE * root, char * key) 
{ 
if(root!=NULL) 
{ 
if(strcmp(key,root->isbn) == 0) 
return 1; 
if(strcmp(key,root->isbn) < 0) 
return search(root->llink, key); 
return search(root->rlink, key); 
} 
return -1; 
} 

void preorder(TNODE * root) 
{ 
if(root!=NULL) 
{ 
printf("%s:%s\n", root->isbn,root->btitle); 
preorder(root->llink); 
preorder(root->rlink); 
} 
}

 
void postorder(TNODE * root) 
{ 
if(root!=NULL) 
{ 
postorder(root->llink); 
postorder(root->rlink); 
printf("%s:%s\n", root->isbn,root->btitle); 
} 
}

void inorder(TNODE * root) 
{ 
if(root!=NULL) 
{ 
inorder(root->llink); 
printf("%s:%s\n", root->isbn,root->btitle); 
inorder(root->rlink); 
} 
} 

 
TNODE * insert(TNODE * root) 
{ 
int n,i,flag,cv; 
TNODE*temp,*prev,*newN; 
TNODE t={.rlink=NULL,.llink=NULL}; 
 
printf("Enter number of nodes\n"); 
scanf("%d",&n); 
 
for(i=0;i<n;i++) 
{ 
printf("Enter ISBN and Book-Title:\n"); 
scanf("%s", t.isbn); 
scanf(" %s", t.btitle); 
newN= malloc(sizeof(TNODE)); 
(*newN) = t; 
 
if(root==NULL) 
{ root=newN; continue; } 
prev=root; temp = root; flag=0; 
while(temp!=NULL) 
{ 
prev=temp; 
cv=strcmp(t.isbn,temp->isbn); 
 
if (cv==0) 
{ 
printf("Redundant data\n"); 
flag=1; 
break; 
} 
if(cv<0) 
temp = temp->llink; 
else 
temp = temp->rlink; 
} 
 
if (flag==1) 
continue; 
if (cv<0) 
prev->llink = newN; 
else 
prev->rlink = newN; 
} // end of for 
return root; 
}