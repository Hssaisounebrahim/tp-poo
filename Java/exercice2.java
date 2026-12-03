// Exercice 2 - Variables, types et operations (Java)
public class Exercice2 {
    public static void main(String[] args) {
        int nbEtudiants = 32;
        double moyenne = 12.75;
        String filiere = "SD-RCC";
        boolean admis = true;
        System.out.println(nbEtudiants + " " + moyenne + " " + filiere + " " + admis);

        // Etape 2 : erreur DETECTEE A LA COMPILATION (typage statique)
        // nbEtudiants = "trente-deux";   // incompatible types: String cannot be converted to int

        // Etape 3
        System.out.println((7 / 2) + " " + (7.0 / 2) + " " + (7 % 2));

        // Etape 4 : depassement silencieux (defini par le langage : arithmetique modulo 2^32)
        int max = Integer.MAX_VALUE;
        System.out.println(max + 1);
        long grand = (long) max + 1;
        System.out.println(grand);

        // Etape 5
        System.out.println(admis);
    }
}
