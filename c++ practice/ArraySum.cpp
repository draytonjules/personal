#include <iostream>

int main(){

	//might modify to make the array user input rather than hard code
	int array[5] = {1, 2, 3, 4, 5};
	int total=0;

	//iterate through the array using this method rather than something like array[i]
	//doing array[i] caused the program to try to calculate the total of the addresses rather than the elements
	for (int element : array){
		total = total+element;
	}
	std::cout<<"Total is "<<total;
}
