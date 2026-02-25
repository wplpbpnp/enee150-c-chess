

#include <stdio.h>
#include <stdlib.h>
#include "chess.h"


void get_valid_move(int mover)
{
  int x_from, y_from, x_to, y_to;
  int move_valid;

  move_valid = INVALID_MOVE;
  while (move_valid == INVALID_MOVE) {
    if (mover == WHITE) {
      printf("\nWHITE:  ");
    } else {
      printf("\nBLACK:  ");
    }

    printf("Please enter a move:  ");
    scanf("%d %d %d %d", &x_from, &y_from, &x_to, &y_to);
    printf("\n");

    /* check for termination */
    if ((x_from == -1) && (y_from == -1) && (x_to == -1) && (y_to == -1))
      exit(0);

    /* check for validity of move */
    move_valid = check_move(mover, x_from, y_from, x_to, y_to);

    if (move_valid == VALID_MOVE) {
      /* o.k., move is valid; make move */
      the_board_piece[y_to][x_to] = the_board_piece[y_from][x_from];
      the_board_color[y_to][x_to] = the_board_color[y_from][x_from];
      the_board_piece[y_from][x_from] = EMPTY;
      the_board_color[y_from][x_from] = EMPTY;
    } else {
      printf("INVALID MOVE.  TRY AGAIN!!\n");
    }
  }
}

void move_loop()
{
  int mover;

  mover = WHITE;

  while (TRUE) {
    print_board();
    
    get_valid_move(mover);

    if (mover == WHITE)
      mover = BLACK;
    else
      mover = WHITE;
  }
}


int main()
{
  move_loop();
}
