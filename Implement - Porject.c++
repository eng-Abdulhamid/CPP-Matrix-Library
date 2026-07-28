#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
#include "include/MatrixLibrary.h"

using namespace std;

void ClearScreen()
{
    system("cls||clear");
}

void PrintBanner(string title)
{
    ClearScreen();
    cout << "+------------------------------------------------------------------+\n";
    cout << "|  " << title << "\n";
    cout << "+------------------------------------------------------------------+\n\n";
}

void PrintSection(string subtitle)
{
    cout << "\n>>> [ " << subtitle << " ] <<<\n";
    cout << "--------------------------------------------------------------------\n";
}

void PauseScreen()
{
    cout << "\n--------------------------------------------------------------------\n";
    cout << "Press Enter to return to main menu...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

void ShowMatrixGeneration()
{
    PrintBanner("SYSTEM MODULE 01 :: MATRIX GENERATION & FORMATTING");

    int m1[3][3], m2[3][3], m3[3][3], m4[3][3];

    PrintSection("01. Random Matrix Generation & Display (Fill3x3Matrix & Print3x3Matrix)");
    L1::Fill3x3Matrix(m1, 3, 3);
    L1::Print3x3Matrix(m1, 3, 3);

    PrintSection("02. Alternative Random Fill (Fill3x3MatrixWithRandomNumber & PrintMatrix)");
    L1::Fill3x3MatrixWithRandomNumber(m2, 3, 3);
    L1::PrintMatrix(m2, 3, 3);

    PrintSection("03. Ordered Sequence Fill (Fill3x3MatrixWithOrderedNumbers & PrintOrderMatrix)");
    L1::Fill3x3MatrixWithOrderedNumbers(m3, 3, 3);
    L1::PrintOrderMatrix(m3, 3, 3);

    PrintSection("04. Binary Matrix Fill (FillMatrix3x3WithRandomNumber & PrintMatrix3x3)");
    L1::FillMatrix3x3WithRandomNumber(m4, 3, 3);
    L1::PrintMatrix3x3(m4, 3, 3);

    PauseScreen();
}

void ShowMatrixCalculations()
{
    PrintBanner("SYSTEM MODULE 02 :: MATRIX CALCULATIONS & TRANSPOSE");

    int mat[3][3];
    int transposed[3][3];

    L1::Fill3x3Matrix(mat, 3, 3);

    PrintSection("Active Matrix Workspace");
    L1::PrintMatrix(mat, 3, 3);

    PrintSection("Row Summation (PrintEachRowSumIn3x3Matrix & SumRow)");
    L1::PrintEachRowSumIn3x3Matrix(mat, 3, 3);
    cout << "Specific Query -> Row 0 Sum: " << L1::SumRow(mat, 0, 3) << "\n";

    PrintSection("Column Summation (PrintSumOfColomnInMatrix & SumColomn)");
    L1::PrintSumOfColomnInMatrix(mat, 3, 3);
    cout << "Specific Query -> Column 0 Sum: " << L1::SumColomn(mat, 3, 0) << "\n";

    PrintSection("Matrix Transposition (TrasposeMatrix)");
    L1::TrasposeMatrix(mat, transposed, 3, 3);
    L1::PrintMatrix(transposed, 3, 3);

    PauseScreen();
}

void ShowMatrixProperties()
{
    PrintBanner("SYSTEM MODULE 03 :: MATRIX PROPERTY ANALYSIS");

    int identity[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
    int scalar[3][3] = {{7, 0, 0}, {0, 7, 0}, {0, 0, 7}};
    int sparse[3][3] = {{0, 0, 9}, {0, 0, 0}, {0, 2, 0}};
    int palindrome[3][3] = {{1, 3, 1}, {2, 8, 2}, {4, 5, 4}};

    PrintSection("Identity Matrix Evaluation (CheckIdentityMatreces)");
    L1::PrintMatrix(identity, 3, 3);
    cout << "Result: " << (L1::CheckIdentityMatreces(identity, 3, 3) ? "[POSITIVE] Matrix is Identity" : "[NEGATIVE] Matrix is NOT Identity") << "\n";

    PrintSection("Scalar Matrix Evaluation (IfScalarMatrix)");
    L1::PrintMatrix(scalar, 3, 3);
    cout << "Result: " << (L1::IfScalarMatrix(scalar, 3, 3) ? "[POSITIVE] Matrix is Scalar" : "[NEGATIVE] Matrix is NOT Scalar") << "\n";

    PrintSection("Sparse Matrix Evaluation (CheckSparseMatrix)");
    L1::PrintMatrix(sparse, 3, 3);
    cout << "Result: " << (L1::CheckSparseMatrix(sparse, 3, 3) ? "[POSITIVE] Matrix is Sparse" : "[NEGATIVE] Matrix is NOT Sparse") << "\n";

    PrintSection("Palindrome Matrix Evaluation (IsPalindromeMatrix)");
    L1::PrintMatrix(palindrome, 3, 3);
    cout << "Result: " << (L1::IsPalindromeMatrix(palindrome, 3, 3) ? "[POSITIVE] Matrix is Palindrome" : "[NEGATIVE] Matrix is NOT Palindrome") << "\n";

    PauseScreen();
}

void ShowSearchAndIntersections()
{
    PrintBanner("SYSTEM MODULE 04 :: SEARCH, FREQUENCY & INTERSECTIONS");

    int mat1[3][3];
    int mat2[3][3];

    L1::Fill3x3Matrix(mat1, 3, 3);
    L1::Fill3x3Matrix(mat2, 3, 3);

    PrintSection("Primary Workspace Matrix 1");
    L1::PrintMatrix(mat1, 3, 3);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    short num = L1::ReadShortNumber("Enter short integer to search in Matrix 1: ");

    PrintSection("Search & Occurrence Diagnostics");
    bool found = L1::CheckNumberExist(mat1, num, 3, 3);
    short freq = L1::count_number_in_Matrix(mat1, num, 3, 3);

    cout << "CheckNumberExist : " << (found ? "EXISTS" : "DOES NOT EXIST") << "\n";
    cout << "count_number_in_Matrix : " << freq << " occurrence(s)\n";

    PrintSection("Secondary Workspace Matrix 2");
    L1::PrintMatrix(mat2, 3, 3);

    PrintSection("Cross Matrix Intersection Analysis");
    bool isIntersected = L1::IfNumberIntersectedIN(mat1[0][0], mat2, 3, 3);
    cout << "IfNumberIntersectedIN (First Element of Matrix 1 in Matrix 2): " << (isIntersected ? "YES" : "NO") << "\n";

    string intersectedStr = L1::IntersectedNumberInMatrix(mat1, mat2, 3, 3);
    cout << "IntersectedNumberInMatrix Result: " << (intersectedStr.empty() ? "No Common Numbers" : intersectedStr) << "\n";

    PauseScreen();
}

void ShowFibonacci()
{
    PrintBanner("SYSTEM MODULE 05 :: FIBONACCI ALGORITHMS");

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    short terms = L1::ReadShortNumber("Enter Fibonacci terms count (1 to 10): ");

    PrintSection("Iterative Array Generator (GetFiboacciSeries)");
    int fibArr[10] = {0};
    L1::GetFiboacciSeries(terms, fibArr);
    cout << "Series Output: ";
    for (int i = 0; i < terms; i++)
    {
        cout << fibArr[i] << " ";
    }
    cout << "\n";

    PrintSection("Recursive Stack Generator (Fibonacci)");
    cout << "Series Output: ";
    L1::Fibonacci(terms, 1, 0);
    cout << "\n";

    PauseScreen();
}

void RunAllModules()
{
    ShowMatrixGeneration();
    ShowMatrixCalculations();
    ShowMatrixProperties();
    ShowSearchAndIntersections();
    ShowFibonacci();
}

int main()
{
    srand((unsigned)time(NULL));

    short choice = 0;

    do
    {
        ClearScreen();
        cout << "+------------------------------------------------------------------+\n";
        cout << "|                  L1 MATRIX & ALGORITHM SUITE                     |\n";
        cout << "|                  PROFESSIONAL COMMAND DASHBOARD                  |\n";
        cout << "+------------------------------------------------------------------+\n";
        cout << "|                                                                  |\n";
        cout << "|  [1] Matrix Generation & Structural Display Types                 |\n";
        cout << "|  [2] Row & Column Summations & Matrix Transposition              |\n";
        cout << "|  [3] Matrix Property Classification & Testing                    |\n";
        cout << "|  [4] Dynamic Element Search, Frequency & Intersections           |\n";
        cout << "|  [5] Fibonacci Sequence Generators (Array vs Recursive)          |\n";
        cout << "|  [6] Execute Full System Diagnostic Suite (All Modules)          |\n";
        cout << "|  [0] Terminate Engine                                            |\n";
        cout << "|                                                                  |\n";
        cout << "+------------------------------------------------------------------+\n\n";
        cout << "Select Command Option [0-6]: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            ShowMatrixGeneration();
            break;
        case 2:
            ShowMatrixCalculations();
            break;
        case 3:
            ShowMatrixProperties();
            break;
        case 4:
            ShowSearchAndIntersections();
            break;
        case 5:
            ShowFibonacci();
            break;
        case 6:
            RunAllModules();
            break;
        case 0:
            ClearScreen();
            cout << "\n+------------------------------------------------------------------+\n";
            cout << "|                  ENGINE SHUTDOWN SUCCESSFUL                      |\n";
            cout << "+------------------------------------------------------------------+\n\n";
            break;
        default:
            cout << "\nInvalid Selection! Press Enter to retry...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();
            break;
        }

    } while (choice != 0);

    return 0;
}