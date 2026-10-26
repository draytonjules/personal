//header file for Rainfall
#include <iostream>
#include <string>

class Rainfall{
public:
    /* Constructor, sets the name of the month and the amount of rainfall on construction*/
    Rainfall(std::string month, int total);

    /**Sets the total amount of rain for the month in inches */
    void setTotalRain(int newTotal);

    /**Gets the total amount of rainfall.*/
    int getTotalRain();

    /**Gets the name of te month */
    std::string getMonth();

};