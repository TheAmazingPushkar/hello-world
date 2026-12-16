// prog 7


 
class DivisionByZeroException extends Exception {
  public DivisionByZeroException(String message)
  { super(message); }
}
 
public class ExceptionMain {
   public static int divide(int numerator, int denominator)
                         
   throws DivisionByZeroException
   {
     if (denominator == 0)
     throw new DivisionByZeroException("Error: Cannot divide by zero!");
        return numerator / denominator;
}
 public static void main(String[] args)
 {
    int a = 10;
    int b = 0;
   //change the 'b' value other than 0 in the 2nd time execution
   
    try {
        int result = divide(a, b);
        System.out.println("Result: "+result);
    }
    catch (DivisionByZeroException e){
     System.out.println("Caught Exception: "+e.getMessage());
    }
    
    finally{
     System.out.println("Division operation attempted.");
    }
    
 }
}
