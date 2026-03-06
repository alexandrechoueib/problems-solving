import java.util.List;
import java.util.ArrayList;

/*****
 * Optimisation du code avec Référence vs Copie
 * 
 * 
 */
class Main {

    public static void main(String[] args) {
        if (args.length < 1) {
            System.out.println("missing args");
            return;
        }
        int numberOfElement = Integer.parseInt(args[0]);
        methodWithoutReference(numberOfElement);
        methodWithReference(numberOfElement);
        bestWayCalling(numberOfElement);
    }

    static void methodWithReference(int numberOfElement) {
        System.out.println("Methode avec référence ");
        long startTime = System.currentTimeMillis();
        List<Integer> integers = new ArrayList<>();
        addOne(integers, numberOfElement);
        long endTime = System.currentTimeMillis();
        System.out.println("Program execution time : " + (endTime - startTime));
    }

    static void methodWithoutReference(int numberOfElement) {
        System.out.println("Methode sans référence ");
        long startTime = System.currentTimeMillis();
        List<Integer> integers = addOne2(numberOfElement);
        long endTime = System.currentTimeMillis();
        System.out.println("Program execution time : " + (endTime - startTime));
    }

    static void bestWayCalling(int numberOfElement) {
        System.out.println("Methode sans référence ");
        long startTime = System.currentTimeMillis();
        bestWay(numberOfElement);
        long endTime = System.currentTimeMillis();
        System.out.println("Program execution time : " + (endTime - startTime));
    }

    static void addOne(List<Integer> integers, int numberOfElement) {
        for (int i = 0; i < numberOfElement; i++) {
            integers.add(i);
        }
    }

    static List<Integer> addOne2(int numberOfElement) {
        List<Integer> integers = new ArrayList<>();
        for (int i = 0; i < numberOfElement; i++) {
            integers.add(i);
        }
        return integers;
    }

    static List<Integer> bestWay(int n) {
        return new ArrayList<Integer>(n) {
            {
                for (int i = 0; i < n; i++)
                    add(i);
            }
        };
    }
}