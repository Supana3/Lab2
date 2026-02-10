
// Part 1
// 1. Result 1: 2
//   Both numbers are integers, so C++ does integer division. The decimal part is thrown away.

// 2. Result 2: 2
//  The % operator gives the remainder after division. 12 divided by 5 leaves a remainder of 2.

// 3. Result 3: 3.33333
// Both numbers are decimals (doubles), so C++ keeps the decimal part.

// 4. Result 4: 6.33333
//    The numbers add up to 19 and then are divided by a decimal number and causes C++ to do decimal division.

// 5. Result 5: 2.4
//    static_cast changes b into a decimal number and this lets C++ keep the decimal part in the answer.



// Part 2
#include <iostream>
using namespace std;

int main() {
    int favorite;
    cout << "Please enter your favorite number: ";
    cin >> favorite;

    int result = favorite * 2;
    result += 10;
    result /= 2;
    result -= favorite;
    cout << "Your magic number is..." << result << "!" << endl;
    return 0;
}



// Part 3
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double TAXRATE = 0.075;
    double price;
    cout << "Enter the price of the item: ";
    cin >> price;

    double tax = price * TAXRATE;
    double total = price + tax;

    cout << fixed << setprecision(2);
    cout << "Original Price: $" << price << endl;
    cout << "Sales Tax:    $" << tax << endl;
    cout << "Total Cost:   $" << total << endl;

    return 0;
}


// Part 4
#include <iostream>
using namespace std;

int main() {
    int people, 
    int slicesPerPizza;
    int slicesPerPerson;
    cout << "How many people are attending the party? ";
    cin >> people;

    cout << "How many slices are in a pizza? ";
    cin >> slicesPerPizza;

    cout << "How many slices will each person eat? ";
    cin >> slicesPerPerson;

    int totalSlicesNeeded = people * slicesPerPerson;
    int pizzas = totalSlicesNeeded / slicesPerPizza;
    if (totalSlicesNeeded % slicesPerPizza != 0) {
        pizzas = pizzas + 1;
    }

    int totalSliceOrdered = pizzas * slicesPerPizza;
    int leftoverSlices = totalSliceOrdered - totalSlicesNeeded;

    cout << "You will need to order" << pizzas << " pizzas." << endl;
    cout << "There will be" << leftoverSlices << " leftover slices." << endl;

    return 0;
}

