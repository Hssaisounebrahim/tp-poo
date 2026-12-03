// Exercice 5 - Affectation, copie et passage de parametres (Java)
public class Exercice5 {
    static void bonus(Etudiant e) {
        e.ajouterNote(20);
    }

    public static void main(String[] args) {
        Etudiant e1 = new Etudiant("R130456789", "El Idrissi", "Amine");
        e1.ajouterNote(12);
        Etudiant e2 = e1;                 // copie de la REFERENCE
        e2.ajouterNote(15);
        System.out.println("Etape 1 : " + e1.nombreNotes() + " " + e2.nombreNotes()
                + " | meme objet : " + (e1 == e2));

        Etudiant e3 = new Etudiant(e1);   // constructeur de copie : objet independant
        e3.ajouterNote(18);
        System.out.println("Etape 2 : " + e1.nombreNotes() + " " + e3.nombreNotes());

        bonus(e1);
        System.out.println("Etape 3 : " + e1.nombreNotes());
    }
}
