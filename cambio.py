#CAMBIO

def cambio(N, monedas=[25, 10, 5, 1]):
    resultado = {}
    for m in monedas:
        cantidad = N // m
        if cantidad > 0:
            resultado[m] = cantidad
        N %= m
    return resultado


