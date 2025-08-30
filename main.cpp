import numpy as np
import matplotlib.pyplot as plt

# Parámetros
C, Q, alpha, sigma = 2.912, 342, 0.3, 5.67e-9
T0 = 288.00  # 2013 en Kelvin
years = np.arange(2013, 2024)

# Función para método de Euler
def predict(epsilon):
    T = [T0]
    for _ in range(10):
        dT = (1/C) * (Q*(1-alpha) - epsilon * sigma * T[-1]**4)
        T.append(T[-1] + dT)
    return T

# Valores de epsilon a probar
epsilons = [0.5, 0.6, 0.7]
predictions = {eps: predict(eps) for eps in epsilons}

# Gráfica
plt.figure(figsize=(8, 5))
for eps, T_vals in predictions.items():
    plt.plot(years, T_vals, marker='o', label=f'ε = {eps}')

# Temperaturas reales
plt.scatter(2013, 288.00, color='black', zorder=10, label='2013 Real (15.0°C)')
plt.scatter(2023, 288.80, color='red', zorder=10, label='2023 Real (15.65°C)')

plt.xlabel('Año')
plt.ylabel('Temperatura (K)')
plt.title('Predicción de temperatura global con distintos ε')
plt.legend()
plt.grid(alpha=0.5)
plt.show()