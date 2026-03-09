import java.util.*;
class Q13{
public static void main(String[] args){
Scanner sc=new Scanner(System.in);
Integer a[]=new Integer[5];
for(int i=0;i<5;i++) a[i]=sc.nextInt();
int x=sc.nextInt();
if(Arrays.asList(a).contains(x)) System.out.println("Found");
else System.out.println("Not Found");
}
}
