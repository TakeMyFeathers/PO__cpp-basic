#include <iostream>
#include <string>

using namespace std;

class Item {
public:
    string name;
    double weight;

    Item(string name, double weight)
        : name(name), weight(weight) {}
};

class Inventory {
public:
    virtual void addItem(Item item) {
        cout << "Added item: " << item.name << endl;
    }

    virtual ~Inventory() = default;
};

class PlayerInventory : public Inventory {
private:
    const double maxWeight = 50.0;
    double currentWeight = 0.0;

public:
    void addItem(Item item) override {
        if (currentWeight + item.weight <= maxWeight) {
            currentWeight += item.weight;

            cout << "Added " << item.name
                 << ". Current weight: "
                 << currentWeight<<endl;
        } else {
            cout << "Inventory is too heavy!" << endl;
        }
    }

    void addItem(Item item, bool favorite) {
            addItem(item);
            if (favorite) {
                cout << "Marked item as favorite"<<endl;
            }

            cout << endl;
        }
};

int main() {
    PlayerInventory playerInventory;

    Inventory& inventory = playerInventory;

    Item sword("Iron Sword", 8.0);
    Item armor("Heavy Armor", 30.0);
    Item dragonEgg("Dragon Egg", 20.0);

    inventory.addItem(sword);
    inventory.addItem(armor);
    inventory.addItem(dragonEgg);

    playerInventory.addItem(sword, true);

    return 0;
}
