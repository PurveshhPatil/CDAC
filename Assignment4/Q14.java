import java.util.*;
class Q14{
public static void main(String[] args){
Scanner sc=new Scanner(System.in);
int a[]=new int[5];
for(int i=0;i<5;i++) a[i]=sc.nextInt();
Arrays.sort(a);
int x=sc.nextInt();
int i=Arrays.binarySearch(a,x);
if(i>=0) System.out.println(i);
else System.out.println("Not Found");
}
}
