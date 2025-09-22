#include <iostream>
#include <iomanip>
void n_1(){
double length, width;

    std::cout << "Enter the length of the rectangle: ";
    std::cin >> length;

    std::cout << "Enter the width of the rectangle: ";
    std::cin >> width;

    double area = length * width;
    double perimeter = 2 * (length + width);

    std::cout << "The area of the rectangle: " << area << std::endl;
    std::cout << "The perimeter of a rectangle: " << perimeter << std::endl;
}
void n_2(){
    const double USD_RATE = 83.59;
    const double EUR_RATE = 88.0;
    double rubles;

    std::cout << "Enter the amount in rubles: ";
    std::cin >> rubles;

    double dollars = rubles / USD_RATE;
    double euros = rubles / EUR_RATE;

    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Equivalent in dollars: $" << dollars << std::endl;
    std::cout << "Equivalent in euros: €" << euros << std::endl;
}
    
int main(){
    n_1();
    n_2();

    return 0;
}
