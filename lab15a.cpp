#include <cstdlib>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

class InventoryData {
public:
    InventoryData(int in_serialNum = 0, const std::string& in_partName = "",
                  int in_quantity = 0) {
        setSerialNum(in_serialNum);
        setPartName(in_partName);
        setQuantity(in_quantity);
    }

    void setSerialNum(int in_serialNum) { serialNum = in_serialNum; }
    int getSerialNum() const { return serialNum; }

    void setPartName(const std::string& in_partName) {
        for (int i {0}; i < 16; ++i) {
            partName[i] = '\0';
        }

        std::size_t length {in_partName.size()};
        length = (length < 16 ? length : 15);
        in_partName.copy(partName, length);
        partName[length] = '\0';
    }
    std::string getPartName() const { return partName; }

    void setQuantity(int in_quantity) { quantity = in_quantity; }
    int getQuantity() const { return quantity; }

private:
    int serialNum;
    char partName[16];
    int quantity;
};

void writeInventory();
void readInventory();
void outputLine(const InventoryData& item);

int main() {
    writeInventory();
    readInventory();
    return 0;
}

void writeInventory() {
    std::ofstream outInventory {"inventory.txt", std::ios::out | std::ios::binary};

    if (!outInventory) {
        std::cerr << "File could not be opened." << std::endl;
        std::exit(EXIT_FAILURE);
    }

    InventoryData blankItem;
    for (int i {0}; i < 100; ++i) {
        outInventory.write(reinterpret_cast<const char*>(&blankItem),
                           sizeof(InventoryData));
    }

    int serialNum;
    std::string partName;
    int quantity;

    std::cout << "Enter serial number (1 to 100, 0 to end input)\n? ";
    std::cin >> serialNum;

    while (serialNum != 0) {
        if (serialNum > 0 && serialNum <= 100) {
            std::cout << "Enter part name and quantity\n? ";
            std::cin >> partName;
            std::cin >> quantity;

            InventoryData item {serialNum, partName, quantity};

            outInventory.seekp((item.getSerialNum() - 1) * sizeof(InventoryData));
            outInventory.write(reinterpret_cast<const char*>(&item),
                               sizeof(InventoryData));
        }
        else {
            std::cout << "Serial number must be from 1 to 100." << std::endl;
        }

        std::cout << "Enter serial number (1 to 100, 0 to end input)\n? ";
        std::cin >> serialNum;
    }

    outInventory.close();
}

void readInventory() {
    std::ifstream inInventory {"inventory.txt", std::ios::in | std::ios::binary};

    if (!inInventory) {
        std::cerr << "File could not be opened." << std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::cout << std::endl
              << std::left << std::setw(10) << "Serial #" << std::setw(16)
              << "Part Name" << std::setw(10) << std::right << "Quantity"
              << std::endl;

    InventoryData item;

    inInventory.read(reinterpret_cast<char*>(&item), sizeof(InventoryData));

    while (inInventory) {
        if (item.getSerialNum() != 0) {
            outputLine(item);
        }

        inInventory.read(reinterpret_cast<char*>(&item), sizeof(InventoryData));
    }

    inInventory.close();
}

void outputLine(const InventoryData& item) {
    std::cout << std::left << std::setw(10) << item.getSerialNum()
              << std::setw(16) << item.getPartName()
              << std::setw(10) << std::right << item.getQuantity() << std::endl;
}