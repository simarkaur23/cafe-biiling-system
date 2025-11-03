#include <iostream>
using namespace std;

struct Item {
    int id;
    string name;
    float price;
};

int main() {
    
    Item menu[5] = {
        {1, "Cold Coffee", 80},
        {2, "Veg Sandwich", 60},
        {3, "Cheese Burger", 100},
        {4, "French Fries", 70},
        {5, "Chocolate Shake", 120}
    };

    cout << "***** Welcome to Café Aroma *****\n";
    cout << "Menu:\n";
    for (int i = 0; i < 5; i++)
        cout << menu[i].id << ". " << menu[i].name << " - ₹" << menu[i].price << endl;

    int id, qty;
    char choice;
    float total = 0;

    do {
        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter Quantity: ";
        cin >> qty;

        // Add item price to total
        total += menu[id - 1].price * qty;

        cout << "Do you want to order more? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    float gst = total * 0.05; // 5% GST
    float grandTotal = total + gst;

    cout << "\n***** Your Bill *****\n";
    cout << "\n    Subtotal: ₹" << total << "\n";
    cout << "\n    GST 5%: ₹" << gst << "\n";
    cout << "\n    Total: ₹" << grandTotal << "\n";
    cout << "\n    Thank you for visiting Café Aroma!\n";

    return 0;
}