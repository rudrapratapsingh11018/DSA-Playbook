// public class Main {
//     public static void main (String[] args ){
//         int a = 10;
//         int b = 5;
//         int c = a * b ;
//         System.out.println(c);
//         System.out.print(c); // ln = new line 
        

//     }
// }
// package com.company;
// import java.util.Scanner;
// public class Main{
// public static void main (String[] args ) {
//     Scanner s =  new Scanner(System.in);

//     System.out.print("enter x = ");
//     int x = s.nextInt();

//     System.out.print("enter y = ");
//     int y = s.nextInt();
//     //    int x, y;
//     int sum = x+y;
//     System.out.println("The sum of x & y is " + sum);
// }
// }

import java.util.Scanner ;
public class Main{
    public static void main (String[] args ){
    System.out.println("taking user input");
    Scanner s = new Scanner(System.in);
    System.out.print("Enter your year of Birth : ");
    int YOB = s.nextInt();
    System.out.println("Calcuated Age ....");
    float age = 2000 - (YOB);
    System.out.println(age);
    }
}













