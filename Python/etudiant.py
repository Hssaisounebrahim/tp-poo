class Etudiant:
    SEUIL_VALIDATION = 10.0

    def __init__(self, cne, nom, prenom):
        self._cne = cne
        self._nom = nom
        self._prenom = prenom
        self._notes = []

    def ajouter_note(self, note):
        if not 0 <= note <= 20:
            raise ValueError(f"note invalide : {note}")
        self._notes.append(note)

    def nombre_notes(self):
        return len(self._notes)

    def moyenne(self):
        if not self._notes:
            raise ValueError("aucune note")
        return sum(self._notes) / len(self._notes)

    def est_admis(self):
        return self.moyenne() >= self.SEUIL_VALIDATION

    def __str__(self):
        return f"Etudiant {self._cne} : {self._prenom} {self._nom}"

    # Exercice 6, etape 3 : egalite metier fondee sur le CNE
    def __eq__(self, autre):
        return isinstance(autre, Etudiant) and self._cne == autre._cne

    def __hash__(self):
        return hash(self._cne)
