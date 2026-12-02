#include<iostream>
using namespace std;
const int MAX=10;
class Sorting{
    int A[MAX];
public:
    void input();
    void display();
    void merge(int low,int partition,int high);
    void merge_sort(int low,int high);
};
void Sorting::input(){
    for(int i=0;i<MAX;i++){
        cout<<"Enter the "<<i+1<<" element: ";
        cin>>A[i];
    }
}
void Sorting::display(){
    for(int i=0;i<MAX;i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;
}
void Sorting::merge_sort(int low,int high){
    int partition;
    if(low<high){
        partition=(low+high)/2;
        merge_sort(low,partition);
        merge_sort(partition+1,high);
        merge(low,partition,high);
    }
}
void Sorting::merge(int low,int partition,int high){
    int i=low;
    int temp[100];
    int j=partition+1;
    int k=low;
    while(i<=partition && j<=high){
        if(A[i]<A[j]){
            temp[k]=A[i];
            i++;
        }
        else{
            temp[k]=A[j];
            j++;
        }
        k++;
    }
    while(i<=partition){
        temp[k]=A[i];
        i++;
        k++;
    }
    while(j<=high){
        temp[k]=A[j];
        j++;
        k++;
    }
    for(int i=low;i<=high;i++){
        A[i]=temp[i];
    }
}
int main(){
    Sorting s;
    s.input();
    cout<<"Unsorted array is:"<<endl;
    s.display();
    s.merge_sort(0,MAX-1);
    cout<<"Sorted array is:"<<endl;
    s.display();
    return 0;
}