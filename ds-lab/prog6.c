#include <stdio.h> 
#include <stdlib.h> 
#include <string.h>

 
// Structure for a student node 
struct Student { 
char usn[15]; 
char name[50]; 
char programme[30]; 
int semester; 
char phone[15]; 
struct Student* next; 
};

// Function to create a new student node 
struct Student* createStudent() { 
struct Student* newStudent = (struct Student*)malloc(sizeof(struct Student)); 
printf("Enter USN: ");
scanf("%s", newStudent->usn); 
printf("Enter Name: "); 
scanf(" %[^\n]s", newStudent->name); 
printf("Enter Programme: "); 
scanf(" %[^\n]s", newStudent->programme); 
printf("Enter Semester: "); 
scanf("%d", &newStudent->semester); 
printf("Enter Phone Number: "); 
scanf("%s", newStudent->phone); 
newStudent->next = NULL; 
return newStudent; 
}

// Front insertion (used for creating the list) 
struct Student* insertFront(struct Student* head) { 
struct Student* newStudent = createStudent(); 
newStudent->next = head; 
head = newStudent; 
return head; 
}

// Insert at the end 
struct Student* insertEnd(struct Student* head) { 
struct Student* newStudent = createStudent(); 
if (head == NULL) { 
head = newStudent; 
} else { 
struct Student* temp = head; 
while (temp->next != NULL) { 
temp = temp->next; 
} 
temp->next = newStudent; 
}
return head; 
} 

 
// Delete from front 
struct Student* deleteFront(struct Student* head) { 
if (head == NULL) { 
printf("List is empty. Nothing to delete.\n"); 
} else { 
struct Student* temp = head; 
head = head->next; 
printf("Deleted student: %s\n", temp->name); 
free(temp); 
} 
return 0; 
}

// Display all students 
void display(struct Student* head) { 
if (head == NULL) { 
printf("No student records available.\n"); 
} else { 
struct Student* temp = head; 
printf("\n--- Student Records ---\n"); 
while (temp != NULL) { 
printf("USN: %s | Name: %s | Programme: %s | Semester: %d | Phone: %s\n", 
temp->usn, temp->name, temp->programme, temp->semester, temp->phone); 
temp = temp->next; 
} 
printf(" \n"); 
} 
}

 
// Main function with menu 
int main() { 
struct Student* head = NULL;
int choice; 
 
do { 
printf("\n--- Student Information System ---\n"); 
printf("1. Insert at Front\n"); 
printf("2. Insert at End\n"); 
printf("3. Delete from Front\n"); 
 
printf("4. Display Students\n"); 
printf("5. Exit\n"); 
printf("Enter your choice: "); 
scanf("%d", &choice); 
switch (choice) { 
case 1: 
head = insertFront(head); 
break; 
case 2: 
head = insertEnd(head); 
break; 
case 3: 
head = deleteFront(head); 
break; 
case 4: 
display(head);
 
break; 
case 5: 
printf("Exiting program...\n"); 
 
break; 

default: 
printf("Invalid choice. Try again.\n");
} 
} while (choice != 6); 
 
return 0; 
}