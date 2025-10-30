//Crea un programa que permita simular diferentes métodos de pago en un
//sistema de compras. El menú debe ofrecer las siguientes opciones:

#include <iostream>
#include <iomanip>//usamos esta libreria para demostrar menos decimales en las respuestas
using namespace std; 

int main()
{
    int pago;
    float precio; 
    float total;

    cout << fixed << setprecision(2);//escogemos que solo queremos mostrar 2 decimales en las respuestas

    while (true)
    {
        cout<<"------------------------------------\n";
        cout<<"------Elige tu método de pago------ \n \n";
        cout<<"1 para pagar con (Tarjeta de crédito) \n" "2 para pagar con (Tarjeta de débito) \n" "3 para pagar con (Efectivo) \n" "0 para Salir \n \n" "Mi método de pago es: ";
        cin>>pago;

        if(pago == 0)//pones esta condicion para que si desesea salir del programa solo ponga 0 y termine
        {
            cout<< "\n Programa finalizado. ";
            break;
        }

        if (pago < 1 || pago > 3) //es una condicion para que si pone numeros fuera del rango tenga un error
        {
            cout << "¡ERROR! Escriba 0, 1, 2 o 3.\n\n";
            continue;
        }

        cout<<"\n--Ingresa el precio de su producto-- \n \n";
        cout<<"$";
        cin>>precio;
        cout<<"\n";

        if (precio <= 0) //condicion por si escriben numeros negativos o 0
        {
            cout << "¡ERROR! Escriba un número correcto \n \n";
            continue;
        }
        

        if (pago==1)
        {
            total = precio *1.05;
            cout<< "Pago con CRÉDITO. Comisión 5% aplicada. \n"; 
        }
        else if (pago==3)
        {
            total = precio *0.98;
            cout<<"Pago en EFECTIVO. Descuento 2% aplicado. \n";
        }
        else if(pago==2)
        {
            total = precio;
            cout<<"Pago con DÉBITO. Sin comisión. \n";
        }
        //estas son condiciones que se ejecutan de acuerdo al metodo de pago que escogido

        cout << "Monto final a pagar: $" << total << "\n";
        cout << "------------------------------------\n\n\n";
    }
    return 0;
}

