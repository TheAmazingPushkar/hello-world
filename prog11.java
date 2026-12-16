package lab1;
class TaskThread implements Runnable{
  private String threadName;
 
  public TaskThread (String name)
  {  this.threadName = name; }
 
  public void run()
  {
   for(int i = 1; i <= 5; i++)
   {
     System.out.println(threadName + " - Count: " + i);
     try
     {
       Thread.sleep(500);
     }
     catch (InterruptedException e)
     {System.out.println(threadName+" was interrupted.");}
   }
   System.out.println(threadName+" has finished execution.");
 }
}
 
public class ThreadMain
{
  public static void main(String[] args)
  {
   TaskThread task1 = new TaskThread ("Thread-1");
   TaskThread task2 = new TaskThread ("Thread-2");
 
// Creating Thread objects and passing Runnable instances
    Thread t1 = new Thread(task1);
    Thread t2 = new Thread(task2);
 
// Starting the threads
    t1.start();
    t2.start();
  }
}

