// Exercice 6 - Identite et egalite (Java)
import java.util.HashSet;
import java.util.List;
import java.util.Objects;
import java.util.Set;

// Egalite metier fondee sur le CNE (a integrer dans Etudiant a l'etape 3)
class EtudiantCNE extends Etudiant {
    EtudiantCNE(String cne, String nom, String prenom) {
        super(cne, nom, prenom);
    }

    @Override
    public boolean equals(Object o) {
        if (this == o) return true;
        if (!(o instanceof Etudiant)) return false;
        return getCne().equals(((Etudiant) o).getCne());
    }

    @Override
    public int hashCode() {
        return Objects.hash(getCne());
    }
}

public class Exercice6 {
    static void tester(String titre, Etudiant a, Etudiant b, Etudiant c, Etudiant d) {
        System.out.println("--- " + titre + " ---");
        System.out.println("identite  a==b, a==c, a==d       : " + (a == b) + " " + (a == c) + " " + (a == d));
        System.out.println("egalite   a.equals(b/c/d)        : " + a.equals(b) + " " + a.equals(c) + " " + a.equals(d));
        Set<Etudiant> ensemble = new HashSet<>(List.of(a, b, c, d));
        System.out.println("taille du HashSet {a, b, c, d}   : " + ensemble.size());
    }

    public static void main(String[] args) {
        Etudiant a = new Etudiant("R130456789", "El Idrissi", "Amine");
        tester("Egalite par defaut", a, a,
                new Etudiant("R130456789", "El Idrissi", "Amine"),
                new Etudiant("R135551234", "El Idrissi", "Amine"));

        Etudiant a2 = new EtudiantCNE("R130456789", "El Idrissi", "Amine");
        tester("Egalite sur le CNE", a2, a2,
                new EtudiantCNE("R130456789", "El Idrissi", "Amine"),
                new EtudiantCNE("R135551234", "El Idrissi", "Amine"));

        // Etape 4 : chaines
        String s1 = "Bonjour";
        String s2 = new String("Bonjour");
        System.out.println("s1 == s2 : " + (s1 == s2) + " | s1.equals(s2) : " + s1.equals(s2));
    }
}
