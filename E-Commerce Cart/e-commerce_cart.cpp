#include <iostream>
#include <vector>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
};

int main() {
    vector<Product> products = {{1,"Shoes",2000},{2,"Bag",1500},{3,"Watch",3000}};
    vector<Product> cart;
    int choice,id;

    do {
        cout << "\n1. View Products\n2. Add to Cart\n3. View Cart\n4. Checkout\n5. Exit\nChoice: ";
        cin >> choice;

        if (choice==1) {
            for (auto &p: products) cout << p.id << ". " << p.name << " - Rs." << p.price << endl;
        }
        else if (choice==2) {
            cout << "Enter product ID: "; cin >> id;
            for (auto &p: products) if (p.id==id) cart.push_back(p);
        }
        else if (choice==3) {
            double total=0;
            for (auto &c: cart) {
                cout << c.name << " - Rs." << c.price << endl;
                total+=c.price;
            }
            cout << "Total = Rs." << total << endl;
        }
        else if (choice==4) {
            double total=0;
            for (auto &c: cart) total+=c.price;
            cout << "Final Bill = Rs." << total << endl;
            cart.clear();
        }
    } while(choice!=5);

    return 0;
}
