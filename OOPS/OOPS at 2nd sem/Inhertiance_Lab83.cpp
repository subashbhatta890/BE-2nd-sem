/*create a class Animal with data members name, age, and species. create another class WildAnimal with data memebers name, age,  and species.
create anpother class WildAnimal with data members region, diet and conservation_status. Additionally, create another class PetAnimal with data members owner_name and favorite_food.
the PetAnimal and WildAnimal classes are inherited from the ANimal class. Each class should jave at least one constructor that uses the base class constructor.
Implement a showdata() member functiom in each class to display the respective information of the class member*/
#include <iostream>
using namespace std;

class Animal
{
protected:
    string name, species;
    int age;

public:
    Animal(string n, int a, string s)
    {
        name = n;
        age = a;
        species = s;
    }

    void showData()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Species: " << species << endl;
    }
};

class WildAnimal : public Animal
{
private:
    string region, diet, conservation_status;

public:
    WildAnimal(string n, int a, string s, string r, string d, string c)
        : Animal(n, a, s)
    {
        region = r;
        diet = d;
        conservation_status = c;
    }

    void showData()
    {
        Animal::showData();
        cout << "Region: " << region << endl;
        cout << "Diet: " << diet << endl;
        cout << "Conservation Status: " << conservation_status << endl;
    }
};

class PetAnimal : public Animal
{
private:
    string owner_name, favorite_food;

public:
    PetAnimal(string n, int a, string s, string o, string f): Animal(n, a, s)
    {
        owner_name = o;
        favorite_food = f;
    }

    void showData()
    {
        Animal::showData();
        cout << "Owner Name: " << owner_name << endl;
        cout << "Favorite Food: " << favorite_food << endl;
    }
};

int main()
{
    WildAnimal w("Tiger", 5, "Mammal", "Forest", "Meat", "Endangered");
    PetAnimal p("Dog", 3, "Mammal", "Ram", "Bone");

    cout << "Wild Animal Details" << endl;
    w.showData();

    cout << "\nPet Animal Details" << endl;
    p.showData();

    return 0;
}
