#include <iostream>
#include <cmath>

int main() {

  double a, b, c;
  double discriminant;

  std::cout << "Enter a: ";
  std::cin >> a;

  std::cout << "Enter b: ";
  std::cin >> b;

  std::cout << "Enter c: ";
  std::cin >> c;

  discriminant = b*b - 4*a*c;

  if (discriminant >= 0) {
    // Real roots
    double root1 = (-b + std::sqrt(discriminant)) / (2*a);
    double root2 = (-b - std::sqrt(discriminant)) / (2*a);

    std::cout << "Root 1 is " << root1 << "\n";
    std::cout << "Root 2 is " << root2 << "\n";
  }
  else {
    // Complex roots: real part ± imaginary part i
    double real = -b / (2*a);
    double imaginary = std::sqrt(-discriminant) / (2*a);

    std::cout << "Root 1 is " << real << " + " << imaginary << "i\n";
    std::cout << "Root 2 is " << real << " - " << imaginary << "i\n";
  }

  return 0;
}