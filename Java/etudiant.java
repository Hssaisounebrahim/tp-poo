import java.util.ArrayList;
import java.util.List;

public class Etudiant {
    public static final double SEUIL_VALIDATION = 10.0;

    private final String cne;
    private final String nom;
    private final String prenom;
    private final List<Double> notes = new ArrayList<>();

    public Etudiant(String cne, String nom, String prenom) {
        this.cne = cne;
        this.nom = nom;
        this.prenom = prenom;
    }

    // Constructeur de copie (exercice 5)
    public Etudiant(Etudiant autre) {
        this(autre.cne, autre.nom, autre.prenom);
        this.notes.addAll(autre.notes);
    }

    public void ajouterNote(double note) {
        if (note < 0 || note > 20) {
            throw new IllegalArgumentException("note invalide : " + formater(note));
        }
        notes.add(note);
    }

    private static String formater(double v) {
        return v == Math.rint(v) ? String.valueOf((long) v) : String.valueOf(v);
    }

    public int nombreNotes() {
        return notes.size();
    }

    public double moyenne() {
        if (notes.isEmpty()) {
            throw new IllegalStateException("aucune note");
        }
        double somme = 0;
        for (double n : notes) {
            somme += n;
        }
        return somme / notes.size();
    }

    public boolean estAdmis() {
        return moyenne() >= SEUIL_VALIDATION;
    }

    public String getCne() {
        return cne;
    }

    @Override
    public String toString() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }
}
