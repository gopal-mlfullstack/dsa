
#include <iostream> 


// Write a function void swap(int* a, int* b) that uses pointer to swap the values 
// of two integers declared in the main function.


void swap(int* a, int* b){
  
  int ptr = *a;
  *a = *b; 
  
  *b = ptr;


}


int main(){
  int num_1, num_2; 

  std::cout << "First Number: ";
  std::cin >> num_1; 
  
  std::cout << "Second Number: ";
  std::cin >> num_2; 

  std::cout << "Original Values: " << num_1 << ", " << num_2 << std::endl; 
  
  // reverse 
  swap(&num_1, &num_2);

  std::cout << "Reversed: " << num_1 << ", " << num_2 << std::endl; 




  return 0;
}
