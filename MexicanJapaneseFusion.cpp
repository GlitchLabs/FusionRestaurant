//
//  MexicanJapaneseFusion.cpp
//  FusionResaurant
//
//  Created by Dakir Thompson on 3/23/26.
//

#include "MexicanJapaneseFusion.hpp"

MexicanJapaneseFusion::MexicanJapaneseFusion(string name, string addr, int spceLevel, bool tatamiAvailablity)
:Restaurant(name, addr),
MexicanRestaurant(name, addr, spceLevel),
JapaneseRestaurant(name, addr, tatamiAvailablity){
    cout<<"Mexican Japanese Fusion Restaurant Constructed"<<endl;
}

void MexicanJapaneseFusion::describeCuisine(){
    cout<<"A unique fusion of Mexican and Japanese cuisines"<<endl;
}

void MexicanJapaneseFusion::displaySpecialty(){
    cout<<"Our specialties combine both cuisines - try our Sushi Tacos and Wasabi Guacamole!"<<endl;
}
