#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void swap (int*a,int*b){
    int tmp = *a;
    *a=*b;
    *b=tmp;
};

int * partition(int * l,int * h){
    int pivot = *l;
    int* i = l;
    int* j = h;

    do{
        i++;
    }while(*i <= pivot);

    do{
        j--;
    }while(*j > pivot);

    if(*i > *j){
        swap(i,j);
    } 
    swap(l,j);

    return j;
};


void quickSort(int * l,int *h){
    
    if(l<h){
        int * p = partition(l,h);
        quickSort(l,p);
        quickSort(p+1,h);
    }
};


int main() {
    int numbers[10] = { 30,60,10,90,40,80,20,50,70,100};

    quickSort(&numbers[0],&numbers[9]);

    for(int i = 0; i < 10; i++){
        cout<<numbers[i]<<endl;
    };
    return 0;
}
