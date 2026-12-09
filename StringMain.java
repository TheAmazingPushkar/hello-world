//prog 9
package lab1;
import java.util.Scanner;
 
class StringOperations  {
 
    Scanner sc = new Scanner(System.in);
 
    // Read a string
    String readString() {
        System.out.print("Enter string: ");
        return sc.nextLine();
    }
 
    // Extract characters
    void extractCharacter(String str) {
        for (int i = 0; i < str.length(); i++) {
            System.out.println(str.charAt(i));
        }
    }
 
    // Compare strings
    void compareStrings(String str1, String str2) {
        if (str1.equals(str2))
            System.out.println("Strings are equal");
        else
            System.out.println("Strings are not equal");
    }
 
    // Search character or substring
    void searchString(String str, String key) {
        if (str.contains(key))
            System.out.println(key + " found");
        else
            System.out.println(key + " not found");
    }
 
    // Modify string
    void modifyString(String str) {
        System.out.println("Uppercase: " + str.toUpperCase());
        System.out.println("Lowercase: " + str.toLowerCase());
        System.out.println("Replace: " + str.replace(str.charAt(0), '@'));
    }
}
 
public class StringMain  {
 
    public static void main(String[] args) {
 
     StringOperations obj = new StringOperations();
 
        String str1 = obj.readString();
 
        System.out.println("Characters:");
        obj.extractCharacter(str1);
 
        System.out.print("Enter another string: ");
        String str2 = obj.sc.nextLine();
 
        obj.compareStrings(str1, str2);
 
        System.out.print("Enter character/substring to search: ");
        String key = obj.sc.nextLine();
 
        obj.searchString(str1, key);
 
        obj.modifyString(str1);
    }
}
