#include"Lot.h"

int Lot::getRemaining(){
    return quantity;
}
int Lot::reduce(int n){
    return quantity -= n;
}
Date Lot::getExpDate(){
    return expDate;
}