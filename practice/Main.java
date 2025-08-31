public class Main {
    public static void main(String[] args) {
        Thread t1 = new Thread(() -> {
            for (int i = 1; i <= 1000; i += 2) {
                System.out.println(i);
            }
        });

        Thread t2 = new Thread(() -> {
            for (int i = 2; i <= 1000; i += 2) {
                System.out.println(i);
            }
        });

        t1.start();
        t2.start();

        try {
            t1.join();
            t2.join();
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }
}
