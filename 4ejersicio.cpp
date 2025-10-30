/*Implementa un programa de control de acceso que simule un sistema de
seguridad en un edificio. El programa debe:
*/

#include <iostream>
#include <string>//usamos esta libreria para poder usar el tipo de dato string
using namespace std;

int main() {
    
    string user = "admin";//En este caso ya declaramos cual va a ser el usario y la contraseña
    string contra = "1234";

    string usuario, contrasena;//estas son variables para que el usario pueda escribir el usario y la contraseña
    int intentos = 0;
    const int maxIntentos = 3;//nombramos una constante = 3 porque no puede cambiar o modificar su valor, ayudando a que max 3 intentos y error.

    
    while (true) //este primer bucle es para cuando ingrese las credenciaales y se repita silo hace incorrectamente
    {
        cout << "===== Sistema de Seguridad =====\n";
        cout << "Usuario: ";
        cin >> usuario;
        cout << "Contrasena: ";
        cin >> contrasena;

        if (usuario == user && contrasena == contra) //eso es para verificar que haya ingresado las credenciales correctas
        {
            cout << "\nBienvenido, " << usuario << "!\n\n";
            break; 
        } 
        
        else 
        {
            intentos++;
            cout << "ERROR: Usuario o contrasena incorrectos.\n";
            if (intentos >= maxIntentos) //usamos esta condicion para que si el usario llegar a fallar 3 veces como es >= se bloquee
            {
                cout << "Acceso bloqueado.\n";
                return 0; 
            }
            cout << "Intentos restantes: " << (maxIntentos - intentos) << "\n\n";
        }
    }

    
    int opcion;
    double saldo = 250.50; 

    while (true) //si coloco correctamente, avanza al apartado, este bucle es para repetir el menu una vez sea finalizado.
    {
        cout << "===== Menu =====\n";
        cout << "1. Consultar saldo\n" "2. Cambiar contrasena\n" "3. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) //se activa cuando el usario escoge la primera opcion
        {
            cout << "Su saldo actual es: $" << saldo << "\n\n";
        }

        else if (opcion == 2) //este se activa cuando el usario escoge la opcion 2
        {
            string nueva, confirmar;
            
            while (true) //este bucle es usado para cuando el usario no digita bien las claves al rato de poner una nueva
            {
                cout << "Nueva contrasena: ";
                cin >> nueva;
                cout << "Confirmar contrasena: ";
                cin >> confirmar;

                if (nueva == confirmar) //porque esta = para verificar si metia la contraseña correcta, es decir para ver si la repitio igualmente
                {
                    contra = nueva;
                    cout << "Contrasena actualizada con exito.\n\n";
                    break;
                } 

                else 
                {
                    cout << "Las contrasenas no coinciden. Intente de nuevo.\n";//esto es por si no llega a coincidar la contraseña la repetirla
                }
            }
        }

        else if (opcion == 3) //esto es para evitar de que pongan un numero fuera del rango, o es 1 o es 2 o es 3 pero no 4 ni 0
        {
            cout << "\nSesion finalizada. Hasta luego.\n";
            break;
        }

        else 
        {
            cout << "Opcion invalida. Elija 1, 2 o 3.\n\n";
        }
    }

    return 0;
}
