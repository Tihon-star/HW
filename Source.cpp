#include <iostream>

int main()
{
   int integer{};
   std::cout << "Enter the number 436 ";
   std::cin >> integer;
   std::cout << "You have entered a number" << integer << std::endl;
   std::string word{};
   std::cout << "Enter any world.  ";
   std::cin >> word;
   std::cout << word << "\n";

   return EXIT_SUCCESS;
}