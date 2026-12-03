// Exercice 7 - Mesure du temps (Java)
public class Exercice7 {
    public static void main(String[] args) {
        long debut = System.nanoTime();
        long somme = 0;
        for (int i = 0; i < 10_000_000; i++) {
            somme += i % 7;
        }
        long fin = System.nanoTime();
        System.out.println("Somme : " + somme);
        System.out.printf(java.util.Locale.US, "Duree : %.1f ms%n", (fin - debut) / 1e6);
    }
}
