import java.util.Scanner;

public class Amstrong{


public static void main(String[] args){
	Scanner sc = new Scanner(System.in);
		System.out.print("Enter a Number: ");
		int num = sc.nextInt();
	int num1, num2;
	num2 = num1 = num;
	int rem, sum = 0;
	int noDig  = 0;
	
	while(num1 != 0){
		noDig++;
		num1 /= 10;
	}
	while(num2 != 0){
		rem = num2%10;
		sum += (int) Math.pow(rem,noDig);
		num2 /= 10;
	}
	if(num == sum){
		System.out.println( num + " is a Amstrong");
	}else{
		System.out.println( num + " is not a Amstrong");
	}
}
}
