//Escribe un programa que simule una votación.

#include <iostream>

using namespace std; 

int main()
{
    int voto;
    int votoA = 0;
    int votoB = 0;
    int votoC = 0;

    cout<<"-----Vota por tu lista----- \n \n";
    cout<<"1 para (Candidato A) \n" "2 para (Candidato B) \n" "3 para (Candidato C) \n" "0 para terminar la votación. \n \n" "Yo voto por: ";
    cin>>voto;

    //Usamos el while por comodidad, además de dar la facilidad de que se cierre si escriben un numero fuera de lo solicitado y porque no se sabe cuanto se va a repetir 
    while (voto !=0)
    {
        if (voto==1)
        {
            votoA++;
        }
        else if (voto==2)
        {
            votoB++;
        }
        else if (voto==3)
        {
            votoC++;
        }
        else
        {
            cout <<"¡ERROR! Escriba un número correcto \n";
        }
        cout<<"Yo voto por: ";
        cin>>voto;
       
    }

    if (votoA > votoB && votoA > votoC)
    {
        cout<<"\nEl ganador es el candidato A con : " << votoA << "  votos a su favor \n";
    }
    else if (votoB > votoA && votoB > votoC)
    {
        cout<<"\nEl ganador es el candidato B con : " << votoB << " votos a su favor \n";
    }
    else if (votoC > votoA && votoC > votoB)
    {
        cout<<"\nEl ganador es el candidato C con : " << votoC << " votos a su favor \n";
    }
    else
    {
        cout<<"\n Es un empate. \n";
    }
    //usamos el if y else if, para que dependiendo de cual lista tenga mas votos se imprima un mensaje de acuerdo al ganador

    return 0;
}
