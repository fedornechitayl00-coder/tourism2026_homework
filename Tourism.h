#pragma once
#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>


class Tourism
{
	char* name;
	char* departureTo;
	float priceForOneDay;
	int numberOfDays;
	int proposition_eating; //1-"at our restaurant" or 2-"by themselfs"
	float priceForRoad;

public:
	//construct
	Tourism();
	Tourism(const char* name, const char* departureTo, float priceForOneDay,
		int numberOfDays, int proposition_eating, float priceForRoad);
	Tourism(const Tourism& obj);
	Tourism& operator=(const Tourism& obj);
	~Tourism();

	/*____GETTERS____*/
	const char* getName() const;
	const char* getDepartureTo() const;
	float getPriceForOneDay() const;
	int getNumberOfDays() const; 
	int getProposition_eating() const;
	float getPriceForRoad() const;
	/*____SETTERS____*/
	void setName(char* newName);
	void setProposition_eating(int proposition_eating);
	void setPriceForRoad(float NewPriceForRoad);
	void setNumberOfDays(int newNumberOfDays);

	void showInfo();

};

