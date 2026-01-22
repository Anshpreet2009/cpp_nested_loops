#include <iostream>

int main(){
    // A nested loop is basically a loop inside of another loop
    
    for(int i = 1; i <= 3; i++){ // Make sure that the variable in both the loops are different
        for(int j = 1; j <= 10; j++){ // A common naming convention for the inner loop is to use j as the index
            std::cout << j << ' ';
        }
        std::cout << '\n';
    }

    std::cout << "\n\n";



    // Here's another example:

    int rows;
    int columns;
    char symbol;

    std::cout << "Enter the number of rows: ";
    std::cin >> rows;

    std::cout << "Enter the number of columns: ";
    std::cin >> columns;

    std::cout << "Enter the symbol: ";
    std::cin >> symbol;

    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= columns; j++){
            std::cout << symbol;
        }
        std::cout << "\n";
    }

    return 0;
}
