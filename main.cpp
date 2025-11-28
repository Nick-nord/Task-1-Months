#include <iostream>

using namespace std;

enum months
{
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main(int argc, char** argv)
{
    int A{ 0 };
  
    do
    {
        std::cout << "Enter the month number: " << std::endl;
        std::cin >> A;
        months month = static_cast<months>(A);
        switch (month)
        {
        case January: std::cout << "January" << std::endl;
            break;
        case February: std::cout << "February" << std::endl;
            break;
        case March: std::cout << "March" << std::endl;
            break;
        case April: std::cout << "April" << std::endl;
            break;
        case May: std::cout << "May" << std::endl;
            break;
        case June: std::cout << "June" << std::endl;
            break;
        case July: std::cout << "July" << std::endl;
            break;
        case August: std::cout << "August" << std::endl;
            break;
        case September: std::cout << "September" << std::endl;
            break;
        case October: std::cout << "October" << std::endl;
            break;
        case November: std::cout << "November" << std::endl;
            break;
        case December: std::cout << "December" << std::endl;
            break;
        }
        if (A == 13) std::cout << "Wrong number!" << std::endl;
    }
    while (A != 0);
    std::cout << "Good buy";
  
    return EXIT_SUCCESS;
}
