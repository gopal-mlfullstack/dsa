// Problem 02: Write a program that takes a positive integer N from the user, and calculates the sum of all even numbers  from 1 to N 


#include <iostream> 
#include <vector>


int main(){
  int number;
  int sum_of_evens = 0;
  std::vector<int> evens;

  std::cout << "Enter a positive integer: ";
  std::cin >> number ;
  
  if (number < 0 || number == 0){
    return 1;
  }

  for (int i = 1; i <= number; i++){
    if (i % 2 == 0){
      sum_of_evens += i;
      evens.push_back(i);
    }
  }
  std::cout << "All evens: " << std::endl; 
  for (int num: evens){
    std::cout << num << " ";
  }
  std::cout << std::endl;

  std::cout << sum_of_evens << std::endl;
  
  std::cout << "\nEnd Of the Program......" << std::endl;

  return 0; 
}



