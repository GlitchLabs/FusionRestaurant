//
//  JapaneseRestaurant.hpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#ifndef JapaneseRestaurant_hpp
#define JapaneseRestaurant_hpp
#include "Restaurant.hpp"

using namespace std;
class JapaneseRestaurant : virtual public Restaurant{
public:
    JapaneseRestaurant(string name, string addr, bool tatamiAvailable);
    void describeCuisine();
private:
    bool hasTatami;
protected:
};
#endif /* JapaneseRestaurant_hpp */
