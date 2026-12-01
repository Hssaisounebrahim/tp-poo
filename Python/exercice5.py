import copy
from etudiant import Etudiant


def bonus(etudiant):
    etudiant.ajouter_note(20)


e1 = Etudiant("R1", "Nom", "Prenom")
e1.ajouter_note(12)
e2 = e1
e2.ajouter_note(15)
print("Etape 1 :", e1.nombre_notes(), e2.nombre_notes(), "meme objet :", e1 is e2)

e3 = copy.deepcopy(e1)
e3.ajouter_note(18)
print("Etape 2 :", e1.nombre_notes(), e3.nombre_notes())

bonus(e1)
print("Etape 3 :", e1.nombre_notes())
