#include"Lotqueue.h"

Lot LotQueue::enqueue(Lot n){
    List.push(n);
    return n; // trả về Lot vừa thêm
}
Lot LotQueue::denqueue();
Lot LotQueue::peek();