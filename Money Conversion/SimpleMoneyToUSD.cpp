#include <iostream>

int main() {
    int choice;
    double amount, dollars;
    char again;

do {
std:: cout << "*************** Pick What currencies to convert to dollars *************** \n\n" 

           << "1. Colombian Pesos\n" 
           << "2. Brazilian Reais\n"
           << "3. Peruvian Soles\n\n"
           << "choice (1-3): ";
          std:: cin >> choice;

if (choice == 1){
    std::cout << "\nEnter number of Colombian amount: ";
    std::cin >> amount;

    dollars = amount * 0.00028959;
}

else if (choice == 2) { 
    std::cout << "\nEnter number of Brazilian Reais: ";
    std::cin >> amount;

    dollars = amount * 0.17887;
}
else if (choice == 3) {
    std::cout << "\nEnter number of Peruvian Soles: ";
    std::cin >> amount;

    dollars = amount * 0.28564;
}

else {
 std::cout << "Invalid choice.";
            continue;  
}
std::cout << "\nIs equal to: $" << dollars << "\n\n";
std:: cout << "****************************************************************************\n\n" ;
        std::cout << "Calculate again? (y/n): ";
        std::cin >> again;
       

}
    while (again == 'y' || again == 'Y');

  return 0;
}
