#include<iostream>
using namespace std;

int main()
{
    int A[3] = {1, 2, 3};
    int matrix[3][3] = {0};

    int r;
    cout << "Enter number of relation pairs: ";
    cin >> r;

    cout << "Enter relation pairs:\n";
    for(int k = 0; k < r; k++) {
        int a, b;
        cout << "Pair " << k + 1 << ":\n";
        cout << "  Enter a: ";
        cin >> a;
        cout << "  Enter b: ";
        cin >> b;

        int i = a - 1;
        int j = b - 1;

        if(i >= 0 && i < 3 && j >= 0 && j < 3)
            matrix[i][j] = 1;
        else
            cout << "  Invalid pair (" << a << "," << b << ") — not in set {1, 2, 3}\n";
    }

    cout << "\nRelation Matrix:\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nReflexivity: ";
    if(matrix[0][0] == 1 && matrix[1][1] == 1 && matrix[2][2] == 1)
        cout << "Relation is Reflexive\n";
    else
        cout << "Relation is Not Reflexive\n";

    cout << "Symmetry: ";
    int symmetric = 1;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(matrix[i][j] != matrix[j][i]) {
                symmetric = 0;
                break;
            }
        }
        if(!symmetric) break;
    }
    if(symmetric)
        cout << "Relation is Symmetric\n";
    else
        cout << "Relation is Not Symmetric\n";

    cout << "Transitivity: ";
    int transitive = 1;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(matrix[i][j] == 1) {
                for(int k = 0; k < 3; k++) {
                    if(matrix[j][k] == 1 && matrix[i][k] != 1) {
                        transitive = 0;
                        break;
                    }
                }
            }
            if(!transitive) break;
        }
        if(!transitive) break;
    }
    if(transitive)
        cout << "Relation is Transitive\n";
    else
        cout << "Relation is Not Transitive\n";

    return 0;
}
