from etudiant import Etudiant


class EtudiantDefaut(Etudiant):
    """Etudiant avec l'egalite par defaut (identite), pour l'etape 2."""
    __eq__ = object.__eq__
    __hash__ = object.__hash__


def tester(classe, titre):
    a = classe("R130456789", "El Idrissi", "Amine")
    b = a
    c = classe("R130456789", "El Idrissi", "Amine")
    d = classe("R135551234", "El Idrissi", "Amine")
    print(titre)
    print("  identite  a is b, a is c, a is d :", a is b, a is c, a is d)
    print("  egalite   a == b, a == c, a == d :", a == b, a == c, a == d)
    print("  taille du set {a, b, c, d}       :", len({a, b, c, d}))


tester(EtudiantDefaut, "Avant (egalite par defaut)")
tester(Etudiant, "Apres (egalite fondee sur le CNE)")

# Etape 4 : chaines
s1 = "abc"
s2 = "".join(["a", "b", "c"])
print("s1 == s2 :", s1 == s2, "| s1 is s2 :", s1 is s2)
