#ifndef PUMP_H_INCLUDE
#define PUMP_H_INCLUDE
#include "Period.h"

class GardenPump
{
	public:

		Period* LocalTimes;  // puntatore a Period
		int SizeArray = 0;  // lunghezza array

		bool IsRun = false;  // stato della pompa
		int TimeRun = 0; // tempo trascorso dallo Start
		
		GardenPump(const Period* TempTime, int Size);  // Costruttore della classe Auto
		                                               //Auto(const std::string& modello, const Motore& motore);

		bool IsRunPump(int LocalTime); 
		~GardenPump();
		
};
		
		
		
#endif // Pump




