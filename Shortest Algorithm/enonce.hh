#include <iostream>
#include <cstdlib>
#include <sstream>
#include <fstream>
#include <stdexcept>
#include "city.hh"

class Enonce {
    public:
        int nbCities;
        int nbRoads;
        int maxDistance;
        std::vector<City*> cites;

        Enonce(std::string fileName){
            std::ifstream file(fileName);
            extractFirstLine(file);
            extractRoads(file);
            file.close();
        }

        friend std::ostream& operator<<(std::ostream& os, const Enonce *e) {
            os << "nbCities: " << e->nbCities << std::endl;
            os << "nbRoads: " << e->nbRoads << std::endl;
            os << "maxDistance: " << e->maxDistance << std::endl;

            for(City* city : e->cites){
                os << "city " << city->_name << ": " << std::endl;
                for(Itinerary *itinerary : city->_itineraries){
                    os << "  -> " << itinerary->_cityEnd->_name << " distance : " << itinerary->_distance
                    << " profil : " << itinerary->_profil << std::endl;
                }
            }
            return os;
        }
    
    private:
        bool hasCity(std::string cityName){
            for(City *c : this->cites){
                if(cityName == c->_name){
                    return true;
                }
            }
            return false;
        }

        City* createCity(std::string cityName){
            if(!hasCity(cityName)){
                City* a = new City(cityName);
                this->cites.push_back(a); 
                return a;
            }
            return getCity(cityName);
        }

        City* getCity(std::string cityName){
            for(City *c : this->cites){
                if(cityName == c->_name){
                    return c;
                }
            }
            throw std::invalid_argument("city doesnt exist"); 
        }

        void addNewItineraire(std::string cityName, std::string connectedCityName, float distance, float profil){
            City* a = createCity(cityName);
            City* b = createCity(connectedCityName);
            a->addItinerary(b,distance,profil);
            b->addItinerary(a,distance,profil);
        }
        
        void extractNumber(std::string str, std::vector<std::string> &res){
            std::stringstream ss(str);
            std::string strtemp;

            while(std::getline(ss,strtemp,' ')){
                res.push_back(strtemp);
            }
        }
        void extractFirstLine(std::istream& is){
            std::string str;
            std::vector<std::string> res;
            
            std::getline(is, str);
            extractNumber(str,res);
            this->nbCities = stoi(res[0]);
            this->nbRoads = stoi(res[1]);
            this->maxDistance = stoi(res[2]); 
        }

        void extractRoads(std::istream& is){
            std::string str;
            while(std::getline(is, str)){
                std::vector<std::string> numbers;
                extractNumber(str,numbers);
                std::string cityName1 = numbers[0];
                std::string connectedCityName = numbers[1];
                float distance = stoi(numbers[2]);
                float profil = stoi(numbers[3]);

                addNewItineraire(cityName1,connectedCityName,distance,profil);
            }

        }

};