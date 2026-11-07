#include <iostream>
#include <string>

int main(){
	int choice;
	double userNum;

	std::cout<<"Select one: \n1)Days to years\n2)Years to days\n";
	std::cin>>choice;
	if (choice != 1 && choice != 2){
		std::cout<<"Invalid option.\n";
		return 0;
	}
	std::cout<<"Input number:\n";
	std::cin>>userNum;

	if(choice==1){
		double years = userNum * 0.0027379;
		std::cout<<userNum<<" days is "<<years<<" years.\n";
	} else if (choice==2){
		double days = userNum * 365;
		std::cout<<userNum<<" years is "<<days<<" days.\n";
	}

}
