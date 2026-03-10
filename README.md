# 📚 Library Inventory System (C++ Version 1.1)

![C++](https://img.shields.io/badge/C++-17-blue.svg?style=flat-square&logo=c%2B%2B)
![Status](https://img.shields.io/badge/Status-Complete-green.svg?style=flat-square)
![License](https://img.shields.io/badge/License-MIT-yellow.svg?style=flat-square)

Un sistema de gestión de inventario para librerías desarrollado en C++. Este proyecto demuestra el uso de **estructuras relacionales**, algoritmos de búsqueda eficientes y gestión de colecciones dinámicas.



## 🎯 Descripción del Proyecto
La aplicación permite a los usuarios registrar libros y asociarlos con autores específicos de un catálogo predefinido. El sistema garantiza la integridad de los datos mediante validaciones de entrada y genera reportes financieros detallados.

## 🚀 Características Técnicas
* **Modelado Relacional**: Uso de `struct` para separar las entidades `Author` y `Book`, vinculadas mediante `authorId`.
* **Algoritmos STL Avanzados**:
    * `std::find_if`: Implementado con **Lambdas** para buscar autores en tiempo real durante la generación del reporte.
    * `std::accumulate`: Utilizado para calcular el valor total de la colección de forma eficiente.
* **chequeo**:
    * Validación de IDs de autor mediante bucles `do-while`.
    * Manejo de buffers de entrada con `std::ws` para una captura de strings impecable.
* **Formateo de Datos**: Uso de `<iomanip>` (`setprecision`, `fixed`) para representar valores monetarios profesionalmente.

## 🛠️ Instalación y Compilación
Asegúrese de tener un compilador compatible con **C++17** o superior.

```bash
# Compilar el código
g++ -std=c++17 -o library_system main.cpp

# Ejecutar la aplicación
./library_system


--- Inventory Report ---
1. Book: Principles | Author: Ray Dalio | Price: $29.99
2. Book: Steve Jobs | Author: Walter Issacson | Price: $35.00

------------------------------
Total Collection Value: $64.99

