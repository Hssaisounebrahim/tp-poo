nb_etudiants = 32
moyenne = 12.75
filiere = "SD-RCC"
admis = True

print(nb_etudiants, moyenne, filiere, admis)
print(type(nb_etudiants), type(moyenne), type(filiere), type(admis))

# Etape 2 : typage dynamique, aucune erreur n'est levee
nb_etudiants = "trente-deux"
print(nb_etudiants, type(nb_etudiants))

# Etape 3
print(7 / 2)    # 3.5 (division reelle en Python 3)
print(7.0 / 2)  # 3.5
print(7 % 2)    # 1
print(7 // 2)   # 3 (division entiere)

# Etape 4 : les entiers Python ont une taille illimitee
plus_grand = 2**31 - 1
print(plus_grand + 1)  # 2147483648

# Etape 5
print(admis)  # True (avec majuscule)
