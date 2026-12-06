// HW2: Maze Walker
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool Move(char maze[][50], char cmd, int* pr, int* pc)
{
    int nr = *pr;
    int nc = *pc;

    switch (cmd)
    {
        case 'U': nr--; break;
        case 'D': nr++; break;
        case 'L': nc--; break;
        case 'R': nc++; break;
        default:  return false;
    }

    if (maze[nr][nc] == '#')
    {
        return false;
    }

    *pr = nr;
    *pc = nc;
    return true;
}

void PrintMaze(char maze[][50], int n, int m, int pr, int pc)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (i == pr && j == pc)
            {
                cout << 'P';
            }
            else
            {
                cout << maze[i][j];
            }
        }
        cout << endl;
    }
}

int main()
{
    char maze[50][50];
    int n, m;

    ifstream fin("maze.txt");
    if (!fin)
    {
        cout << "Cannot open maze.txt" << endl;
        return 1;
    }

    fin >> n >> m;

    int pr = 0, pc = 0;
    for (int k = 0; k < n; k++)
    {
        string word, row;
        int rowNum;
        fin >> word >> rowNum >> row;

        int r = rowNum - 1;
        for (int j = 0; j < m; j++)
        {
            maze[r][j] = row[j];
            if (row[j] == 'P')
            {
                pr = r;
                pc = j;
                maze[r][j] = '-';
            }
        }
    }
    fin.close();

    bool hasCoin = false;
    char cmd;
    while (cin >> cmd)
    {
        if (cmd != 'U' && cmd != 'D' && cmd != 'L' && cmd != 'R')
        {
            continue;
        }

        if (!Move(maze, cmd, &pr, &pc))
        {
            cout << "You hit a wall!" << endl;
        }
        else if (maze[pr][pc] == '$')
        {
            hasCoin = true;
            maze[pr][pc] = '-';
            cout << "You picked up a coin!" << endl;
        }

        PrintMaze(maze, n, m, pr, pc);
        cout << endl;

        if (hasCoin && maze[pr][pc] == 'E')
        {
            cout << "You win!" << endl;
            break;
        }
    }

    return 0;
}
