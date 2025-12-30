#include <iostream>

using namespace std;

/*int main()
{
    *
    **
    ***
    ****
    *****
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}*/
/*int main()
{
    *****
    ****
    ***
    **
    *
    for(int i=5;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}*/
/*int main()
{
    *****
    *****
    *****
    *****
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}*/
/*int main()
{
    *
   * *
  * * *
 * * * *
* * * * *
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5-i;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<=i;k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}*/
/*int main()
{
    *
   * *
  * * *
 * * * *
* * * * *
 * * * *
  * * *
   * *
    *
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5-i;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<=i;k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    for (int i = 4; i >= 1; i--) {
        for (int j = 1; j <= 5 - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= i; k++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}*/
/*int main()
{
    1
   12
  123
 1234
12345
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5-i;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<=i;k++)
        {
            cout<<k;
        }
        cout<<endl;
    }
}*/
/*int main()
{
    1
    12
    123
    1234
    12345
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
}*/
/*int main()
{
*****
*   *
*   *
*   *
*****
//Hollow Rectangle
    int rows=5;
    int col=5;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<col;j++)
        {
            if(i==0 || i==rows - 1 || j==0 || j==col - 1)
            {
                cout<<"*";
            }
            else
                cout<<" ";
        }
        cout<<endl;
    }
}*/
/*int main()
{
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
//FLOYD'S TRIANGLE
    int num=1;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}*/
/*int main()
{
    1
   1 1
  1 2 1
 1 3 3 1
1 4 6 4 1
//PASCAL'S TRIANGLE
    int rows=5;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < rows - i - 1; j++) {
            cout << " ";
        }
        for (int j = 0; j <= i; j++) {
            int num = 1;
            for (int k = 0; k < j; k++) {
                num = num * (i - k) / (k + 1);
            }
            cout << num << " ";
        }

        cout << endl;
    }

    return 0;
}*/
//----------------------2D ARRAY SHAPES--------------------------
/*int main()
{
1 1 1 1 1
1 1 1 1 1
1 1 1 1 1
1 1 1 1 1
1 1 1 1 1
    int size=5;
    int square[size][size];
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
           //assign value 1 to array
           square[i][j]=1;
        }
    }
    //another loop to print the values
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            cout<<square[i][j]<<" ";
        }
        cout<<endl;
    }
}*/
/*int main()
{
1 1 1 1 1
1 0 0 0 1
1 0 0 0 1
1 0 0 0 1
1 1 1 1 1
    int size=5;
    int hol[size][size];
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            if(i==0 || i== size - 1 || j==0 || j== size - 1)
            {
                hol[i][j]=1;
            }
            else
                hol[i][j]=0;
        }
    }
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            cout<<hol[i][j]<<" ";
        }
        cout<<endl;
    }
}*/
/*int main()
{
1
1 1
1 1 1
1 1 1 1
1 1 1 1 1
    int size = 5;
    int right_tri[size][size];

    for (int i = 0; i < size; i++) {
        for (int j = 0; j <= i; j++) {
            right_tri[i][j] = 1;
        }
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (right_tri[i][j] == 1) {
                cout << right_tri[i][j] << " ";
            } else {
                cout << "  ";
            }
        }
        cout << endl;
    }

    return 0;
}*/