#Mochila 

import random

def mochila_fraccionaria(capacidad, pesos, valores):
    n = len(pesos)

    items = []
    for i in range(n):
        items.append((valores[i], pesos[i], valores[i] / pesos[i]))

    items.sort(key=lambda x: x[2], reverse=True)

    ganancia = 0.0
    mochila = []

    for valor, peso, ratio in items:
        if capacidad == 0:
            break

        if peso <= capacidad:
            ganancia += valor
            mochila.append((valor, peso, 1))
            capacidad -= peso
        else:
            fraccion = capacidad / peso
            ganancia += valor * fraccion
            mochila.append((valor, peso, fraccion))
            capacidad = 0

    return ganancia, mochila


num = int(input("¿Cuántos artículos quieres generar?: "))

# Generar aleatoriamente valores y pesos
valores = [random.randint(10, 100) for _ in range(num)]
pesos = [random.randint(5, 30) for _ in range(num)]

capacidad = int(input("Capacidad de la mochila: "))

# Mostrar solo si son menos de 50
if num < 50:
    print("\nArtículos generados aleatoriamente:")
    for i in range(num):
        print(f"Artículo {i+1}: Valor={valores[i]}, Peso={pesos[i]}")
else:
    print("\n(Se generaron 50 o más artículos; no se muestran para evitar saturar la salida.)")

# Ejecutar algoritmo
ganancia, mochila = mochila_fraccionaria(capacidad, pesos, valores)

print("\nGanancia máxima:", ganancia)
print("Artículos tomados (valor, peso, fracción):")

for item in mochila:
    print(item)