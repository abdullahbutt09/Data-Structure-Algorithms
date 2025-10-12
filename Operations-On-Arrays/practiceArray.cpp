#include<iostream>
using namespace std;

int findMax(int[] , int);
int findMin(int[] , int);
void inputArray(int[], int);
bool LinearSearch(int[] , int , int);
void reverseArray(int[] , int);
void printArray(int[], int);

int main(){

    int arr[] = {1,2,3,4,6};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << endl;
    cout << "Before reverse ";
    printArray(arr , size);
    cout << endl;
    cout << "after reverse ";
    reverseArray(arr, size);
    printArray(arr , size);
    
    cout << endl;
    return 0;
}

void reverseArray(int arr[] , int size){
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void printArray(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

void inputArray(int arr[] , int size){

    for (int i = 0; i < size; i++)
    {
        cout << "Enter element for index " << i << " " << ": ";
        cin >> arr[i];
    }
}

bool LinearSearch(int arr[] , int size, int number){
    for (int i = 0; i < size; i++)
    {
        if(arr[i] == number){
            return true;
        }
    }
    return false;
}

int findMax(int arr[] , int size){
    int tempMax = arr[0];

    for (int i = 0; i < size; i++)
    {
        tempMax = max(tempMax , arr[i]);
    }
    return tempMax;
}

int findMin(int arr[] , int size){
    int tempMin = arr[0];

    for (int i = 0; i < size; i++)
    {
        tempMin = min(tempMin , arr[i]);
    }
    return tempMin;
}