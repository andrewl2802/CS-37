// CS 37 - Lab16b - Smart Pointer Garage
// Fill in each TODO

#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Car
{
public:
    Car(std::string make, int y)
        : make_ {make},
          year_ {y}
    {
        std::cout << "  Car built: " << year_ << ' ' << make_ << '\n';
    }

    ~Car()
    {
        std::cout << "  Car destroyed: " << year_ << ' ' << make_ << '\n';
    }

    const std::string& getMake() const { return make_; }
    int getYear() const { return year_; }

private:
    std::string make_;
    int year_ {0};
};

// ---------------------------------------------------------------------
// Part 1: unique_ptr -- Garage has exclusive ownership of its Cars
// ---------------------------------------------------------------------
class Garage
{
public:
    // TODO: addCar should take ownership of the Car that's passed in and store it in `cars_`
    // Think about how the Car gets into the vector without being copied
    void addCar(std::unique_ptr<Car> car)
    {
        cars_.push_back(std::move(car));
    }

    // TODO: removeCar should transfer ownership of the Car at `index`
    // out of the Garage (removing it from `cars_`) and return it to
    // the caller
    std::unique_ptr<Car> removeCar(int index)
    {
        std::unique_ptr<Car> car = std::move(cars_[index]);
        cars_.erase(cars_.begin() + index);
        return car;
    }

    // TODO: return how many Cars are currently in the Garage
    int carCount() const
    {
        return static_cast<int>(cars_.size());
    }

private:
    // a vector that stores variables of the data type: std::unique_ptr<Car>
    std::vector<std::unique_ptr<Car>> cars_;
};

// ---------------------------------------------------------------------
// Part 2: shared_ptr -- several Drivers can share the same Car
// ---------------------------------------------------------------------
class Driver
{
public:
    // TODO: write the constructor
    // Use a member initializer list
    Driver(std::string name, std::shared_ptr<Car> car)
        : name_ {name},
          car_ {car}
    {}

    // TODO: print the driver's name, the Car's year and make, and the
    // Car's current use_count()
    void report() const
    {
        std::cout << "  " << name_ << " is driving the " << car_->getYear() << ' '
                  << car_->getMake() << " (use_count: " << car_.use_count() << ")\n";
    }

private:
    std::string name_;
    std::shared_ptr<Car> car_;
};

// ---------------------------------------------------------------------
// Part 3: weak_ptr -- a Mechanic observes a Car without
// keeping it alive (taking ownership)
// ---------------------------------------------------------------------
class Mechanic
{
public:
    // TODO: write the constructor
    // Use a member initializer list
    Mechanic(std::weak_ptr<Car> car)
        : car_ {car}
    {}

    // TODO: try to lock() the weak_ptr
    // If it's still valid, print the Car's year and make
    // If not, print that the car is gone
    void inspect() const
    {
        if (std::shared_ptr<Car> car = car_.lock())
        {
            std::cout << "  Mechanic inspecting the " << car->getYear() << ' '
                      << car->getMake() << '\n';
        }
        else
        {
            std::cout << "  Mechanic: the car is gone\n";
        }
    }

private:
    std::weak_ptr<Car> car_;
};

// ------------------------
// No changes below here
// ------------------------

int main()
{
    std::cout << "--- Part 1: Garage (unique_ptr) ---\n";
    {
        Garage garage;
        garage.addCar(std::make_unique<Car>("Honda", 2022));
        garage.addCar(std::make_unique<Car>("Toyota", 2023));
        std::cout << "  carCount: " << garage.carCount() << '\n';

        std::unique_ptr<Car> taken = garage.removeCar(0);
        std::cout << "  took out the " << taken->getYear() << ' '
                   << taken->getMake() << '\n';
        std::cout << "  carCount: " << garage.carCount() << '\n';
    }

    std::cout << "\n--- Part 2: Drivers sharing a Car (shared_ptr) ---\n";
    {
        std::shared_ptr<Car> familyCar = std::make_shared<Car>("Subaru", 2021);
        std::cout << "  use_count right after creation: "
                   << familyCar.use_count() << '\n';

        Driver mom {"Mom", familyCar};
        mom.report();

        Driver dad {"Dad", familyCar};
        dad.report();

        {
            Driver teen {"Teen", familyCar};
            teen.report();
        }   // teen's shared_ptr is destroyed here

        std::cout << "  use_count after Teen is done driving: "
                   << familyCar.use_count() << '\n';
    }

    std::cout << "\n--- Part 3: Mechanic observing a Car (weak_ptr) ---\n";
    {
        std::shared_ptr<Car> loaner = std::make_shared<Car>("Mazda", 2020);
        Mechanic shop {loaner};
        shop.inspect();

        loaner.reset();   // the only owner lets go -- Car is destroyed
        shop.inspect();
    }

    std::cout << "\nDone.\n";
}