#include <iostream>
#include <limits>
#include <string>

using namespace std;

class Car {

public:

    Car();
    string carInfo();
    int  changeSpeed(int newSpeed);
    void checkFuel();

    string getbrand() const;
    int    getyear() const;
    string getmodel() const;
    int    getspeed() const;
    bool   getFullevel() const;

    void setbrand(const string& b);
    void setyear(int y);
    void setmodel(const string& m);
    void setspeed(int p);
    void setFuellevel(bool f);

private:

    int year;
    string brand;
    string model;
    int speed;
    bool Fuellevel;

};


Car::Car() {

    year = 0;
    brand = "";
    model = "";
    speed= 0;
    Fuellevel = true;
}

string Car::carInfo() {
    return "brand:" + brand + "  model:" + model +"  year of production:" + to_string(year);
}
int Car::changeSpeed(int newSpeed){
    int a = newSpeed;
    speed = a;
    return a;
}
void Car::checkFuel() {
    cout << (Fuellevel ? "Fuel level is sufficient" : "Fuel level is low") << endl;

}

string Car::getbrand() const {return brand;}
int Car::getyear() const {return year;}
string Car::getmodel() const {return model;}
int Car::getspeed() const {return speed;}
bool Car::getFullevel() const {return Fuellevel;}

void Car::setbrand(const std::string& b) {brand = b;}  
void Car::setyear(int y) { year = (y > 1350 ) ? y : 0 ;}
void Car::setmodel(const std::string& m) { model = m;}
void Car::setspeed(int p) { speed = p;}
void Car::setFuellevel(bool f) { Fuellevel = f;}


int main() {
    const int size = 1;
    Car c[size];
    int year;
    string brand;
    string model;
    int speed;
    bool Fuellevel;
    char level;

    for (int i = 0; i < size; i++) {
        
        cout << "enter brand " << i + 1 << ": ";
        if (i != 0) {
           cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        getline(cin, brand);
        c[i].setbrand(brand);

        cout << "enter model of car: ";
        getline(cin, model);
        c[i].setmodel(model);

        cout << "enter the Year of car production: ";
        cin >> year;
        c[i].setyear(year);

        cout << "enter speed of car: ";
        cin >> speed;
        c[i].setspeed(speed);

        cout << "enter Fuel level of car (H/L): ";
        cin >> level;
        Fuellevel =  (level == 'H' || level == 'h');
        c[i].setFuellevel(Fuellevel);

    }

    cout << "enter the brand to set the new speed: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, brand);

    bool found = false;
    for (int i = 0; i < size; i++) {
        if (c[i].getbrand() == brand) {
            cout << "enter new speed: ";
            cin >> speed;
            c[i].changeSpeed(speed);
            cout << " the new speed: " << c[i].getspeed() << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No such brand found." << endl;
    }

    for (int i = 0; i < size; i++) {
        cout << c[i].carInfo() << endl;
        c[i].checkFuel();
    }

    return 0;
}