// CS 37 - Lab16a - Smart Pointers

#include <iostream>
#include <memory>

class Car
{
public:
    Car(int y)
        : year {y}
    {
        std::cout << "  Car built: " << year << '\n';
    }

    ~Car()
    {
        std::cout << "  Car destroyed: " << year << '\n';
    }

    int getYear() const { return year; }

private:
    int year {0};
};

int main()
{
    // ---- Part 1: the raw pointer we're replacing --------------------
    std::cout << "--- Part 1: raw pointer ---\n";
    {
        Car* myCar = new Car {2026};
        std::cout << "  myCar->getYear(): " << myCar->getYear() << "\n";
        delete myCar;
    }

    // ---- Part 2: std::unique_ptr --------------------------------------
    std::cout << "\n--- Part 2: unique_ptr ---\n";
    {
        std::unique_ptr<Car> myCar2 = std::make_unique<Car>(2025);
        std::cout << "  myCar2->getYear(): " << myCar2->getYear() << "\n";
    }

    // ---- Part 3: copy vs. move -----------------------------------------
    std::cout << "\n--- Part 3: copy vs. move ---\n";
    {
        std::unique_ptr<Car> myCar3 = std::make_unique<Car>(2024);
        //std::unique_ptr<Car> copyCar3 = myCar3;
        std::unique_ptr<Car> moveCar3 = std::move(myCar3);
        std::cout << "  myCar3 is now empty: " << std::boolalpha
                  << (myCar3 == nullptr) << "\n";
    }

    // ---- Part 4: std::shared_ptr ----------------------------------------
    std::cout << "\n--- Part 4: shared_ptr ---\n";
    {
        std::shared_ptr<Car> original = std::make_shared<Car>(2022);
        std::cout << "  original.use_count(): "
                  <<    original.use_count() << "\n";
      {
        std::shared_ptr<Car> alias = original;
      
        std::cout << "  original.use_count(): "
                  <<    original.use_count() << "\n";
        std::cout << "  alias.use_count(): "
                  <<    alias.use_count() << "\n";
      }
      std::cout << "  original.use_count(): "
                  <<    original.use_count() << "\n";
    }

    std::cout << "\nDone.\n";
}
