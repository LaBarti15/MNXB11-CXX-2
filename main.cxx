/** Use this main to test exercises. See the example with 'as1.0' below. 
 *  You can add all the exercise tests inside the same main.
 *  Don't forget to add includes properly.
 * */

#include "as1.hpp"
#include "as2.hpp"
#include <iostream>

using namespace homework;

int main() { 
    //initializing values used for testing

    int a = 1;
    int b = 2;
    int c = 3; 

    // testing 1.1

    swap_ptr(&a, &b, &c);
    std::cout << a << std::endl; 
    std::cout << b << std::endl; 
    std::cout << c << std::endl; 

    //testing 1.2
    UniqueData o{42};
    std::cout << (o.get() == 42 )<< std::endl;
    o.set(99);
    std::cout << (o.get() == 99) << std::endl;

    // assigning variables and values to class objects
    Knight knight("Käobeb");
    knight.setWeapon("BIG sword");
    //test our knight
    knight.attack();

    //setting values to our sorcerer
    Sorcerer magik("magikmann");
    magik.setAbility("testicular torsion");
    //test our sorcerer
    magik.attack();

    //since i don't really understand three it would be a bit useless writing tests i would just copy from the test file


}

