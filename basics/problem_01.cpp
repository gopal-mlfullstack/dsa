// Write a program that takes two integers as a input from the user, and print their sum, difference and product;

#include <iostream>

int main(){
  int num_1, num_2; 

  std::cout << "Enter first integer: ";
  std::cin >> num_1; 

  std::cout << "Enter second integer: ";
  std::cin >> num_2; 

  // print result 
  std::cout << "Sum: " << num_1 + num_2 << std::endl; 
  std::cout << "Difference: " << num_1 - num_2 << std::endl; 
  std::cout << "Product: " << num_1 * num_2 << std::endl; 

  std::cout << "End of the Program..." << std::endl;



  return 0;
}
