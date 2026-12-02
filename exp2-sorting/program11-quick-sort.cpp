
#include<iostream>
using namespace std;
const int MAX=5;
class Sorting{
    int A[MAX];
public:
    void input();
    void display();
    void quick_sort(int low,int high);
    int partition(int low,int high);
};
void Sorting::input(){
    for(int i=0;i<MAX;i++){
        cout<<"Enter the element number "<<i+1<<" in the array: ";
        cin>>A[i];
        cout<<endl;
    }
}
void Sorting::display(){
    for(int i=0;i<MAX;i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;
}
int Sorting::partition(int low,int high){
    int PE=A[low];
    int s=low+1;
    int e=high;
    while(s<=e){
        while(s<=e && A[s]<=PE){
            s++;
        }
        while(s<=e && A[e]>PE){
            e--;
        }
        if(s<e){
            int temp=A[s];
            A[s]=A[e];
            A[e]=temp;
        }
    }
    int temp=A[low];
    A[low]=A[e];
    A[e]=temp;
    return e;
}
void Sorting::quick_sort(int low,int high){
    if(low<high){
        int p=partition(low,high);
        quick_sort(low,p-1);
        quick_sort(p+1,high);
    }
}
int main(){
    Sorting obj;
    obj.input();
    cout<<"Elements in the array are:"<<endl;
    obj.display();
    obj.quick_sort(0,MAX-1);
    cout<<"Elements after sorting are:"<<endl;
    obj.display();
    return 0;
}
