#include"Lot.h"
#include<vector>
#include<queue>
class LotMinHeap{
    private:
    vector<Lot> List;
    public:
    Lot insert(Lot &n);
    Lot extractMin();
    Lot peekMin();
};