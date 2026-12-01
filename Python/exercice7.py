import time

debut = time.perf_counter()
somme = 0
for i in range(10**7):
    somme += i % 7
duree_ms = (time.perf_counter() - debut) * 1000
print(f"Somme : {somme} - duree : {duree_ms:.1f} ms")
