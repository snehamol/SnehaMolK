# include <iostream>
using namespace std;

main()
{
    int n;
    cout << "Enter how many numbrs:";
    cin >> n;

    int arr[n];

    cout << "Enter Numbers:";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int counts[10] = {0};

    for(int i=0; i<n; i++){
        for(int j=1; j<=9; j++){
            if(arr[i] % j == 0)
            counts[j]++;
        }
    }

    for(int j=1; j<=9; j++){
        cout << j <<":"<< counts[j]<< ", ";
    }
}

