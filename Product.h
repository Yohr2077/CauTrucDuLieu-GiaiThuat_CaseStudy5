#pragma once
#include <iostream>
#include <string>
using namespace std;

class Product {
    private:
    string barcode;
    string name;
    int totalQuantity;
    public:
    string getBarcode();
    string getName();
    int increaseQuantity(int n);
    int decreaseQuantity(int n);
};