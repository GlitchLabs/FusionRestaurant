//
//  MexicanJapaneseFusion.hpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#ifndef MexicanJapaneseFusion_hpp
#define MexicanJapaneseFusion_hpp
#include "MexicanRestaurant.hpp"
#include "JapaneseRestaurant.hpp"


class MexicanJapaneseFusion : public MexicanRestaurant, public JapaneseRestaurant {
public:
    MexicanJapaneseFusion(string name, string addr, int spceLevel, bool tatamiAvailablity);
    void describeCuisine();
    void displaySpecialty();
private:
protected:
};
#endif /* MexicanJapaneseFusion_hpp */
