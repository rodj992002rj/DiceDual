#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	srand(time(0));


	int playerRoll = rand() % 6 + 1;
	int computerRoll = rand() % 6 + 1;

	std::cout << "You rolled: " << playerRoll << std::endl;
	std::cout << "Computer rolled: " << computerRoll << std::endl;	

	if (playerRoll > computerRoll)
	{
		std::cout << "You win!";
	}
	else if (playerRoll == computerRoll)
	{
		std::cout << "It's a tie!";
	}
	else {
		std::cout << "Computer wins!";		
	}
	return 0;	
}