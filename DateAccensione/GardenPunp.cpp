#include <iostream>
#include "GardenPump.h"
#include "Period.h"


GardenPump::GardenPump(const Period* TempTime, int SizeArray) : SizeArray(SizeArray) {
	
	LocalTimes = new Period[SizeArray];
	GardenPump::IsRun = false;

	for (int i = 0; i < GardenPump::SizeArray; i++)// copio l'array dentro l'oggetto
	{
		LocalTimes[i] = TempTime[i];
	}
	

	for (int i = 0; i < this-> GardenPump::SizeArray; i++)  // serve solo per la visualizzazione
	{
		std::cout << LocalTimes[i].ReadPeriodStart() << " " << LocalTimes[i].ReadPeriodStop() << std::endl;
		
	}
}


bool GardenPump::IsRunPump(int TemporaryTime) {
	GardenPump::IsRun = false;
	for (int i = 0; i < GardenPump::SizeArray; i ++ )
	{
		if ((TemporaryTime >= GardenPump::LocalTimes[i].ReadPeriodStart()) && (TemporaryTime <= GardenPump::LocalTimes[i].ReadPeriodStop())) // Se il tempo attuale è nel periodo stabilito accendo la pompa
		{
			GardenPump::IsRun = true;
			GardenPump::TimeRun = TemporaryTime - GardenPump::LocalTimes[i].ReadPeriodStart();
		}
	}
	return GardenPump::IsRun;
}

GardenPump::~GardenPump() {
	delete[] LocalTimes;
}
