#include "grid.h"
#include "player.h"

namespace
{
    Grid grid {};
    Player player1 {};
    Player player2 {};

    Player_1_Position player_1 {};
    Player_2_Position player_2 {};
}

extern "C"
{
    void initialiseGame()
    {
        grid = Grid {};
        player_1 = Player_1_Position {};
        player_2 = Player_2_Position {};

        grid.gridUpdate(player_1, player_2,
                        player1, player2);
    }

    int getPiece(int row, int col)
    {
        if (row < 0 || row >= 7 ||
            col < 0 || col >= 7)
        {
            return -1;
        }

        return grid.getPiece(row, col);
    }

    int getRows()
    {
        return 7;
    }

    int getColumns()
    {
        return 7;
    }
}
