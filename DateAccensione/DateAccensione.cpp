// DateAccensione.cpp : Questo file contiene la funzione 'main', in cui inizia e termina l'esecuzione del programma.
//

#include <iostream>
#include "GardenPump.h"
#include "Period.h"

int main()
{
        
    Period Times[]{ 
        Period(1,20),
        Period(1000,1100),
        Period(300,400),
    };

    int dimensione = sizeof(Times) / sizeof(Times[0]);

    GardenPump punp1(Times, dimensione);
    int TemporaryT = 328;
    
    if (punp1.IsRunPump(TemporaryT))
    {
        std::cout << "Pompa accesa da " << (punp1.TimeRun) << " minuti" << std::endl;
    }
    else
    {
        std::cout << "Pompa spenta il tempo " << TemporaryT << " non rientra nei periodi stabiliti" << std::endl;
    }

    std::cout << "Fine orari";
}

