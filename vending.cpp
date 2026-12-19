#include <iostream>

// ---------- Part 1: class definition ----------
class Vending {
public:
    int restock();
    int vend_chips(int);
    int vend_water(int);
    void print_data() const;

private:
    int amount_of_chips {0};
    int cost_of_chips {1};
    int amount_of_water {0};
    int cost_of_water {2};
    int total_transactions {0};
    int total_money {0};
};

// ---------- Part 2: main() ----------
int main()
{
    Vending machine;
    std::cout << "Created a Vending machine\n";

    machine.restock();

    int chipsWanted {3};
    std::cout << "Bought " << chipsWanted << " chips for $"
              << machine.vend_chips(chipsWanted) << "\n";

    int waterWanted {2};
    std::cout << "Bought " << waterWanted
              << (waterWanted == 1 ? " water bottle" : " water bottles")
              << " for $" << machine.vend_water(waterWanted) << "\n";

    chipsWanted = 4;
    std::cout << "Bought " << chipsWanted << " chips for $"
              << machine.vend_chips(chipsWanted) << "\n";

    waterWanted = 1;
    std::cout << "Bought " << waterWanted
              << (waterWanted == 1 ? " water bottle" : " water bottles")
              << " for $" << machine.vend_water(waterWanted) << "\n";

    machine.print_data();

    std::cout << "\nRestocked machine and $" << machine.restock()
              << " was inside!\n";

    return 0;
}

// ---------- Member function definitions ----------
int Vending::restock()
{
    int moneyInside {total_money};

    amount_of_chips = 20;
    amount_of_water = 20;
    total_transactions = 0;
    total_money = 0;

    return moneyInside;
}

int Vending::vend_chips(int requested)
{
    int cost {requested * cost_of_chips};

    amount_of_chips -= requested;
    ++total_transactions;
    total_money += cost;

    return cost;
}

int Vending::vend_water(int requested)
{
    int cost {requested * cost_of_water};

    amount_of_water -= requested;
    ++total_transactions;
    total_money += cost;

    return cost;
}

void Vending::print_data() const
{
    std::cout << "\n-------Vending Machine Stats------\n\n";
    std::cout << "Item       Amount Remaining   Value\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Chips         " << amount_of_chips
              << "                 $" << amount_of_chips * cost_of_chips << "\n";
    std::cout << "Water         " << amount_of_water
              << "                 $" << amount_of_water * cost_of_water << "\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Total transactions = " << total_transactions << "\n";
    std::cout << "Total money collected = $" << total_money << "\n";
}