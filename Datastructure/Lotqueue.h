#include"Lot.h"
#include<queue>
class LotQueue{
private:
    queue <Lot> List;
public:
    Lot enqueue(Lot n);
    Lot denqueue();
    Lot peek();
};