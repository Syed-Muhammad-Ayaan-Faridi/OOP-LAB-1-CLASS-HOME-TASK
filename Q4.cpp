#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    //Dynamically allocating Arrays 
    int* array1 = new int[n];
    int* array2 = new int[n];
    //Input in both arrays
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Value " << i+1 << " in array1: ";
        cin >> array1[i];
    }
    cout <<endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Value " << i+1 << " in array2: ";
        cin >> array2[i];
    }
    //Swaping
    int* temp = array1;
    array1 = array2;
    array2 = temp;

    // Output from arrays 
    for (int i = 0; i < n; i++) cout << array1[i] << " ";
    cout << endl;
    for (int i = 0; i < n; i++) cout << array2[i] << " ";
    cout << endl;
    //Largest element from first array 
    int large = 0;
    for (int i = 0; i < n; i++)
        if (array1[i] > large) large = array1[i];
    cout << "Largest value in first array is: " << large << endl;
    //second largest element from second array
    large = 0;
    int secondlargest = 0;
    for (int i = 0; i < n; i++)
    {
        if (array2[i] > large)
        {
            secondlargest = large;
            large = array2[i];
        }
        else if(array2[i] > secondlargest)
        {
            secondlargest = array2[i];
        }
    }
    cout << "Second Largest element in array 2 is: " << secondlargest << endl;
    //
}