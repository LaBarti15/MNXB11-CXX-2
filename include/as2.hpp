#pragma once

#include <string>
#include <iostream>
#include <random>
#include <memory>

namespace homework {

  // Random number generator setup
  inline std::random_device rd;
  inline std::mt19937 gen(rd()); 
  inline std::uniform_real_distribution<double> dist(0.0, 1.0);
  // to generate a random number between 0 and 1, use auto random_number = dist(gen);

  // Base class for entities
  // Has a implemented method getName()
  // Has a pure virtual method attack()
  // Has a pure virtual method clone() to support polymorphic copying
  // TO DO: Nothing, everything is implemented for you
  struct Entity {
      explicit Entity(const std::string name) : name{std::move(name)} {}
      virtual ~Entity() = default;
      virtual void attack() const = 0;
      std::string getName() const {
        return name;
      }

      virtual std::unique_ptr<Entity> clone() const = 0;
    protected:
      std::string name;
  };
  
  // as 2.1
  // Derived class Knight
  // TO DO: implement attack() and clone() and setWeapon()
  // Should have a private member variable for weapon (std::string)
  // Note: use std::make_unique in clone() and the this pointer to copy the object using chatGPT is okay for this purpose
  // The attack should use std::cout to print something like "<name> swings a <weapon>\n"
  // The setWeapon() method should set the weapon variable (the private member variable) 

  class Knight : public Entity {
public:
    explicit Knight(const std::string& name) : Entity(name) {}

    
    void setWeapon(const std::string& newWeapon) {
        weapon = newWeapon;
    }

    
    void attack() const override {
        std::cout << name << " attacks you with " << weapon << "\n";
    }

    
    std::unique_ptr<Entity> clone() const override {
        auto k = std::make_unique<Knight>(*this);  
    }

private:
    std::string weapon;
};
  //same for sorcerer

  class Sorcerer : public Entity {
public:
    explicit Sorcerer(const std::string& name) : Entity(name) {}

    void setAbility(const std::string& newAbility) {
        ability = newAbility;
    }

    void attack() const override {
        std::cout << name << " casts the powerfull spell " << ability << "\n";
    }

    std::unique_ptr<Entity> clone() const override {
        return std::make_unique<Sorcerer>(*this);  // Uses copy constructor
    }

private:
    std::string ability;
};

  // as 2.3 (This is a stretch goal, hand it in, and if it does not work, you can still pass the assignment)
  // tried doing this but did not really understand, the following is chatgpt solving it without me really understanding what is going on
  template <typename T1, typename T2>
struct Duel {
    Duel(T1* first, T2* second) : fighter1(first), fighter2(second) {}

    std::unique_ptr<Entity> fight() {
        // Both attack
        fighter1->attack();
        fighter2->attack();

        // Randomly select winner
        double roll = dist(gen);  // Generates number between 0 and 1
        Entity* winner = (roll < 0.5) ? static_cast<Entity*>(fighter1) : static_cast<Entity*>(fighter2);

        std::cout << winner->getName() << " wins the duel!\n";

        // Return a clone of the winner (polymorphic copy)
        return winner->clone();
    }

private:
    T1* fighter1;
    T2* fighter2;
};
} // namespace homework

