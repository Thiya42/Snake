#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int width, height;
    cin >> width >> height;

    vector<vector<int>> matrix(height, vector<int>(width, 0));

    int ax, ay;
    cin >> ax >> ay;

    int numSnakes;
    cin >> numSnakes;

    for(int k = 0; k < numSnakes; k++)
    {
        int numPoints;
        cin >> numPoints;

        vector<int> px(numPoints), py(numPoints);
        for(int p = 0; p < numPoints; p++)
            cin >> px[p] >> py[p];

        // Fill all cells between consecutive coordinate pairs
        for(int p = 0; p < numPoints - 1; p++)
        {
            int x1 = px[p],  y1 = py[p];
            int x2 = px[p+1], y2 = py[p+1];

            if(x1 == x2)  // vertical segment — x fixed, y varies
            {
                int step = (y2 > y1) ? 1 : -1;
                for(int y = y1; y != y2 + step; y += step)
                    matrix[y][x1] = k + 1;
            }
            else           // horizontal segment — y fixed, x varies
            {
                int step = (x2 > x1) ? 1 : -1;
                for(int x = x1; x != x2 + step; x += step)
                    matrix[y1][x] = k + 1;
            }
        }
    }

    // Place apple (only if cell is empty)
    if(matrix[ay][ax] == 0)
        matrix[ay][ax] = 5;

    // Print grid
    for(int i = 0; i < height; i++)
    {
        for(int j = 0; j < width; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    return 0;
}