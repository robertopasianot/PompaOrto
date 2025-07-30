#include <iostream>
#include "Period.h"

Period::Period() : Start(1), Stop(2) {}

Period::Period( int Start,  int Stop) : Start(Start), Stop(Stop)  {
	if ((Stop > Start)&&(Start>0)&&(Stop<=1440)) // controllo che lo START sia sempre minore dello STOP // e che non superi le 24 ore 1440 minuti
	{
		this->Start = Start;
		this->Stop = Stop;
	}
	else
	{
		this->Start = 1;
		this->Stop = 1;
		std::cout << "Valore non consentito " << Start << "  " << Stop << " azzero i tempi" << std::endl;
	}
}
int Period::ReadPeriodStart() { return Start; }
int Period::ReadPeriodStop() { return Stop; }



