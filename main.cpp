/*RODRIGO XAVIER MEJIA BERMUDEZ
AUTOEVALUACION> 9
*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <list>

int main()
{
    /*1. Declarar un vector dinámico de temperaturas*/

    // Registrar la cantidad de dias

    std::cout << "== 1. Declarar un vector dinamico de temperaturas ==\n";
    

    int registroDias;
    std::cout << "Ingrese la cantidad de dias a registrar: ";
    std::cin >> registroDias;
    std::vector<float> temperaturas(registroDias);

    // Guardar Temperaturas en el vector
    for (int i = 0; i < registroDias; i++)
    {
        std::cout << "Ingrese la temperatura del dia " << (i + 1) << ": ";
        std::cin >> temperaturas[i];
    }

    // fin For

    /* 2. Mostrar las temperaturas usando un puntero */

    std::cout << "\n== 2. Mostrar las temperaturas usando un puntero ==\n";


    // Calculo del promedio de las temperaturas
    float sumaTotal = 0.0;
    float *ptrTemperaturas = temperaturas.data();

    std::cout << "\nLas temperaturas registradas son:\n";

    // for para mostrar las temperaturas y calcular la suma total
    for (int i = 0; i < registroDias; i++)
    {
        std::cout << "Dia " << (i + 1) << ": " << *(ptrTemperaturas + i) << " grados\n";
        sumaTotal += *(ptrTemperaturas + i);
    }
    // Calculo del promedio --Depende de For
    float promedioTemperaturas;
    promedioTemperaturas = sumaTotal / registroDias;
    std::cout << "\nEl promedio de las temperaturas es: " << promedioTemperaturas << " grados\n";

    // Fin calculo promedio

    // 3. Buscar una temperatura específica
    std::cout << "\n== 3. Buscar una temperatura especifica ==\n";


    // busqueda de temepratura especifica
    float temperaturaEspecifica;
    std::cout << "\nIngrese una temperatura especifica a buscar: ";
    std::cin >> temperaturaEspecifica;

    // Bucle para buscar la temperatura
    bool encontrada = false; // variable para indicar si la temperatura fue encontrada
    for (int i = 0; i < registroDias; i++)
    {
        if (*(ptrTemperaturas + i) == temperaturaEspecifica)
        {
            encontrada = true;
            std::cout << "Temperatura encontrada en el dia " << (i + 1) << "\n";
            break; // salir del bucle si se encuentra la temperatura
        }
    }

    // Revisa si la temperatura NO fue encontrada 
    if (!encontrada)
    {
        std::cout << "Temperatura no encontrada en el registro.\n";
    }

    
    // 4. Ordenar las temperaturas
    std::cout << "\n== 4. Ordenar las temperaturas ==\n";

    //  ordenar temperaturas
    std::sort(temperaturas.begin(), temperaturas.end());
    std::cout << "\nLas temperaturas ordenadas son:\n";

    for (const float &temp : temperaturas)
    {
        std::cout << temp << " grados\n";
    }

    // lista
    //5. Manejo de una lista de equipos
    std::cout << "\n== 5. Manejo de una lista de equipos ==\n";

    std::list<std::string> nombresEquipos;

    //Segun mi entendimiento, lo genere los equipos segun la cantidad de dias****** LEER
    for (int i = 1; i <= registroDias; i++)
    {
        nombresEquipos.push_back("Equipo" + std::to_string(i));
    }

    
    // Mostrar los nombres de los equipos con iterador
    std::cout << "\nMostrando la lista con un iterador:\n";
    for (std::list<std::string>::iterator it = nombresEquipos.begin(); it != nombresEquipos.end(); ++it)
    {
        std::cout << "Nombre del equipo: " << *it << std::endl;
    }

    // Buscar un equipo específico
    std::string equipoBuscado;
    std::cout << "\nIngresa el nombre del equipo que deseas buscar: ";
    std::cin.ignore(); 
    std::getline(std::cin, equipoBuscado);

    auto it = std::find(nombresEquipos.begin(), nombresEquipos.end(), equipoBuscado);

    if (it != nombresEquipos.end())
    {
        std::cout << "Equipo encontrado: " << *it << "!\n";
    }
    else
    {
        std::cout << "Equipo no encontrado en la lista.\n";
    }

    //Lista ordenada
    nombresEquipos.sort();
    std::cout << "\nNombres de equipos ordenados:\n";
    for (const auto &nombre : nombresEquipos)
    {
        std::cout << nombre << std::endl;
    }

    // Eliminar un equipo
    std::string equipoEliminar;
    std::cout << "Ingresa el nombre del equipo que deseas eliminar: ";
    std::getline(std::cin, equipoEliminar);

    nombresEquipos.remove(equipoEliminar);

    std::cout << "\nNombres de equipos despues de eliminar:\n";
    for (const auto &nombre : nombresEquipos)
    {
        std::cout << nombre << std::endl;
    }

    std::cout << "\nPrograma finalizado.\n";

    return 0;
}