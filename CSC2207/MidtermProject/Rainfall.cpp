//rainfall implementation file
#include "Rainfall.h"
#include <string>

std::string monthName;
int totalRain;

Rainfall::Rainfall(std::string month, int total){
    monthName=month;
    totalRain=total;
}

void Rainfall::setTotalRain(int newTotal){
    totalRain=newTotal;
}

int Rainfall::getTotalRain(){
    return totalRain;
}

std::string Rainfall::getMonth(){
    return monthName;
}
