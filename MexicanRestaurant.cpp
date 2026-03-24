//
//  MexicanRestaurant.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#include "MexicanRestaurant.hpp"

MexicanRestaurant::MexicanRestaurant(std::string nme,std::string addr, int spceLevel):Restaurant(nme, addr),spiceLevel(spceLevel){
    
}

void MexicanRestaurant::describeCuisine(){
    std::cout<<"Authentic Mexican cuisine with spice level "<<spiceLevel<<" out of 5"<<std::endl;
}
