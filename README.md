# Calculadora de estabilidad del buque

Estima la estabilidad transversal inicial: altura metacéntrica, escora y efecto de cargar peso en alto.

## Problema que resuelve
Antes de cargar, conviene saber si el buque sigue estable. Con `GM = KM - KG` se clasifica el margen (inestable si GM ≤ 0, justo, adecuado o muy duro), se estima la escora por un momento escorante con `tan(θ) = momento / (desplazamiento × GM)` y se recalcula el KG resultante al añadir un peso a cierta altura.

## Cómo ejecutar
```bash
g++ -std=c++17 -o estabilidad main.cpp && ./estabilidad
./estabilidad --test
```

## Ejemplo
KM 6,2 m y KG 5,4 m dan GM 0,8 m (adecuado); cargar 100 t a 10 m sobre un buque de 900 t con KG 5 m sube el KG a 5,5 m y reduce el GM.

Proyecto educativo de Carlos Destrades (nonenine6534). Estimación inicial simplificada, no sustituye el cálculo oficial de estabilidad.
