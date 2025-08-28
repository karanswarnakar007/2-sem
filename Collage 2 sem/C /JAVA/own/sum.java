import java.util.Scanner;
public class sum{

public static void sum(int a, int b, int c){
int sum = a + b + c;
System.out.println("Sum is: " + sum);
}

public static void main(String[] args){
	Scanner sc = new Scanner(System.in);
	
	int arr[], i;
	System.out.print("Enter total number of Sum:");
	int nm = sc.nextInt();
		
	
	for(i = 0; i<nm; i++){
		System.out.print("Enter " +i+ " Number: ");
		int t = sc.nextInt();
		arr[i] += t;
	}
	
	for(i = 0; i<nm; i++){
		System.out.print("Enter " +arr[i]+ " Number: ");
	}
	
	
	/*System.out.print("Enter First value:");
		int a = sc.nextInt();
	System.out.print("Enter Secound value:");
		int b = sc.nextInt();	
	System.out.print("Enter Therd value:");
		int c = sc.nextInt();
	sum(a,b,c);*/
}

}
