//prog 10

package lab1;
 
import java.util.Scanner;
 
class StringInput {
    String getString() {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a string: ");
        return sc.nextLine();
    }
}
 
class PalindromeValidator {
    boolean checkPalindrome(String str) {
        String rev = "";
 
        for (int i = str.length() - 1; i >= 0; i--) {
            rev = rev + str.charAt(i);
        }
 
        return str.equals(rev);
    }
}
 
class ValidationResult {
    void displayResult(boolean result) {
        if (result)
            System.out.println("The string is a palindrome.");
        else
            System.out.println("The string is not a palindrome.");
    }
}
 
public class SolidMain {
    public static void main(String[] args) {
 
        StringInput input = new StringInput();
        PalindromeValidator validator = new PalindromeValidator();
        ValidationResult result = new ValidationResult();
 
        String str = input.getString();
        boolean value = validator.checkPalindrome(str);
        result.displayResult(value);
    }
}
