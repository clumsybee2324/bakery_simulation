#include <iostream>

class Product{
private:
    std::string* p_name;
    float p_cost;
    float p_price;

public:
    Product(std::string name, float cost, float price){
        this->p_name=new std::string (name);
        this->p_cost=cost;
        this->p_price=price;
    }
    std::string getName(){
        return *(p_name);
    }
    float getCost(){
        return this->p_cost;
    }
    float getPrice(){
        return this->p_price;
    }
    virtual ~Product(){
        delete  p_name;
    }
};

class Cookie : public Product{
private:
    std::string* ing1;
    std::string* ing2;
    std::string* ing3;
    std::string* ing4;
    std::string* ing5;

public:
    Cookie(const std::string& name, float cost, float price, const std::string& i1,
    const std::string& i2,const std::string& i3, const std::string& i4,
    const std::string& i5):Product(name, cost, price){
        this->ing1=new std::string(i1);
        this->ing2=new std::string(i2);
        this->ing3=new std::string(i3);
        this->ing4=new std::string(i4);
        this->ing5=new std::string(i5);
    }

    std::string getIngredient1(){
        return *(this->ing1);
    }
    std::string getIngredient2(){
        return *(this->ing2);
    }
    std::string getIngredient3(){
        return *(this->ing3);
    }
    std::string getIngredient4(){
        return *(this->ing4);
    }
    std::string getIngredient5(){
        return *(this->ing5);
    }

    ~Cookie(){
        delete  ing1;
        delete  ing2;
        delete  ing3;
        delete  ing4;
        delete  ing5;
    }
};

int main(){

    Product p1= Product("cake", 25, 30);

    std::cout<<"Name of the product: "<<p1.getName()<<std::endl;
    std::cout<<"Cost of the product: "<<p1.getCost()<<std::endl;
    std::cout<<"Price of the product: "<<p1.getPrice()<<std::endl;

    Cookie c1= Cookie("chocolatechip", 8.9, 10, "chocolate", "flour", "milk", 
        "sugar", "oil");
        
    std::cout<<"Name of the cookie: "<<c1.getName()<<std::endl;
    std::cout<<"Cost of the cookie: "<<c1.getCost()<<std::endl;
    std::cout<<"Price of the cookie: "<<c1.getPrice()<<std::endl;
    std::cout<<"Ingredient 1 of the cookie: "<<c1.getIngredient1()<<std::endl;
    std::cout<<"Ingredient 2 of the cookie: "<<c1.getIngredient2()<<std::endl;
    std::cout<<"Ingredient 3 of the cookie: "<<c1.getIngredient3()<<std::endl;
    std::cout<<"Ingredient 4 of the cookie: "<<c1.getIngredient4()<<std::endl;
    std::cout<<"Ingredient 5 of the cookie: "<<c1.getIngredient5()<<std::endl;
}
