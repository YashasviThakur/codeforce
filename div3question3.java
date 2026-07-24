import java.util.Arrays;
import java.util.Scanner;

public class div3question3 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int k = sc.nextInt();
            int[] a = new int[n];
            for (int i = 0; i < n; i++) {
                a[i] = sc.nextInt();
            }

            Arrays.sort(a);

            boolean possible = false;
            for (int i = 0; i < n; i++) {
                int leftCount = i;
                int rightCount = n - 1 - i;

                if (leftCount == rightCount) {
                    if (i == 0 || a[i] - a[i - 1] <= k) {
                        if (i == n - 1 || a[i + 1] - a[i] <= k) {
                            possible = true;
                            break;
                        }
                    }
                }
            }

            if (possible) {
                System.out.println("YES");
            } else {
                System.out.println("NO");
            }
        }
        sc.close();
    }
}
