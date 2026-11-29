/* Bubble Sort - using for loop
** Worst Case Time Complexity - O(n^2)
** Stable (Order of duplicate entries do not change)
*/

#include <iostream>
using namespace std;

int main(){
    int num[] = {1,6,2,4,3}; //Sample unsorted array
    int size=sizeof(num)/sizeof(num[0]); //Get size of the array
    
    // After pass i, the largest i+1 elements have "bubbled" to the end,
    // so each pass compares one fewer pair.
    for (int i=0;i<size-1;i++){
        for (int j=0;j<size-1-i;j++){
            if (num[j]>num[j+1]){
                int temp=num[j];
                num[j]=num[j+1];
                num[j+1]=temp;
            }
        }
    }

    //Print the sorted array
    for (int k:num){cout<<k<<" ";}
    cout<<endl;
}