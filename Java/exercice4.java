// Exercice 4 - Classe Etudiant (Java)
import java.util.Locale;

public class Exercice4 {
    public static void main(String[] args) {
        Etudiant e = new Etudiant("R130456789", "El Idrissi", "Amine");
        e.ajouterNote(12.5);
        e.ajouterNote(9.0);
        e.ajouterNote(14.0);

        System.out.println(e);
        System.out.println(String.format(Locale.US, "Moyenne : %.2f - admis : %s",
                e.moyenne(), e.estAdmis() ? "oui" : "non"));

        try {
            e.ajouterNote(25);
        } catch (IllegalArgumentException ex) {
            System.out.println("Erreur : " + ex.getMessage());
        }

        // Etape 3 : decommentez -> erreur de compilation (notes has private access in Etudiant)
        // e.notes.add(25.0);
    }
}
