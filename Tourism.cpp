#include "Tourism.h"

Tourism::Tourism()
{
    int sizeName = 7;
    name = new char[sizeName];
    strcpy_s(name, sizeName, "Noname");

    int sizeDepartureTo = 16;
    departureTo = new char[sizeDepartureTo];
    strcpy_s(departureTo, sizeDepartureTo, "Canada, Toronto");

    priceForOneDay = 1800;
    numberOfDays = 5;
    proposition_eating = 2;   //1-"at our restaurant" or 2-"by themselfs"
    priceForRoad = 8240;
}

Tourism::Tourism(const char* name, const char* departureTo, float priceForOneDay, int numberOfDays,
    int proposition_eating, float priceForRoad)
{
    int sizeName = strlen(name) + 1;
    this->name = new char[sizeName];
    strcpy_s(this->name, sizeName, name);

    int sizeDepartureTo = strlen(departureTo) + 1;
    this->departureTo = new char[sizeDepartureTo];
    strcpy_s(this->departureTo, sizeDepartureTo, departureTo);

    this->priceForOneDay = priceForOneDay;
    this->numberOfDays = numberOfDays;
    this->proposition_eating = proposition_eating;
    this->priceForRoad = priceForRoad;

}

Tourism::Tourism(const Tourism& obj)
{
    int sizeName = strlen(obj.name) + 1;
    this->name = new char[sizeName];
    strcpy_s(this->name, sizeName, obj.name);

    int sizeDepartureTo = strlen(obj.departureTo) + 1;
    this->departureTo = new char[sizeDepartureTo];
    strcpy_s(this->departureTo, sizeDepartureTo, obj.departureTo);

    this->priceForOneDay = obj.priceForOneDay;
    this->numberOfDays = obj.numberOfDays;
    this->proposition_eating = obj.proposition_eating;
    this->priceForRoad = obj.priceForRoad;
}

Tourism& Tourism::operator=(const Tourism& obj)
{
    if (this == &obj) {
        return *this; // Если адреса совпадают, ничего не делаем!!!
    }

    delete[] name;
    delete[] departureTo;

    int sizeName = strlen(obj.name) + 1;
    this->name = new char[sizeName];
    strcpy_s(this->name, sizeName, obj.name);

    int sizeDepartureTo = strlen(obj.departureTo) + 1;
    this->departureTo = new char[sizeDepartureTo];
    strcpy_s(this->departureTo, sizeDepartureTo, obj.departureTo);

    this->priceForOneDay = obj.priceForOneDay;
    this->numberOfDays = obj.numberOfDays;
    this->proposition_eating = obj.proposition_eating;
    this->priceForRoad = obj.priceForRoad;

    return *this;
}

Tourism::~Tourism()
{
    delete[] name;
    delete[] departureTo;
}

const char* Tourism::getName() const
{
    return name;
}

const char* Tourism::getDepartureTo() const
{
    return departureTo;
}

float Tourism::getPriceForOneDay() const
{
    return priceForOneDay;
}

int Tourism::getNumberOfDays() const
{
    return numberOfDays;
}

int Tourism::getProposition_eating() const
{
    return proposition_eating;
}

float Tourism::getPriceForRoad() const
{
    return priceForRoad;
}

void Tourism::setName(char* newName)
{
    if (strlen(newName) > 1) {
        delete[] this->name;
        int sizeName = strlen(newName) + 1;
        this->name = new char[sizeName];
        strcpy_s(this->name, sizeName, newName);
    }
    else {
        std::cout << "name is too short\n";
    }
}

void Tourism::setProposition_eating(int proposition_eating)
{
    this->proposition_eating = proposition_eating;
}

void Tourism::setPriceForRoad(float NewPriceForRoad)
{
    this->priceForRoad = NewPriceForRoad;
}

void Tourism::setNumberOfDays(int newNumberOfDays)
{
    this->numberOfDays = newNumberOfDays;
}

//char* name;
//char* departureTo;
//float priceForOneDay;
//int numberOfDays;
//int proposition_eating; //1-"at our restaurant" or 2-"by themselfs"
//float priceForRoad;

void Tourism::showInfo()
{	
    std::cout << "_______________________________________\n\n";
	std::cout << "name:\t\t\t" << name << std::endl;
	std::cout << "Departure to:\t\t" << departureTo << std::endl;
	std::cout << "Price for one day:\t" << priceForOneDay << std::endl;
	std::cout << "Number of days:\t\t" << numberOfDays << std::endl;
	std::cout << "Eating:\t\t\t" << proposition_eating << std::endl;
	std::cout << "Price for road:\t\t" << priceForRoad << std::endl;
	std::cout << "_______________________________________\n\n";
}