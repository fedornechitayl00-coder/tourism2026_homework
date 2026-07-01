#include "Tourism.h"
#include <vector>
#include <algorithm>

//char* name;
//char* departureTo;
//float priceForOneDay;
//int numberOfDays;
//int proposition_eating; //1-"at our restaurant" or 2-"by themselfs"
//float priceForRoad;

bool func(Tourism a, Tourism b) {
	return (strlen(a.getDepartureTo()) > strlen(b.getDepartureTo()));
}

bool func2(Tourism a, Tourism b) {
	return (a.getPriceForRoad() > b.getPriceForRoad());
}

int main()
{
	std::vector<Tourism> tour;
	
	tour.push_back(Tourism("Iryna", "Poland, Peremisl", 500, 4, 2, 1000));
	tour.push_back(Tourism("Kamilla", "Poland, Peremisl", 500, 4, 2, 1000));
	tour.push_back(Tourism("Nina", "Poland, Peremisl", 500, 4, 2, 1000));
	tour.push_back(Tourism("Mika", "Canada, Toronto", 1900, 8, 2, 10000));
	tour.push_back(Tourism("Loan", "German, Berlin", 900, 10, 2, 900));

	int userChoice = 0;

	while (true) {
		std::cout << "_____MENU_____\n" <<
			"1-show all tours\n" <<
			"2-add new tour\n"
			"3-delete tour\n"
			"4-find tour by departement to\n"
			"5-sort by departure\n"
			"6-sort by road price\n";

		std::cin >> userChoice;

		switch (userChoice) {
		case 1: {
			for (auto a : tour) {
				a.showInfo();
			}
			break;
		}
		case 2: {
			char name[40];
			char departureTo[100];
			float priceForOneDay;
			int numberOfDays;
			int proposition_eating;
			float priceForRoad;

			std::cin.ignore();
			std::cout << "Enter name:";
			std::cin.getline(name, 40);
			std::cout << "\nEnter departure to:";
			std::cin.getline(departureTo, 100);
			std::cout << "\nEnter price for 1 day:";
			std::cin >> priceForOneDay;
			std::cout << "Enter numb of days:";
			std::cin >> numberOfDays;
			std::cout << "Enter where you`ll eat(1-our restr. 2-by yorslf):";
			std::cin >> proposition_eating;
			std::cout << "Enter price for road:";
			std::cin >> priceForRoad;

			tour.push_back(Tourism(name, departureTo, priceForOneDay, numberOfDays, proposition_eating, priceForRoad));

			break;
		}
		case 3: {
			std::cin.ignore();
			char UserNameInput[50];
			std::cout << "Input name to delete: ";
			std::cin.getline(UserNameInput, 50);
			auto item = find_if(tour.begin(), tour.end(), [UserNameInput](const Tourism& a) {return strcmp(UserNameInput, a.getName()) == 0; });
			if (item == tour.end()) {
				std::cout << "Not found\n";
			}
			else {
				tour.erase(item);
			}
			break;
		}
		case 4: {
			char departureTo[100];
			std::cout << "Enter departure to:";
			std::cin.getline(departureTo, 100);
			auto findTour = find_if(tour.begin(), tour.end(), [departureTo](const Tourism& a) {return strcmp(departureTo, a.getDepartureTo()) == 0; });
			if (findTour == tour.end()) {
				std::cout << "not found\n";
			}
			else {
				std::cout << "Find tour:\n";
				findTour->showInfo();
			}
			break;
		}
		case 5: {
			std::sort(tour.begin(), tour.end(), func);
			for (auto a : tour) {
				a.showInfo();
			}
			break;
		}
		case 6: {
			std::sort(tour.begin(), tour.end(), func2);
			for (auto a : tour) {
				a.showInfo();
			}
			break;
		}
		default: {
			std::cout << "non-existing command\n";
		}
		}

	}

	return 0;
}
