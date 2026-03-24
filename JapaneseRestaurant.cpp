//
//  JapaneseRestaurant.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#include "JapaneseRestaurant.hpp"

JapaneseRestaurant::JapaneseRestaurant(string name,string addr, bool tatamiAvailable): Restaurant(name, addr),hasTatami(tatamiAvailable){
    std::cout<<"Japanese Restaurant Constructed"<<std::endl;
}

void JapaneseRestaurant::describeCuisine(){
    if(hasTatami){
        cout<<"Traditional Japanes cuisine with tatami seating available"<<endl;
        return;
    }
    cout<<"Taditional Japanese Cuisine"<<endl;
}
