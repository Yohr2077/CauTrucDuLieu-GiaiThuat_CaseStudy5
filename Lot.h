#pragma once
#include<iostream>
#include<string>
#include"Date.h"

using namespace std;

class Lot{
    private:
    string lotID;
    string barcode;
    Date mfgDate;
    Date expDate;
    int quantity;
    public:
    int getRemaining();
    int reduce(int n);
    Date getExpDate();
};