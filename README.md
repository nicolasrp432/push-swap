# Push_swap Beginner Edition

*Este proyecto ha sido creado como parte del currículo de 42 por un estudiante en proceso de aprendizaje.*

## Descripción
El objetivo de este proyecto es ordenar un conjunto de datos en un stack (pila), utilizando un stack auxiliar y un conjunto limitado de instrucciones, con el menor número posible de movimientos.

## Mi Enfoque de Aprendizaje
Durante el desarrollo de este proyecto, seguí una ruta de aprendizaje incremental:

1.  **Fase de Inicio**: Comencé intentando usar arrays, pero rápidamente descubrí que las operaciones de rotación y empuje eran ineficientes. Cambié a una **Lista Doblemente Enlazada Circular** para optimizar los movimientos.
2.  **Gestión de Errores**: Inicialmente, mi parsing era muy básico. Aprendí que en C, la validación robusta es clave: manejo de duplicados, desbordamientos de `INT_MAX/MIN` y argumentos pasados como strings.
3.  **Algoritmos Pequeños**: Implementé lógicas específicas para 3 y 5 números, lo que me ayudó a entender la mecánica de los stacks antes de enfrentarme a conjuntos más grandes.
4.  **El Gran Salto (N=100/500)**: Investigué el algoritmo **Mechanical Turk**. Fue un reto calcular los "costes" de movimiento y elegir siempre la opción más barata. Aprendí a usar rotaciones dobles (`rr`, `rrr`) para ahorrar instrucciones.
5.  **Refactorización**: Al principio tenía funciones muy largas. Tuve que dividirlas para cumplir con "La Norma" (máximo 25 líneas por función) y organizar los archivos de forma lógica.

## Uso
### Compilación
Para compilar el proyecto, utiliza el Makefile incluido:
```bash
make
```
Esto generará el ejecutable `push_swap`.

### Ejecución
```bash
./push_swap 4 67 3 87 23
```

## Recursos e IA
- Se utilizó la IA para explicar conceptos de complejidad algorítmica y depurar errores de punteros en la lista enlazada.
- Se consultaron guías de la comunidad de 42 sobre el algoritmo Mechanical Turk.
- Tareas realizadas por IA: Generación de la estructura base del Makefile y sugerencias de optimización para el cálculo de costes.

---
*Aprendizaje: Cada error de segmentación fue una oportunidad para entender mejor la gestión de memoria en C.*
