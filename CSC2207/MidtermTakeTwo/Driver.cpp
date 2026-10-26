//main
#include <iostream>
#include <string>
#include "Rainfall.cpp"


int main(){
    std::string choice;
    std::string month;
    int amount;

        while(choice != "Q" || choice != "q"){
            //prompt user for action
            std::cout <<"A -- Add a month of statistics\nE -- Edit a month of statistics\nP -- Print report\nQ -- Quit\n";
            std::cin >> choice;

            if (choice == "A" || choice == "a"){
                std::cout <<"Enter month: ";
                std::cin >> month;
                std::cout <<"Enter Rainfall (in inches): ";
                std::cin >> amount;
                Rainfall rainfall(month, amount);
            }
            //edit a month
            else if(choice == "E" || choice == "e"){
                std::cout <<"Enter a month: ";
                std::cin >>month;
                std::cout <<"Enter Rainfall (in inches): ";
                std::cin >>amount;
            }
            //print report
            else if (choice == "P" || choice == "p"){
            // for(int i = 0; i < list.getLength(); i++){
                //}
            }
            //quit
            else if (choice == "Q" || choice == "q"){
                return 0;
            }
    }
}