#pragma once
#include <iostream>
#include <iomanip>
#include <vector>
#include <fstream>
#include <string>
using namespace std;
#define PI = 3.14;

namespace L1
{
int Random(int From , int To)
{
    return rand() % (To - From + 1) + From;
}
void Fill3x3Matrix(int arr[3][3] , short Rows , short colomn)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < colomn; j++)
        {
            arr[i][j] = Random(1,100);
        }
    }
}
int SumRow(int arr[3][3] , short Row , short colomn)
{   
    int Sum = 0;
    for (int i = 0;i<colomn;i++)
    {
        Sum += arr[Row][i];
    }
    return Sum;
}
void PrintEachRowSumIn3x3Matrix(int arr[3][3] , short Rows , short colomn)
{
    for (int i = 0; i < Rows;i++)
    {
        cout << "Row " << i + 1 << " Sum " << SumRow(arr, i , colomn) << endl;
    }
}
void Print3x3Matrix(int arr[3][3] , short Rows , short colomn)
{
    for (int i = 0; i < Rows;i++)
    {
        for (int j = 0; j < colomn; j++)
        {
            cout << setw(3)<< arr[i][j] << '\t';
        }
        cout << endl;
    }
}
void Fill3x3MatrixWithRandomNumber(int arr[3][3] , short Row , short Colomn)
{
    for (int i = 0;i < Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            arr[i][j] = Random(1, 100);
        }
    }
}
int SumColomn(int arr[3][3] , short Row , short ColNumber)
{
    int Sum = 0;
    for (int i = 0;i<Row;i++)
    {
        Sum += arr[i][ColNumber];
    }
    return Sum;
}
void PrintMatrix(int arr[3][3] , short Row , short Colomn)
{
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0; j< Colomn;j++)
        {
            cout << setw(3) << arr[i][j] << '\t';
        }
        cout << endl;
    }
}
void PrintSumOfColomnInMatrix(int arr[3][3]  , int Row , int Colomn)
{
    for (int i = 0;i<Colomn;i++)
    {
        cout << "Colomn " << i + 1 << " Sum = " << SumColomn(arr , Row , i) << endl;
    }
}
    void Fill3x3MatrixWithOrderedNumbers(int arr[3][3] ,short Row , short Colomn)
{
    short Counter = 0;
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j < Colomn;j++)
        {
            Counter++;
            arr[i][j] = Counter;
        }
    }
}
void PrintOrderMatrix(int arr[3][3] , int Row , int Colomn)
{
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j < Colomn;j++)
        {
            cout <<  arr[i][j] << '\t';
        }
        cout << '\n';
    }
}
void TrasposeMatrix(int arr[3][3], int Transpose[3][3], short Row , short Colomn)
{
    for (int i = 0;i< Row;i++)
    {
        for (int j = 0; j< Colomn;j++)
        {
            Transpose[j][i] = arr[i][j];
        }
    }
}
void FillMatrix3x3WithRandomNumber(int arr[3][3] ,short Row , short Colomn)
{
    for (int i = 0; i < Row; i++)
    {
        for (int j = 0;j< Colomn;j++)
        {
            arr[i][j] = Random(0,1);
        }
    }
}
void PrintMatrix3x3(int arr[3][3], short Row , short Colomn) {
    for (int i = 0; i < Row;i++)
    {
        for (int j = 0; j < Colomn;j++)
        {
            printf("%0*d\t",2 , arr[i][j]); // Formating
        }
        cout << endl;
    }
}
bool CheckIdentityMatreces(int arr[3][3], short Row , short Colomn)
{
    if (Row != Colomn) return false;// To Check if Squair Matrix
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            // we must to verification of two condition to Check if Identity Matrix 

            // check for diagonals element
            if (i == j && arr[i][j] != 1) return false;      // 1 --> A First Condition to verification 
            // check for rest element
            else if (i != j && arr[i][j] != 0) return false; // 2 --> A Second Condition to verification 

            // if (i == j) 
            // {
            //     if (arr[i][j] != 1) return false;
            //     continue;
            // }
            // else if (arr[i][j] != 0) return false;
        }
    }
    // when all of Conditions are will verfiication above 
    return true;
}
bool IfScalarMatrix(int arr[3][3] , short Row , short Colomn)
{
    short TheFirstDiagonalElementInMatrix = arr[0][0];
    // Check if Diagonal is Have a same number and rest/Remmaining value have Number 0; => Scalar
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (i == j && arr[i][j] != TheFirstDiagonalElementInMatrix)
            {
                return false;
            }
            
            if (i != j && arr[i][j] != 0) return false;
        }
    }
    return true;
}
short count_number_in_Matrix(int arr[3][3] , int NumberToCounter, short Row , short Colomn)
{
    int Counter = 0;
    for (int i =0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (arr[i][j] == NumberToCounter)
            {
                Counter++;
            }
        }
    }
    return Counter;
}
bool CheckSparseMatrix(int arr[3][3] , short Row , short Colomn)
{
    short CounterOfzeroNumber = 0;
    short CounterOtherNumber = 0;
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (arr[i][j] == 0)
            {
                CounterOfzeroNumber++;
            }
            else
            {
                CounterOtherNumber++;
            }
        }
    }
    return CounterOfzeroNumber > CounterOtherNumber;
}
short ReadShortNumber(string Message)
{
    short Number = 0;
    cout << Message << endl;
    cin >> Number;
    return Number;
}
bool CheckNumberExist(int arr[3][3] , int Number, short Row ,short Colomn)
{
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (arr[i][j] == Number) return true;
        }
    }
    return false;
}
bool IfNumberIntersectedIN(int arr1Number , int arr2Search[3][3], int Row , int Colomn)
{   
    for (int i = 0; i<Row;i++)
    {
        for (int j = 0; j<Colomn;j++)
        {
            if (arr1Number == arr2Search[i][j]) return true;       
        }
    }
    return false;
}
string IntersectedNumberInMatrix(int arr1[3][3] , int arr2[3][3] , int Row , int Colomn)
{
    string theSimilerNumber = "";
    for (int i = 0;i<Row;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (IfNumberIntersectedIN(arr1[i][j], arr2,Row , Colomn))
            {
                theSimilerNumber += to_string(arr1[i][j]) + '\t';
            }
        }
    }
    return theSimilerNumber;
}
bool IsPalindromeMatrix(int arr[3][3] , int Row , int Colomn)
{
    int k = Colomn - 1;
    for (int i = 0;i<Colomn;i++)
    {
        for (int j = 0;j<Colomn;j++)
        {
            if (arr[i][j] != arr[i][Colomn - 1 - j])
            {
                return false;
            }
        }
    }
    return true;
}
void GetFiboacciSeries(short Number, int arr[10])
{
    arr[0] = 1;
    short Previous1 = 0 , Previous2 = 0;
    for (short i = 1;i<= Number - 1;i++)
    {
        Previous1 = arr[i - 1];
        Previous2 = arr[i - 2];
        arr[i] = Previous1 + Previous2;
    }
}
void Fibonacci(int Number , int previous1 , int previous2)
{
    // Start number in Fibonacci is 0 and 1 : to get 1 1 2 ...
    int FibNumber = 0;
    if (Number > 0)
    {
        // To get current Fibonacci Number
        FibNumber = previous2 + previous1;

        // Number Upgraded 
        previous2 = previous1;
        previous1 = FibNumber; 
        
        cout << FibNumber << ' ';
        // Loop By Recursion
        Fibonacci(Number - 1, previous1 , previous2);
    }
}
}
