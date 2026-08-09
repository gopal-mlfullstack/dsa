// Create a function bool isPrime(int n) that returns true if a number is true if a number is prime and false otherwise. test it inside main 

#include <iostream>

bool isPrime(int number){
  if (number <= 1) return false;
  for (int i = 2; i*i  <= number; i++){
    if (number % i == 0){
      return false;
    }
  }
  return true;




}

int main(){
  int number;
  std::cout << "Enter a integer: ";
  std::cin >> number;
  
  std::cout << "Prime Number: " << isPrime(number) << std::endl;

  return 0;
}
