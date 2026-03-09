import java.util.*;
class Q11{
public static void main(String[] args){
Scanner sc=new Scanner(System.in);
int a[]=new int[6];
for(int i=0;i<6;i++) a[i]=sc.nextInt();
int p=0,n=0;
for(int i:a){
if(i>0) p++;
else if(i<0) n++;
}
System.out.println(p);
System.out.println(n);
}
}
