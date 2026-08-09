#include <iostream> 

int main(){
  
  int n = 7; 

  int* ptr = &n;

  std::cout << "Value of n: " << n << std::endl;
  std::cout << "Address: " << ptr << std::endl;
  *ptr = 700000;
  std::cout << "Value of *ptr: " << *ptr << std::endl;


  return 0;
}
