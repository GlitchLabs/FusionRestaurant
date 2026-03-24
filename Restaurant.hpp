//
//  Restaurant.hpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#ifndef Restaurant_hpp
#define Restaurant_hpp

#include <string>
#include <iostream>
//using number = int;
class Restaurant {
public:
    Restaurant(std::string n, std::string addr);
    void displayInfo();
    void describeCuisine();
private:
    std::string name;
    std::string address;
protected:
};
#endif /* Restaurant_hpp */
