#include<iostream>
#include <vector>
using namespace std;

void setToHundred(int** p) {
    **p=100;
    cout << **p << endl;
}

void swapRef(int a, int b) {
    int t = a;
    a = b;
    b = t;
    cout << a <<"  "<< b << endl;
}

void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
    cout << *a << "  ";
    cout << *b << endl;
}

int countValid(int* arr[], int size) {
    int count = 0;
    int **p = arr;
    for (int i = 0; i < size; i++) {
        if (*p != nullptr) ++count;
        ++p;
    }
    return count;
}

void fixNeg(int* arr, int size) {
    int* p = arr;
    for (int i = 0; i < size; i++) {
        if (*p < 0) *p = 0;
        p++;
    }
}

int sum2D(int** m, int r, int c) {
    int sum = 0;
    for (int i = 0; i < r; i++) {
        int* row= *(m+i);
        for ( int j = 0; j < c; j++) {
            sum += *(row+j);
        }
    }
    return sum;
}

void printIfValid(int* p) {
    if (p==nullptr) {
        cout<< "nullptr" <<endl;
    } else {
        cout << *p << endl;
    }
}

int* findMax(int* arr, int size) {
    int* max = arr;
    int* p = arr;
    for (int i = 1; i < size; i++) {
        p++;
        if (*p > *max)
            max = p;

    }
    return max;
}

void reverseArr(int** arr, int size) {
    int* base= *arr;
    int *left = base;
    int *right = base+size - 1;
    while (left<right) {
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
}

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    const double* ptr = arr;
    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }
    *result = sum/size;
}

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* ptr1=a;
    const int* ptr2=b;
    int* ptr3=out;
    int i=0, j=0;
    while(i<n && j<m) {
        if(*ptr1<*ptr2) {
            *ptr3=*ptr1; ptr1++, i++;
        }else {
            *ptr3=*ptr2; ptr2++, j++;
        }
        ptr3++;
    }
    while(i<n) {
        *ptr3=*ptr1; ptr1++; ptr3++; i++;
    }
    while(j<m) {
        *ptr3=*ptr2; *ptr2++; ptr3++, j++;
    }
}

int removeValue(int* arr, int size, int val) {
    int* p = arr;
    int* outpt= arr;
    for (int i = 0; i < size; i++) {
        if (*p != val) {
            *outpt=*p;
            outpt++;
        }
        p++;
    }
    return (outpt- arr);
}

bool identical(const int* a, int** bptr, int size) {
   const int* ptr =a;
    int* ptr2= *bptr;
    for (int i = 0; i < size; i++) {
        if (*ptr != *(ptr2+i)) return 0;
        ptr++;
    }
    return 1;
}

int main(){
    // problem 1
/*
    int x;
    cin>>x;
    int* p=&x;
    setToHundred(&p);

    //problem 2

    int a, b; cout << "enter 2 numbers:" ; cin >> a >> b;
    swapRef(a,b);
    swapPtr(&a, &b);

    // problem 3

    int size;
    cout << "enter size:" ; cin >> size;
    cout << endl;
    int *arr[size];
    for (int i = 0; i < size; i++) {
        int v; cin >> v;
        if (v==-1) arr[i] = nullptr;
        else {
            arr[i] = new int(v);
        }
    }

    cout<<countValid(arr, size) << endl;

    // problem 4

    int Size; cout << "enter size:" ; cin >> Size;
    cout << endl;
    int arr2[Size];
    for (int i = 0; i < Size; i++) {
        cin >> arr2[i];
    }
    fixNeg(arr2, Size);
    for (int i = 0; i < Size; i++) {
        cout << arr2[i] << "  ";
    }
    cout << endl;

    // problem 5

    int r, c; cout << "matrix\'s column and row numbers: "; cin >> r >> c;
    cout << endl;
    int** matrix=new int*[r];
    for (int i = 0; i < r; i++) {
        matrix[i] = new int[c];
        for (int j = 0; j < c; j++) {
            cin >> matrix[i][j];
        }
    }
    cout<< sum2D(matrix, r, c) << endl;

    // problem 6

    string s; cout << "Enter the string : "; cin >> s;
    if (s=="n") {
        printIfValid(nullptr);
    } else {
        int val = stoi(s);
        printIfValid(&val);
    }

    // problem 7

    int SIze; cout<< "enter size: "; cin >> SIze;
    int arr1[SIze];
    for (int i = 0; i < SIze; i++) {
        cin >> arr1[i];
    }
    int* p = findMax(arr1, SIze);
    cout << *p << endl;

    // problem 8

    int k; cout<< "enter size of array: "; cin >> k;
    int arr2[k];
    cout<<"enter elements: ";
    for (int i = 0; i < k; i++) {
        cin >> arr2[i];
    }
    int* p=arr2;
    reverseArr(&p, k);
    for (int i = 0; i < k; i++) {
        cout << arr2[i]<< " ";
    }
    cout << endl;

    // problem 9

    int SIZE; cout<<"enter size of array: "; cin>>SIZE;
    double arr4[SIZE];
    cout << "Enter array elements: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr4[i];
    }
    double result;
    avg(arr4, SIZE, &result);
    cout << result << endl;

    // problem 10

    int n1, m1; cout<< "enter sizes of two arrays: "; cin >> n1 >> m1;
    int arr7[n1]; int arr8[m1]; int arr9[m1+n1];
    cout << "enter array elements for 1st: "; for (int i = 0; i < n1; i++) {
        cin >> arr7[i];
    }
    cout << "enter array elements for 2nd: "; for (int j = 0; j < m1; j++) {
        cin >> arr8[j];
    }

    mergeSorted(arr7, n1, arr8, m1, arr9);
    cout << "array elements for merged array: ";
    for (int i = 0; i < n1+m1; i++) {
        cout << arr9[i] << " ";
    }
    cout << endl;

    // problem 11

    int size1; cout <<"enter size: "; cin >> size1;cout <<endl;
    int arr11[size1];
    cout << "enter array elements: ";
    for (int i = 0; i < size1; i++) {
        cin >> arr11[i];
    }
    int value; cout <<"enter value for remove: ";cin >> value;
    cout <<"output: ";
    int outpt= removeValue(arr11, size1, value);
    for (int i = 0; i < outpt; i++) {
        cout << arr11[i] << " ";
    }
    cout << endl;
*/
    // problem 12

    int size2; cout <<"enter size: ";cin >> size2;cout <<endl;
    int arr12[size2];
    int arr13[size2];
    cout << "enter 1st array elements: ";
    for (int i = 0; i < size2; i++) {
        cin >> arr12[i];
    }
    cout << "enter 2nd array elements: ";
    for (int i = 0; i < size2; i++) {
        cin >> arr13[i];
    }
    int* ptr13= arr13;
    cout << identical(arr12,&ptr13,size2);

    return 0;
}
