import java.util.Scanner;
import java.io.Console;
public class Exp1
{	
	public static void main(String args[])
	{
		Scanner sc = new Scanner(System.in);
		
		String defaultpassword = "pranav123";
		String defaultusername = "pranav";
		
		String username, password, newpassword;
		
		System.out.println("Default username: "+ defaultusername);
		System.out.println("Default Password: " + defaultpassword);
		System.out.println("Enter username: ");
		username = sc.next();
		
		Console console = System.console();
		
		if(console != null)
		{
			char [] pwdarray = console.readPassword("Enter Password: ");
			password = new String(pwdarray);
		}
		else{
			System.out.println("Enter password: ");
			password = sc.next();
		}
		
		if(password.equals(defaultpassword) && username.equals(defaultusername))
		{
			System.out.println("Login Successful!!!");
			System.out.println("---------------change the password buddy!!!!--------------- ");
			
			if(console != null)
			{
				char [] newpwdarray = console.readPassword("Enter new Password: ");
				newpassword = new String(newpwdarray);
			}
			else{
				System.out.println("Enter new password1: ");
				newpassword = sc.next();
			}
			
			System.out.println("Password change successfully!");
			System.out.println("Plain password: " + newpassword);
		}
		else{
			System.out.println("Login Failed!!");
		}
	}
}











/*
import java.io.Console;
import java.util.Scanner;

public class PasswordSecuritySystem {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        // Default credentials
        String defaultUsername = "admin";
        String defaultPassword = "admin123";

        String username;
        String password;
        String newPassword;

        System.out.println("========== PASSWORD SECURITY SYSTEM ==========");

        // Default Password Concept
        System.out.println("\nDefault Username : admin");
        System.out.println("Default Password : admin123");

        // Username Input
        System.out.print("\nEnter Username : ");
        username = sc.nextLine();

        // Printed Password Concept
        Console console = System.console();

        if (console != null) {
            char[] pwdArray = console.readPassword("Enter Password : ");
            password = new String(pwdArray);
        } else {
            // Fallback if console is not available
            System.out.print("Enter Password : ");
            password = sc.nextLine();
        }

        // Login Verification
        if(username.equals(defaultUsername)
                && password.equals(defaultPassword)) {

            System.out.println("\nLogin Successful");

            // Change Default Password
            System.out.println("\nDefault password detected.");
            System.out.println("For security reasons, change your password.");

            if(console != null) {
                char[] newPwdArray =
                        console.readPassword("Enter New Password : ");
                newPassword = new String(newPwdArray);
            } else {
                System.out.print("Enter New Password : ");
                newPassword = sc.nextLine();
            }

            System.out.println("\nPassword Changed Successfully");

            // Plain Text Password Demo
            System.out.println("\n[Educational Purpose Only]");
            System.out.println("Password stored in plain text : " + newPassword);

            System.out.println("\nWARNING:");
            System.out.println("Plain text passwords are insecure.");
            System.out.println("Real systems use Encryption and Hashing.");
        }

        else {
            System.out.println("\nInvalid Username or Password");
        }

        System.out.println("\n==============================================");

        sc.close();
    }
}
*/