//
//  main.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//


//A MexicanRestaurant named “La Casa” at “123 Spice Lane” with a spice level of 4
//
//A JapaneseRestaurant named “Sakura” at “456 Sushi Road” with tatami seating available
//
//A MexicanJapaneseFusion named “Fusion Fiesta” at “789 Fusion Ave” with a spice level of 3 and tatami seating
//
//For spice level, use values between 1 and 5
#include <iostream>
#include "MexicanRestaurant.hpp"
#include "JapaneseRestaurant.hpp"
#include "MexicanJapaneseFusion.hpp"
int main(int argc, const char * argv[]) {
    MexicanRestaurant laPlaya = MexicanRestaurant("La Playa","6358 CyberLove Crss, Santa Monica, California, 85341", 24);
    MexicanRestaurant laCasa = MexicanRestaurant("La Casa","123 Spice Lane", 4);
    
    JapaneseRestaurant sakura = JapaneseRestaurant("Sakura","456 Sushi Road",true);
    MexicanJapaneseFusion fusionFiesta =  MexicanJapaneseFusion("Fusion Fiesta", "789 Fusion Ave", 3, true);
    
    laPlaya.displayInfo();
    laPlaya.describeCuisine();
    
    laCasa.displayInfo();
    laCasa.describeCuisine();
    
    sakura.displayInfo();
    sakura.describeCuisine();
    
    fusionFiesta.displaySpecialty();
    fusionFiesta.describeCuisine();
    fusionFiesta.Restaurant::displayInfo();
    
    MenuItem tacos = MenuItem("Tacos",8.99);
    laPlaya.addMenuItem(tacos);
    MenuItem Enchiladas = MenuItem("Enchiladas", 12.99);
    laPlaya.addMenuItem(Enchiladas);
    
    MenuItem sushiRoll = MenuItem("Suchi Roll", 14.99);
    sakura.addMenuItem(sushiRoll);
    MenuItem ramen = MenuItem("Ramen", 11.99);
    sakura.addMenuItem(ramen);
    
    MenuItem sushiTacos = MenuItem("Sushi Tacos", 15.99);
    MenuItem wasabiGuacamole = MenuItem("Wasabi Guacamole", 7.99);
    fusionFiesta.addMenuItem(sushiTacos);
    fusionFiesta.addMenuItem(wasabiGuacamole);
    
    laPlaya.displayMenu();
    sakura.displayMenu();
    fusionFiesta.displayMenu();
    
    return EXIT_SUCCESS;
}
