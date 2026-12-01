def moyenne(notes):
    return sum(notes) / len(notes)


def mention(m):
    if m >= 16:
        return "Tres bien"
    if m >= 14:
        return "Bien"
    if m >= 12:
        return "Assez bien"
    if m >= 10:
        return "Passable"
    return "Ajourne"


notes = [12.5, 9.0, 14.0, 16.5]
for rang, note in enumerate(notes, start=1):
    print(f"Note {rang} : {note}")
m = moyenne(notes)
print(f"Moyenne : {m:.2f} ({mention(m)})")

notes.append(11.0)
print(f"{len(notes)} notes, moyenne : {moyenne(notes):.2f}")

try:
    notes[10]
except IndexError as e:
    print("Erreur :", e)
