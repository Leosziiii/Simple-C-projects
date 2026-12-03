#include <iostream>
#include <ctime>
#include <cstdlib>

int main() {
    char again;           //this is for the (do again?)y

    do{ 
    std::srand(time(nullptr));           /*used srand to store a static seed, as time changes the seed per second 
                                        e,g.. 12381200000, 12381200001*/ 

    int dice =  rand() % 6 + 1 ;   //rand() always uses whatever seed srand gave it
    std:: cout << "You have rolled: " << dice << std:: endl; 

    
        std:: cout << "Roll again? (Y/N): ";
        std:: cin >> again;
    
    }

    while (again == 'Y' || again == 'y') ;
       
    return 0;
}