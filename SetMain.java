//prog 12
package lab1;
 
import java.util.*;
 
class StudentRegistration {
 
    HashSet<String> students = new HashSet<>();
 
    void addStudent(String name) {
        students.add(name);
    }
 
    void displayStudents() {
        System.out.println("Registered Students:");
        for (String name : students)
            System.out.println(name);
    }
}
 
public class SetMain {
 
    public static void main(String[] args) {
 
        Scanner sc = new Scanner(System.in);
        StudentRegistration s = new StudentRegistration();
 
        System.out.print("Enter number of students: ");
        int n = sc.nextInt();
 
        for (int i = 1; i <= n; i++) {
            System.out.print("Enter student name: ");
            s.addStudent(sc.next());
        }
 
        s.displayStudents();
    }
}
