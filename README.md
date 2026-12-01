# Evidencia problemas de programación

En este apartado se encuentran los tres problemas seleccionados y resueltos para la actividad, junto con sus respectivos videos de explicación.

**Perfil de LeetCode:** [Mi perfil](https://leetcode.com/u/w8O2PIBtOO/)

## 1. Algoritmos de ordenamiento

**Problema:** [2164. Sort Even and Odd Indices Independently](https://leetcode.com/problems/sort-even-and-odd-indices-independently/)

**Dificultad:** Fácil

**Video de explicación:** [Ver video](https://youtu.be/clb2FBrB5gk)

## 2. Estructuras de datos lineales

**Problema:** [225. Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues/)

**Dificultad:** Fácil

**Video de explicación:** [Ver video](https://youtu.be/wdgxKQT1z5Y)

## 3. Estructuras de datos no lineales

**Problema:** [200. Number of Islands](https://leetcode.com/problems/number-of-islands/)

**Dificultad:** Media

**Video de explicación:** [Ver video](https://youtu.be/e1bdmnm8_LQ)



# Proyecto-programación-de-estructuras-de-datos-ago-dic-2026
## Avance 2 de proyecto

# Gestor de Equipos - Genshin Impact

Este proyecto consiste en un sistema de consola desarrollado en C++ que permite consultar, clasificar, ordenar y registrar equipos de Genshin Impact utilizando los archivos CSV `equipos.csv` y `personajes.csv`.

El programa permite buscar equipos que incluyan de 1 a 4 personajes, ordenar los resultados de mayor a menor daño aproximado utilizando el algoritmo Merge Sort, consultar los personajes clasificados por rareza (5★ y 4★) y registrar nuevos equipos para que se mantengan guardados en el archivo.

Para realizar estas operaciones se utilizan diferentes estructuras de datos, como `std::list<Equipo>` para almacenar los equipos, `std::unordered_map<std::string, int>` para consultar la rareza de los personajes y `std::vector` para almacenar y ordenar los resultados de las consultas. También se utiliza un arreglo fijo `std::string miembros[4]` para guardar los cuatro integrantes de cada equipo.

El ordenamiento se realiza mediante `Sorts<T>::ordenaMerge()`, que compara los equipos utilizando su atributo `danoTotal` para mostrarlos de mayor a menor daño.

Por último, se implementó la función `guardarNuevoEquipoArchivo()`, que permite agregar nuevos equipos al final de `equipos.csv` utilizando `std::ofstream` con `std::ios::app`, sin eliminar los registros que ya existen.

---

## Cambios sobre versiones anteriores

1. **Cambio del catálogo de equipos a `std::list<Equipo>`:** Se cambió la estructura que almacena los equipos por una lista doblemente enlazada. Esto permite agregar nuevos equipos al final mediante `push_back()` en tiempo constante ($O(1)$), sin tener que mover los elementos que ya están almacenados cuando aumenta el catálogo.

2. **Uso de `std::unordered_map<std::string, int>` para los personajes:** Se cambió la forma de almacenar la información de los personajes para utilizar un mapa que relaciona el nombre de cada personaje con su cantidad de estrellas. De esta manera, se puede consultar su rareza en tiempo promedio ($O(1)$), aunque en el peor caso puede llegar a $O(P)$ debido a las colisiones.

3. **Corrección del análisis de complejidad y validaciones de archivos:** Se revisaron las complejidades de las funciones para incluir el mejor caso, caso promedio y peor caso. También se corrigieron los análisis de `esEnteroValido`, `contieneComa`, `guardarNuevoEquipoArchivo` y `consultarPorPersonajes`. Además, se modificó la lectura de la última columna de `equipos.csv` utilizando `getline(ss, p4, ',')` para poder detectar si existen columnas adicionales en el archivo.

4. **Actualización de los archivos CSV y ejemplos:** Se agregaron más equipos y personajes a los archivos `equipos.csv` y `personajes.csv`. También se actualizaron los ejemplos de ejecución para que correspondan con los datos que actualmente utiliza el programa.

---

## Instrucciones para compilar y ejecutar

### Compilar

Para compilar el programa se utiliza el siguiente comando en la terminal:

```bash
g++ main.cpp -o main
```

### Ejecutar

Una vez compilado, se ejecuta con el siguiente comando:

```bash
./main
```

En Windows también se puede ejecutar utilizando:

```bash
main
```

---

## Descripción de las entradas del programa

Para que el programa funcione correctamente, necesita dos archivos CSV ubicados en el mismo directorio desde donde se ejecuta.

### 1. `equipos.csv`

Contiene la información de los equipos registrados. Cada línea debe tener siete columnas con el siguiente formato:

```csv
nombreEquipo,reaccion,danoTotal,miembro1,miembro2,miembro3,miembro4
```

Ejemplo:

```csv
Reverse Vaporize,Vaporizado,102205,Arlecchino,Yelan,Bennett,Xilonen
Reverse Vaporize,Vaporizado,98034,Arlecchino,Yelan,Bennett,Kazuha
Hypercarry,Anemo,59946,Wanderer,Faruzan,Yelan,Bennett
```

### 2. `personajes.csv`

Contiene los nombres de los personajes y su cantidad de estrellas. Tiene dos columnas:

```csv
nombre,estrellas
```

Ejemplo:

```csv
Arlecchino,5
Wanderer,5
Kazuha,5
Yelan,5
Bennett,4
Faruzan,4
```

Además de estos archivos, durante la ejecución el usuario puede ingresar las opciones del menú (1 a 7), los nombres de 1 a 4 personajes para realizar una consulta o los datos necesarios para registrar un nuevo equipo.

Para registrar un equipo se solicita su nombre, reacción, daño total como número entero y los cuatro personajes que lo integran. No se permiten campos vacíos, comas dentro de los campos ni personajes repetidos.

---

## Descripción de las salidas del programa

El programa muestra diferentes resultados dependiendo de la opción seleccionada en el menú.

### 1. Consulta de equipos (Opciones 1 a 4)

Primero muestra el catálogo de personajes clasificado por rareza (5 y 4 estrellas). Después solicita los nombres de los personajes que se desean buscar y muestra los equipos que contienen a todos los personajes ingresados, sin importar el orden en que se encuentren dentro del equipo o las mayúsculas y minúsculas utilizadas.

Los resultados se ordenan de mayor a menor daño utilizando `Sorts<Equipo>::ordenaMerge()`. Para cada equipo se muestra su nombre, reacción, daño total y los cuatro personajes que lo integran.

Si no se encuentra ningún equipo con los personajes solicitados, se muestra un mensaje indicando que no existen coincidencias.

### 2. Mostrar catálogo de personajes (Opción 5)

Muestra los personajes registrados en `personajes.csv`, separados en dos grupos según su rareza (5★ y 4★). Los nombres se ordenan alfabéticamente y se muestran en filas de tres columnas.

### 3. Registrar un nuevo equipo (Opción 6)

Solicita los datos del nuevo equipo y realiza las validaciones correspondientes. Si todos los datos son correctos, agrega el registro al archivo `equipos.csv` y también al catálogo que se encuentra en memoria.

Si alguno de los datos no cumple con las condiciones, muestra un mensaje indicando el error para que el usuario pueda corregirlo.

---

## Ejemplos de ejecución

### Consulta con 1 personaje (Arlecchino)

```text
Seleccione una opción: 1

...

>>> Ingrese 1 personaje(s):

Ingrese el personaje 1: Arlecchino

--- Resultados ---

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 252590

   Rotación: Arlecchino, Mona, Nicole, Sucrose

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 248900

   Rotación: Arlecchino, Mona, Nicole, Fischl

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 217312

   Rotación: Arlecchino, Mona, Bennett, Sucrose
```

### Consulta con 2 personajes (Arlecchino y Bennett)

```text
Seleccione una opción: 2

...

>>> Ingrese 2 personaje(s):

Ingrese el personaje 1: Bennett

Ingrese el personaje 2: Arlecchino

--- Resultados ---

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 217312

   Rotación: Arlecchino, Mona, Bennett, Sucrose

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 138391

   Rotación: Arlecchino, Mona, Bennett, Fischl

 • Equipo: Melting (Vaporizado) | Daño total: 120000

   Rotación: Arlecchino, Charlotte, Xilonen, Bennett
```

### Consulta con 3 personajes (Wanderer, Durin y Nicole)

```text
Seleccione una opción: 3

...

>>> Ingrese 3 personaje(s):

Ingrese el personaje 1: Wanderer

Ingrese el personaje 2: Durin

Ingrese el personaje 3: Nicole

--- Resultados ---

 • Equipo: Hypercarry (Hydro) | Daño total: 95738

   Rotación: Wanderer, Faruzan, Durin, Nicole
```

### Consulta con 4 personajes (Arlecchino, Furina, Yelan y Xilonen)

```text
Seleccione una opción: 4

...

>>> Ingrese 4 personaje(s):

Ingrese el personaje 1: Arlecchino

Ingrese el personaje 2: Furina

Ingrese el personaje 3: yelan

Ingrese el personaje 4: xilonen

--- Resultados ---

 • Equipo: Reverse Vaporize (Vaporizado) | Daño total: 80000

   Rotación: Arlecchino, Furina, Yelan, Xilonen
```

---

# Desarrollo de competencias

## SICT0301: Evalúa los componentes

### Complejidad de algoritmos de ordenamiento

Para ordenar los equipos encontrados durante una consulta se utiliza Merge Sort, implementado mediante `Sorts<T>::ordenaMerge()`. Este algoritmo ordena los elementos de mayor a menor daño utilizando el atributo `danoTotal` de cada equipo.

Su complejidad es la siguiente:

- **Mejor caso:** $O(M \log M)$, porque el arreglo siempre se divide en mitades y después se combinan los elementos de cada parte.
- **Caso promedio:** $O(M \log M)$, ya que en cada nivel se recorren los elementos para realizar las combinaciones.
- **Peor caso:** $O(M \log M)$, porque el algoritmo mantiene el mismo proceso de división y combinación sin importar el orden inicial de los elementos.
- **Complejidad espacial:** $O(M)$, debido a que se utilizan vectores auxiliares durante el proceso de ordenamiento.

Se eligió Merge Sort porque mantiene la misma complejidad en los tres casos, a diferencia de algoritmos como Insertion Sort, Bubble Sort y Selection Sort, que pueden llegar a $O(M^2)$. También es estable, ya que conserva el orden relativo de los elementos que tienen el mismo daño total.

### Complejidad de estructuras de datos y operaciones

Para analizar las operaciones de las estructuras utilizadas, se consideran las siguientes variables:

- $N$: cantidad de equipos almacenados en `std::list<Equipo>`.
- $P$: cantidad de personajes almacenados en `std::unordered_map<std::string, int>`.
- $K$: cantidad de personajes ingresados en una consulta, donde $1 \leq K \leq 4$.
- $M$: cantidad de equipos encontrados durante una consulta, donde $M \leq N$.
- $L$: longitud de las cadenas de texto.

| Estructura | Operación | Mejor caso | Caso promedio | Peor caso |
|---|---|---|---|---|
| `std::list<Equipo>` | Inserción al final (`push_back`) | $O(1)$ | $O(1)$ | $O(1)$ |
| `std::list<Equipo>` | Recorrido / Búsqueda secuencial | $O(N)$ | $O(N)$ | $O(N)$ |
| `std::unordered_map<string, int>` | Inserción / Consulta por clave | $O(1)$ | $O(1)$ | $O(P)$ |
| `std::vector` | Acceso por índice (`arr[i]`) | $O(1)$ | $O(1)$ | $O(1)$ |
| `std::vector` | Inserción al final (`push_back`) | $O(1)$ amortizado | $O(1)$ amortizado | $O(N)$ |
| `std::vector` | Recorrido | $O(N)$ | $O(N)$ | $O(N)$ |
| `std::string miembros[4]` | Acceso por índice / Recorrido completo | $O(1)$ | $O(1)$ | $O(1)$ |

En cuanto al espacio utilizado, los equipos y personajes que se cargan en memoria ocupan $O(N+P)$, sin considerar el espacio adicional utilizado temporalmente durante las operaciones.

### Complejidad de los demás componentes y complejidad global del programa

También se analizaron las demás funciones que utiliza el programa para cargar, validar, consultar y guardar la información.

- **`cargarEquipos`:** $O(N)$ en mejor, promedio y peor caso, considerando que la longitud de los campos está acotada. Esto se debe a que lee y valida cada registro del archivo una sola vez.

- **`cargarPersonajesInfo`:** $O(P)$ en mejor y caso promedio, porque cada personaje se agrega al mapa mediante una inserción que normalmente tiene costo constante. En el peor caso es $O(P^2)$ si ocurren colisiones severas en la tabla hash.

- **`consultarPorPersonajes`:** Primero ordena y elimina los personajes repetidos de la consulta mediante `sort` y `unique`, lo que tiene un costo de $O(K \log K)$. Después recorre los $N$ equipos y comprueba si contienen todos los personajes solicitados. Como cada equipo tiene cuatro integrantes y $K \leq 4$, la búsqueda es $O(N)$ en mejor, promedio y peor caso, considerando longitudes de cadenas acotadas. Si se toma en cuenta la longitud $L$ de los nombres, la complejidad es $O(N \cdot K \cdot L)$, que se puede expresar como $O(N \cdot L)$ porque $K$ tiene un límite de cuatro. Finalmente, los $M$ resultados se ordenan mediante Merge Sort.

- **`mostrarPersonajesClasificados`:** $O(P \log P)$ en mejor, promedio y peor caso, debido a que separa los personajes por rareza y ordena alfabéticamente los nombres de cada grupo.

- **`guardarNuevoEquipoArchivo`:** $O(L)$ en mejor, promedio y peor caso, considerando la longitud de los campos que se escriben en el archivo.

- **`limpiarEspacios` y `aMinusculas`:** $O(L)$ en mejor, promedio y peor caso, porque recorren la cadena para quitar espacios o convertir los caracteres a minúsculas.

- **`esEnteroValido`:** $O(L)$ en mejor, promedio y peor caso, porque primero utiliza `limpiarEspacios()` y después recorre la cadena para comprobar que sus caracteres sean dígitos válidos.

- **`contieneComa`:** Su mejor caso es $O(1)$, cuando encuentra una coma al inicio o recibe una cadena vacía. Su caso promedio y peor caso son $O(L)$, porque utiliza `str.find(',')` para buscar la coma dentro de la cadena.

### Complejidad global del programa

Como el programa funciona mediante un menú interactivo, el usuario puede realizar diferentes operaciones y repetirlas las veces que necesite. Por esta razón, la complejidad de una sesión completa depende de las opciones que seleccione.

Considerando que las longitudes de los campos están acotadas, las principales operaciones tienen las siguientes complejidades:

| Operación / Flujo | Mejor caso | Caso promedio | Peor caso |
|---|---|---|---|
| Carga de equipos (`cargarEquipos`) | $O(N)$ | $O(N)$ | $O(N)$ |
| Carga de personajes (`cargarPersonajesInfo`) | $O(P)$ | $O(P)$ | $O(P^2)$ |
| Consulta de equipos (`consultarPorPersonajes + ordenaMerge`) | $O(N + M \log M)$ | $O(N + M \log M)$ | $O(N + M \log M)$ |
| Mostrar catálogo (`mostrarPersonajesClasificados`) | $O(P \log P)$ | $O(P \log P)$ | $O(P \log P)$ |
| Registrar equipo (`guardarNuevoEquipoArchivo`) | $O(L)$ | $O(L)$ | $O(L)$ |

---

## SICT0302: Toma decisiones

### Selecciona un algoritmo de ordenamiento adecuado al problema y lo usa correctamente

Para ordenar los equipos según su daño total se decidió utilizar Merge Sort, mediante `Sorts<T>::ordenaMerge()`. Se eligió este algoritmo porque permite ordenar los resultados sin que su rendimiento dependa del orden inicial de los equipos.

Algunas de las razones por las que se utilizó son:

- **Complejidad:** Tiene un costo de $O(M \log M)$ en mejor, promedio y peor caso. Esto permite ordenar los equipos sin llegar al costo de $O(M^2)$ que pueden tener otros algoritmos como Insertion Sort, Bubble Sort y Selection Sort.
- **Estabilidad:** En la función `merge()` se utiliza la comparación `d[i] >= z[j]` para mantener el orden relativo de los equipos cuando tienen el mismo `danoTotal`.
- **Reutilización:** Se implementó mediante `template <class T>`, por lo que puede utilizarse con diferentes tipos de datos que tengan definido el operador `operator>=`. En este proyecto se utiliza con la estructura `Equipo`.

De esta manera, los resultados de las consultas siempre se muestran ordenados de mayor a menor daño, independientemente de cómo estén registrados en el archivo CSV.

### Selecciona una estructura de datos adecuada al problema y la usa correctamente

Para almacenar y consultar la información se utilizaron diferentes estructuras de datos, dependiendo de las operaciones que necesita realizar cada parte del programa.

- **`std::list<Equipo>` (catálogo de equipos):** Se utiliza para almacenar los equipos registrados. Se eligió esta estructura porque permite agregar nuevos elementos al final mediante `push_back()` en $O(1)$, sin tener que mover los demás elementos. A diferencia de `std::vector`, no necesita mantener todos sus elementos en un espacio de memoria contiguo ni realizar una reasignación de todo el almacenamiento cuando aumenta su capacidad. Para consultar los equipos se realiza un recorrido secuencial en $O(N)$.

- **`std::unordered_map<std::string, int>` (catálogo de personajes):** Se utiliza para relacionar el nombre de cada personaje con su cantidad de estrellas. Se eligió porque permite consultar la información mediante una clave, con un costo promedio de $O(1)$, en lugar de recorrer todos los personajes para encontrar uno. En el peor caso puede llegar a $O(P)$ debido a las colisiones.

- **`std::string miembros[4]` y `std::vector<T>`:** El arreglo `miembros[4]` se utiliza para almacenar los cuatro personajes de cada equipo, ya que todos los equipos tienen exactamente cuatro integrantes. Por otra parte, `std::vector` se utiliza en las consultas, en la clasificación de personajes y en el algoritmo Merge Sort, porque permite acceder a los elementos mediante índices y facilita el proceso de ordenamiento.

Cada estructura se utiliza de acuerdo con las operaciones que necesita realizar el programa, evitando utilizar una sola estructura para almacenar todos los datos.

---

## SICT0303: Implementa acciones científicas

### Implementa mecanismos para consultar información de las estructuras correctos

El programa cuenta con diferentes funciones para consultar la información almacenada en las estructuras de datos.

- **Búsqueda de equipos (`consultarPorPersonajes`):** Esta función permite encontrar los equipos que contienen todos los personajes ingresados por el usuario. Primero se normalizan los nombres utilizando `limpiarEspacios()` y `aMinusculas()`, para que la búsqueda no dependa de los espacios adicionales o de las mayúsculas y minúsculas.

  Después se eliminan los personajes repetidos de la consulta utilizando `sort` y `unique`. Finalmente, se recorre `std::list<Equipo>` y se comprueba que cada personaje solicitado esté presente en el equipo, sin utilizar dos veces el mismo espacio de miembro para encontrar coincidencias.

- **Validación y mensajes de búsqueda:** Durante el ingreso de personajes se comprueba que los nombres no estén vacíos ni repetidos. Si no se encuentran equipos que contengan todos los personajes solicitados, se muestra un mensaje indicando que no existen coincidencias.

- **Consulta y clasificación de personajes (`mostrarPersonajesClasificados`):** Esta función consulta los datos almacenados en `std::unordered_map<std::string, int>`, separa los personajes según su rareza (5 y 4 estrellas), ordena sus nombres alfabéticamente y los muestra en filas de tres columnas.

### Implementa mecanismos de lectura de archivos para cargar datos a las estructuras de manera correcta

Para cargar la información de los archivos CSV se implementaron las funciones `cargarEquipos` y `cargarPersonajesInfo`.

- **Lectura de archivos:** Ambas funciones comprueban que los archivos se puedan abrir correctamente mediante `is_open()`. Después leen los registros línea por línea utilizando `std::getline` y separan los campos con `std::stringstream` y el delimitador `','`.

- **Validación de los registros:** En `cargarEquipos` se comprueba que cada registro tenga exactamente siete columnas, mientras que en `cargarPersonajesInfo` se verifica que tenga dos. Para detectar columnas adicionales en `equipos.csv` se utiliza `getline(ss, p4, ',')` y se comprueba que no existan más datos después de la última columna.

- **Conversión de datos:** Los campos se limpian antes de procesarlos. Para validar los valores numéricos se utiliza `esEnteroValido()`, y después se convierten mediante `stoll()` y `stoi()`, dependiendo del tipo de dato. También se utilizan excepciones como `std::invalid_argument` y `std::out_of_range` para controlar los errores que pueden ocurrir durante las conversiones.

Al terminar de leer los archivos, se cierran los flujos correspondientes.

### Implementa mecanismos de escritura de archivos para guardar los datos de las estructuras de manera correcta

Para guardar nuevos equipos se implementó la función `guardarNuevoEquipoArchivo()`, que permite registrar información sin tener que modificar manualmente el archivo CSV.

- **Registro de nuevos equipos:** Al seleccionar la opción 6 del menú, el programa solicita el nombre del equipo, la reacción, el daño total como número entero (`long long`) y los cuatro personajes que lo integran. Antes de guardar la información se comprueba que los campos no estén vacíos, que no contengan comas y que los cuatro personajes sean distintos.

- **Escritura en el archivo:** Una vez que los datos pasan las validaciones, se abre `equipos.csv` mediante `std::ofstream` utilizando `std::ios::app`. Esto permite agregar el nuevo registro al final del archivo, manteniendo los equipos que ya estaban guardados y respetando el formato de siete columnas.

- **Control de errores y actualización del catálogo:** Después de escribir los datos, se comprueba que la operación se haya realizado correctamente mediante `archivo.good()`. Se cierra el archivo y, solamente si la escritura fue exitosa, se agrega el nuevo equipo a `catalogoEquipos`, que utiliza `std::list<Equipo>`.

De esta manera, los nuevos equipos quedan guardados en el archivo y también disponibles en las consultas durante la ejecución actual del programa.
