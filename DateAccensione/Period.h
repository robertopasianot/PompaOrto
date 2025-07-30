#ifndef PERIOD_H
#define PERIOD_H

class Period
{
private:
	int Start = 1;
	int Stop = 1;
public:
	Period();
	Period(int Start, int Stop);
	int ReadPeriodStart();
	int ReadPeriodStop();

};
#endif // end
