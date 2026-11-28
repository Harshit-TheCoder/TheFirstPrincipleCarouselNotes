import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.util.StringTokenizer;

public class Main {
    private static BufferedReader reader;
    private static StringTokenizer tokenizer;
    private static PrintWriter writer;

    private static String next() throws Exception {
        while (tokenizer == null || !tokenizer.hasMoreTokens()) {
            tokenizer = new StringTokenizer(reader.readLine());
        }

        return tokenizer.nextToken();
    }

    private static int nextInt() throws Exception {
        return Integer.parseInt(next());
    }

    private static void solve() throws Exception {
        int a = nextInt();
        int b = nextInt();

        writer.println(a + b);
    }

    public static void main(String[] args) throws Exception {
        File inputFile = new File("input.txt");

        if (inputFile.exists()) {
            reader = new BufferedReader(new FileReader(inputFile));
            writer = new PrintWriter("output.txt");
        } else {
            reader = new BufferedReader(new InputStreamReader(System.in));
            writer = new PrintWriter(System.out);
        }

        int testCases = nextInt();
        while (testCases-- > 0) {
            solve();
        }

        writer.flush();
    }
}
