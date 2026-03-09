import java.util.*;
class Q10{
public static void main(String[] args){
Scanner sc=new Scanner(System.in);
int a[]=new int[5];
for(int i=0;i<5;i++) a[i]=sc.nextInt();
int sum=0;
for(int i:a) sum+=i;
System.out.println((double)sum/5);
}
}
