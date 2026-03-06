#ifndef CITY_HH
#define CITY_HH
#include <iostream>
#include "vector"

class City;
class Itinerary;

class Itinerary {
    public:
        City * _cityDepart;
        City * _cityEnd;
        float _distance;
        float _profil;
        Itinerary(City *depart,City *end,float distance,float profil):
        _cityDepart(depart),_cityEnd(end),_distance(distance),_profil(profil){}
};

class City {
    public :
        std::string _name;
        std::vector<Itinerary*> _itineraries;
        City(std::string name):_name(name){}
        void addItinerary(City *end,float distance,float profil){
            Itinerary* itinerary = new Itinerary(this,end,distance,profil);
            this->_itineraries.push_back(itinerary);
        }

        bool operator<(const City& other) const {
            return _name < other._name ;    
        }

    private:
        City(){}
};
#endif
