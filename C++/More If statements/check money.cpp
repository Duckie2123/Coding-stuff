#include <iostream>
#include <iomanip>
#define tax 0.13

int main(){
    float money, price;
    int items_sold;
    std::cout<<"Give items sold and the price  each one sells for:"<<std::endl;
    std::cin>>items_sold;
    std::cin>>price;
    if ((items_sold>=40)&&(price>0)){
        money=(items_sold*price)-(items_sold*price*tax);
        std::cout<<"Ya made "<<"$"<<std::fixed<<std::setprecision(2)<<money<<":D";
    }
    else if ((items_sold>=1)&&(items_sold<40)&&(price>0)){
        money=items_sold*price;
        std::cout<<"Ya made "<<"$"<<std::fixed<<std::setprecision(2)<<money<<":D";
    }
    else{
        std::cout<<"Invalid items sold and/or price";
    }
    return 0;
}