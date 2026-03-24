//
//  MexicanRestaurant.hpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#ifndef MexicanRestaurant_hpp
#define MexicanRestaurant_hpp

#include "Restaurant.hpp"

class MexicanRestaurant : virtual public Restaurant {
public:
    using Restaurant::Restaurant;
    //Restaurant(std::string n, std::string addr);
    MexicanRestaurant(std::string nme, std::string addr, int spceLevel);
    void describeCuisine();
private:
    int spiceLevel;
protected:
};
#endif /* MexicanRestaurant_hpp */
