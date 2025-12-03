#include"Product.h"

string Product:: getBarcode(){
    return barcode;
}
string Product::getName(){
    return name;
}
int Product::increaseQuantity(int n){
    return totalQuantity += n;
}
int Product::decreaseQuantity(int n){
    return totalQuantity -= n;
}