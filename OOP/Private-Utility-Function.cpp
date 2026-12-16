
#include <iostream>
using namespace std;

class Product {
private:
    int productID;
    double price;
    int quantity;

    // Many public function rely on this private utility function
    // Private utility function
    double calculateTotalValue() {
        return price * quantity;
    }

public:
    // Setters
    void setID(int id) {
        if (id > 0)
            productID = id;
        else
            cout << "Invalid ID!" << endl;
    }

    void setPrice(double p) {
        if (p > 0)
            price = p;
        else
            cout << "Invalid price!" << endl;
    }

    void setQuantity(int q) {
        if (q >= 0)
            quantity = q;
        else
            cout << "Invalid quantity!" << endl;
    }

    // Getters
    int getID() {
        return productID;
    }

    double getPrice() {
        return price;
    }

    int getQuantity() {
        return quantity;
    }

    void display();
};

// Function defined outside
void Product::display() {
    cout << "Product ID: " << getID() << endl;
    cout << "Price: " << getPrice() << endl;
    cout << "Quantity: " << getQuantity() << endl;

    cout << "Total Value: "
         << calculateTotalValue() << endl;
}

int main() {
    Product p1;

    p1.setID(101);
    p1.setPrice(50);
    p1.setQuantity(10);

    p1.display();

    return 0;
}
