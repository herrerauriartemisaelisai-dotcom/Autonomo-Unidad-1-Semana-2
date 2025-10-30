//Crea un programa que simule una calculadora avanzada, con las siguientes
//características:

#include <iostream>
#include <cmath>//esta libreria la invocamos para poder hacer la raiz y la potenciación
#include <iomanip>

using namespace std; 

int main()
{
    int operacion;
    cout << fixed << setprecision(2);
    

    while (true)//usamos true para que sea infinito el bucle y se detenga cuando le demos la instrucción
    {
        cout<<"Escoja qué operación matemática desea realizar\n";
        cout<<"1.Suma\n" "2.Resta\n" "3.Multiplicación\n" "4.División\n" "5.Potencia\n" "6.Raíz Cuadrada\n" "0 para salir\n";
        cin>>operacion;

        if(operacion == 0)//condicion para que salga si ya no desea realizar otra operacion
        {
            cout<< "\nPrograma finalizado. ";
            break;
        }

        if (operacion < 1 || operacion > 6) //aviso de que entra un numero fuera de rango
        {
            cout << "¡ERROR! Escriba la operación correcta.\n\n";
            continue;
        }

        double a = 0, b = 0, total = 0;

        if (operacion == 6) //condicion para que en la raiz no coloquen un numero negativo o 0
        {
            cout << "Escriba los números que desea realizar la operación\n";
            do 
            {
                cout << "El primero (A > 0) es: ";
                cin >> a;
                if (a <= 0) cout << "ERROR, DEBE SER POSITIVO A PARA LA RAIZ CUADRADA\n";
            } 
            while (a <= 0);

        } 
        
        else //condicion para que en la potencia no coloquen otra vez un valor negativo
        {
            cout << "Escriba los números que desea realizar la operación\n";
            cout << "El primero es: ";
            cin >> a;

            if (operacion == 5) 
            {
                while (a <= 0) //usamos un bucle para que repita que debe poner el valor correcto y no se reinicie todo el programa
                {
                    cout << "ERROR, DEBE SER POSITIVO A PARA LA POTENCIA\n";
                    cout << "El primero (A > 0) es: ";
                    cin >> a;
                }
            }

            
            if (operacion == 4) //condicion para que en la division no dividamos para 0
            {
                do 
                {
                    cout << "El segundo (B ≠ 0) es: ";
                    cin >> b;
                    if (b == 0) cout << "ERROR, NO PUEDES DIVIDIR PARA 0\n";
                } 
                while (b == 0);//usamos do while para que vuelva a poner el valor correcto y para que si o si pido que ponga el otro numero
            } 

            else 
            {
                cout << "El segundo es: ";//este lo usamos cuando entra bien el numero y no tenga que repetirse
                cin >> b;
            }
        }


        switch (operacion)//usamos switch por facilidad
        {
            case 1:
            total = a + b; break;

            case 2:
            total = a -b; break;

            case 3:
            total = a * b; break;

            case 4:
            total = a / b; break;

            case 5:
            total = pow(a,b); break;

            case 6:
            total = sqrt(a); break;
        }

        cout<<"El resultado de su operación es: "<<total<<"\n";

        int seguir;

        cout<<"¿Desea realizar otra operación? \n";
        cout<<"1.Si o 2.No \n";
        cin>>seguir;

        if (seguir == 2)//condicion si el usuario desea seguir o no
        {
            break;
        }

    }

    return 0;
}
