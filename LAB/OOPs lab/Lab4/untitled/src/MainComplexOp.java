// RandomNumGen.java - Class for Random Number Generation
import java.util.Random;

class RandomNumGen {
    private int range;
    private int count;

    // Constructor
    public RandomNumGen(int range, int count) {
        this.range = range;
        this.count = count;
    }

    // Method to generate random integers
    public void generateIntegers() {
        Random rand = new Random();
        System.out.println("Random Integers:");
        for (int i = 0; i < count; i++) {
            System.out.println(rand.nextInt(range));
        }
    }

    // Method to generate random floats
    public void generateFloats() {
        Random rand = new Random();
        System.out.println("Random Floats:");
        for (int i = 0; i < count; i++) {
            System.out.println(rand.nextFloat() * range);
        }
    }

    // Method to generate random doubles
    public void generateDoubles() {
        Random rand = new Random();
        System.out.println("Random Doubles:");
        for (int i = 0; i < count; i++) {
            System.out.println(rand.nextDouble() * range);
        }
    }

    // Method to generate random shorts
    public void generateShorts() {
        Random rand = new Random();
        System.out.println("Random Shorts:");
        for (int i = 0; i < count; i++) {
            System.out.println((short) rand.nextInt(range));
        }
    }

    // Method to generate random longs
    public void generateLongs() {
        Random rand = new Random();
        System.out.println("Random Longs:");
        for (int i = 0; i < count; i++) {
            System.out.println(rand.nextLong() % range);
        }
    }
}

// Main class to handle inputs and output
public class MainRandomGen {
    public static void main(String[] args) {
        if (args.length == 2) {
            // Parse range and count from command line arguments
            int range = Integer.parseInt(args[0]);
            int count = Integer.parseInt(args[1]);

            RandomNumGen rng = new RandomNumGen(range, count);

            rng.generateIntegers();
            rng.generateFloats();
            rng.generateDoubles();
            rng.generateShorts();
            rng.generateLongs();
        } else {
            java.util.Scanner sc = new java.util.Scanner(System.in);

            // Input from user at runtime
            System.out.println("Enter range for random numbers:");
            int range = sc.nextInt();

            System.out.println("Enter count of random numbers to generate:");
            int count = sc.nextInt();

            RandomNumGen rng = new RandomNumGen(range, count);

            rng.generateIntegers();
            rng.generateFloats();
            rng.generateDoubles();
            rng.generateShorts();
            rng.generateLongs();
        }
    }
}
