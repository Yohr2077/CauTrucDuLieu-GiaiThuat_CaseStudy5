#include"LotMinHeap.h"

Lot LotMinHeap::insert(Lot &n){
    List.push_back(n); // thêm vào cuối
    int i = List.size() - 1;

    // Heapify up
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (List[i].getExpDate() < List[parent].getExpDate()) { // giả sử so sánh theo .getExpDate()
            swap(List[i], List[parent]);
            i = parent;
        } else break;
    }

    return n;
}
Lot LotMinHeap::extractMin(){

    if (List.empty()) throw runtime_error("Heap is empty");

    Lot minLot = List[0];
    List[0] = List.back();
    List.pop_back();

    // Heapify down
    int i = 0;
    int n = List.size();
    while (true) {
        int left = 2*i + 1;
        int right = 2*i + 2;
        int smallest = i;

        if (left < n && List[left].getExpDate() < List[smallest].getExpDate()) smallest = left;
        if (right < n && List[right].getExpDate() < List[smallest].getExpDate()) smallest = right;

        if (smallest != i) {
            swap(List[i], List[smallest]);
            i = smallest;
        } else break;
    }

    return minLot;
}

Lot LotMinHeap::peekMin(){
    if (List.empty()) throw runtime_error("Heap is empty");
    return List[0];
}