import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int a = 0;
        int b = 0 ;
        int c = 0;
        int [] arr = new int[3];
        for(int i = 1 ; i<=n ; i++){
             for(int j = 0 ; j<3 ; j++){
                arr[j]= sc.nextInt();
             }
             a = a + arr[0];
             b = b + arr[1];
             c = c + arr[2];
        
            

        }
        if( a==0&&b==0&&c==0){
            System.out.println("YES");}
            else{
                System.out.println("NO");
            }
    }
    }

