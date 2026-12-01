from etudiant import Etudiant

e = Etudiant("R130456789", "El Idrissi", "Amine")
for n in (12.5, 9.0, 14.0):
    e.ajouter_note(n)

print(e)
print(f"Moyenne : {e.moyenne():.2f} - admis : {'oui' if e.est_admis() else 'non'}")

try:
    e.ajouter_note(25)
except ValueError as err:
    print("Erreur :", err)

# Etape 3 : en Python, rien n'empeche l'acces direct (convention seulement)
e._notes.append(25)
print(f"Apres contournement : {e.nombre_notes()} notes, moyenne {e.moyenne():.2f}")
