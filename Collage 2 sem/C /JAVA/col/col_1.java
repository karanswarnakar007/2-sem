import java.util.Scanner;
public class whoIsBig{

public static void pr(String a){
    System.out.print(a);
}
public static void prl(String a){
    System.out.println(a);
}

public static void main(String[] args){
Scanner sc = new Scanner(System.in);

	pr("Enter First Number:");
	int a = sc.nextInt();
	pr("Enter Secound Number:");
	int b = sc.nextInt();
	
	if(a > b){
	 prl(a + " is big");
	}else{
	 prl(b + " is big");
	}
}

}
