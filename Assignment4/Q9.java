import java.util.*;
class Q9{
public static void main(String[] args){
Scanner sc=new Scanner(System.in);
int a[]=new int[5];
for(int i=0;i<5;i++) a[i]=sc.nextInt();
int max=a[0];
for(int i:a) if(i>max) max=i;
System.out.println(max);
}
}
