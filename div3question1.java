import java.util.Scanner;

public class div3question1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        
        if (!sc.hasNextInt()) return;
        int t = sc.nextInt();

        // Process each test case
        while (t-- > 0) {
            int n = sc.nextInt();

            int maxH = Integer.MIN_VALUE;
            int minH = Integer.MAX_VALUE;

            // Find max and min on the fly
            for (int i = 0; i < n; i++) {
                int h = sc.nextInt();
                if (h > maxH) {
                    maxH = h;
                }
                if (h < minH) {
                    minH = h;
                }
            }

           
            int ans = maxH - minH + 1;
            System.out.println(ans);
        }

        sc.close();
    }
}