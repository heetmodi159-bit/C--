#include<iostream>
using namespace std;

int main()
{
    int nums[] = {5,15,22,1,-15,24};
    int smallest = 0; // INT_FAST16_MAX
    int largest = 0; // INT_FAST16_MIN

    for(int i = 0 ; i < 6 ; i++) 
    {
        if(nums[i] < smallest)
        {
            smallest = nums[i];
        }

        if(nums[i] > largest)
        {
            largest = nums[i];
        }
    }
    cout << "Smallest Element : " << smallest << endl;
    cout << "Largest Element : " << largest << endl;
    return 0;
}