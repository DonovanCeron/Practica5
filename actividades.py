#Actividades

def seleccionar_actividades(inicio, fin):
    actividades = sorted(zip(inicio, fin), key=lambda x: x[1])
    seleccion = []

    tiempo_fin = -1
    for s, f in actividades:
        if s >= tiempo_fin:
            seleccion.append((s, f))
            tiempo_fin = f

    return seleccion

inicio = [1, 3, 0, 5, 8, 5]
fin    = [2, 4, 6, 7, 9, 9]

print(seleccionar_actividades(inicio, fin))