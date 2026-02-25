
#include <stdio.h>
#include "chess.h"

int the_board_piece[BOARD_SIZE][BOARD_SIZE] = 
  {{ROOK, KNIGHT, BISHOP, QUEEN, KING, BISHOP, KNIGHT, ROOK},
   {PAWN, PAWN, PAWN, PAWN, PAWN, PAWN, PAWN, PAWN},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {PAWN, PAWN, PAWN, PAWN, PAWN, PAWN, PAWN, PAWN},
   {ROOK, KNIGHT, BISHOP, QUEEN, KING, BISHOP, KNIGHT, ROOK}};

int the_board_color[BOARD_SIZE][BOARD_SIZE] =
  {{WHITE, WHITE, WHITE, WHITE, WHITE, WHITE, WHITE, WHITE},
   {WHITE, WHITE, WHITE, WHITE, WHITE, WHITE, WHITE, WHITE},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY},
   {BLACK, BLACK, BLACK, BLACK, BLACK, BLACK, BLACK, BLACK},
   {BLACK, BLACK, BLACK, BLACK, BLACK, BLACK, BLACK, BLACK}};

char pieces[NUM_PIECES] = {' ', 'P', 'N', 'B', 'R', 'Q', 'K'};
char colors[NUM_COLORS + 1] = {' ', 'W', 'B'};

/******************** board print routines ********************/

void print_board()
{
  int i, j;

  for(i = 0; i < 8; i++) {
    printf("|----|----|----|----|----|----|----|----|\n");
    printf("|    |    |    |    |    |    |    |    |\n");
    for(j = 0; j < 8; j++) {
      printf("| %c%c ", colors[the_board_color[i][j]], pieces[the_board_piece[i][j]]);
    }
    printf("|\n");
    printf("|    |    |    |    |    |    |    |    |\n");
  }
  printf("|----|----|----|----|----|----|----|----|\n");
}
