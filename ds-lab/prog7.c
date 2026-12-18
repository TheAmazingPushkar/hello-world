#include <stdio.h> 
#include <stdlib.h> 
 
struct Employee { 
char ssn[15], name[50],dept[30],phone[15]; 
char desig[40]; 
float sal; 
struct Employee* llink,*rlink; 
}; 
typedef struct Employee emp; 
 
 


 
 
# define Display(temp) \ 
printf("%s %s %s %s %s %0.2f\n",temp->ssn,temp->name, \ 
temp->dept,temp->phone,temp->desig,temp->sal); 
 
 
emp* createEmployee(emp *); 
void display(emp *); 
emp* insertFront(emp*); 
emp* insertEnd(emp *); 
emp* deleteFront(emp *); 
emp* deleteEnd(emp* ); 
 
int main() 
{ 
    # define Accept(X) 
    printf("Enter SSN: ");  
scanf("%s", X->ssn); 
printf("Enter Name: "); 
scanf(" %[^\n]s", X->name); 
printf("Enter Department: ");  
scanf(" %[^\n]s", X->dept); 
printf("Enter Designation: ");  
scanf("%s", X->desig); 
printf("Enter Salary: ");  
scanf("%f", &(X->sal));  
printf("Enter Phone: ");  
scanf("%s", X->phone); 
X->llink=X->rlink=NULL; 
emp *first=NULL; 
int ch; 
for(;;) 
{ 
printf("\t*** Employee Record Management System ***\n"); 
printf("1. Create list with N employee (End insertion)\n"); 
printf("2. Display and count nodes\n"); 
printf("3. Insert employee at the end\n"); 
printf("4. Delete employee from the end\n"); 
printf("5. Insert employee at the front\n"); 
printf("6. Delete employee from the front\n"); 
printf("7. Exit\nChoice: "); 
scanf("%d",&ch); 
switch(ch) 
{ 
case 1: first=createEmployee(first); break; 
case 2: display(first); break; 
case 3: first=insertEnd(first); break; 
case 4: first=deleteEnd(first); break; 
case 5: first=insertFront(first); break; 
case 6: first=deleteFront(first);break; 
case 7: return 0; 
} 
} 
} 
void display(emp* head) 
{ 
int cnt=0; 
if (head == NULL) 
{ 
printf("No Employee records available.\n"); 
return; 
} 
 
emp* temp = head; 
printf("\n--- Employee Records --- First to Last\n"); 
for(;temp->rlink != NULL;cnt++,temp=temp->rlink) 
Display(temp) 
 
Display(temp) 
cnt++; 
 
printf("\n--- Student Records --- Last to First\n"); 
for(;temp != NULL; temp=temp->llink) 
Display(temp) 
 
 
printf("\nTotal number of nodes are %d\n",cnt); 
} 
 
emp * createEmployee(emp* first) 
{ 
emp* newEmp=NULL,*last=NULL; 
 
int n,i; 
printf("Enter number of Employees to add\n"); 
scanf("%d",&n); 
 
for(i=0;i<n;i++) 
{ 
newEmp = (emp*)malloc(sizeof(emp)); 
Accept(newEmp) 
 
if (first==NULL) 
{ first=last=newEmp; continue; } 
 
last->rlink=newEmp; 
newEmp->llink=last; 
last=newEmp; 
} 
return first; 
}

emp* insertFront(emp * head) 
{ 
emp *temp=malloc(sizeof(emp)); 
Accept(temp); 
 
if (head != NULL) 
{ 
temp->rlink=head; 
head->llink=temp; 
} 
return temp; 
} 
 
emp* insertEnd(emp* head) { 
emp* newEmp = malloc(sizeof(emp)); 
Accept(newEmp) 
if (head == NULL) 
head = newEmp; 
else { 
emp* temp = head; 
for(;temp->rlink != NULL; temp = temp->rlink); 
 
temp->rlink = newEmp; 
newEmp->llink = temp; 
} 
return head; 
} 
 
emp* deleteFront(emp* head) 
{ 
if (head == NULL) 
{ 
printf("List is empty. Nothing to delete.\n"); 
return head; 
} 
emp* temp = head; 
head = head->rlink; 
if (head != NULL) //more than 1 node 
head->llink=NULL; 
 
Display(temp)
