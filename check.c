

#include "chess.h"

int check_move(int color, int x_from, int y_from, int x_to, int y_to)
{
	if(general_check(color, x_from, y_from, x_to, y_to) == INVALID_MOVE)
		return INVALID_MOVE;

	switch(the_board_piece[y_from][x_from]) {
		case ROOK:
			return check_rook_move(color, x_from, y_from, x_to, y_to);
		case KNIGHT:
			return check_knight_move(color, x_from, y_from, x_to, y_to);
		case BISHOP:
			return check_bishop_move(color, x_from, y_from, x_to, y_to);
		case QUEEN:
			return check_queen_move(color, x_from, y_from, x_to, y_to);
		case KING:
			return check_king_move(color, x_from, y_from, x_to, y_to);
		case PAWN:
			return check_pawn_move(color, x_from, y_from, x_to, y_to);
	}
}

int general_check(int color, int x_from, int y_from, int x_to, int y_to) {

	// check if player is moving their color
	if(the_board_color[y_from][x_from] != color)
		return INVALID_MOVE;

	// check for same color piece at move location
	if(the_board_color[y_to][x_to] == color)
		return INVALID_MOVE;

	// check if move is out of bounds
	if(x_from < 0 || x_from >= BOARD_SIZE)
		return INVALID_MOVE;
	if(y_from < 0 || y_from >= BOARD_SIZE)
		return INVALID_MOVE;
	if(x_to < 0 || x_to >= BOARD_SIZE)
		return INVALID_MOVE;
	if(y_to < 0 || y_to >= BOARD_SIZE)
		return INVALID_MOVE;

	// check if move is to same location
	if( (x_from == x_to) && (y_from == y_to) )
		return INVALID_MOVE;

	return VALID_MOVE;
}

int check_rook_move(int color, int x_from, int y_from, int x_to, int y_to) {
  
	// checking for move in same column
	if(x_from == x_to) {
		int y;

		// go through column to see if there are pieces in the way
		// check going south
		if(y_from < y_to) {
			for(y = y_from + 1; y < y_to; y++) {
				if(the_board_piece[y][x_from] != EMPTY)
					return INVALID_MOVE;
			}

		// check going north
		} else {
			for(y = y_from - 1; y > y_to; y--) {
				if(the_board_piece[y][x_from] != EMPTY)
					return INVALID_MOVE;
			}
		}

		return VALID_MOVE;
	}

	// checking for move in same row
	if(y_from == y_to) {
		int x;

		// go through column to see if there are pieces in the way
		// check going east
		if(x_from < x_to) {
			for(x = x_from + 1; x < x_to; x++) {
				if(the_board_piece[y_from][x] != EMPTY)
					return INVALID_MOVE;
			}

		// check going west
		} else {
			for(x = x_from - 1; x > x_to; x--) {
				if(the_board_piece[y_from][x] != EMPTY)
					return INVALID_MOVE;
			}
		}

		return VALID_MOVE;
	}
	
	return INVALID_MOVE;
}

int check_bishop_move(int color, int x_from, int y_from, int x_to, int y_to) {
	
	int x, y;

	// check south east
	if( (x_from < x_to) && (y_from < y_to) ) {
		for(x = x_from + 1, y = y_from + 1; x < x_to; x++, y++) {
			if(the_board_piece[y][x] != EMPTY)
				return INVALID_MOVE;
		}
		
	}

	// check south west
	if( (x_from < x_to) && (y_from > y_to) ) {
		for(x = x_from + 1, y = y_from - 1; x < x_to; x++, y--) {
			if(the_board_piece[y][x] != EMPTY)
				return INVALID_MOVE;
		}
	}

	// check north east
	if( (x_from > x_to) && (y_from < y_to) ) {
		for(x = x_from - 1, y = y_from + 1; x > x_to; x--, y++) {
			if(the_board_piece[y][x] != EMPTY)
				return INVALID_MOVE;
		}
	}

	// check north west
	if( (x_from > x_to) && (y_from > y_to) ) {
		for(x = x_from - 1, y = y_from - 1; x > x_to; x--, y--) {
			if(the_board_piece[y][x] != EMPTY)
				return INVALID_MOVE;
		}
	}

	if( (x_to == x) && (y_to == y) )
		return VALID_MOVE;

	return INVALID_MOVE;
}

int check_queen_move(int color, int x_from, int y_from, int x_to, int y_to) {
	
	// queen is just rook || bishop is valid
	if( (check_rook_move(color, x_from, y_from, x_to, y_to) == VALID_MOVE) || (check_bishop_move(color, x_from, y_from, x_to, y_to) == VALID_MOVE) )
		return VALID_MOVE;

	return INVALID_MOVE;
}

int check_knight_move(int color, int x_from, int y_from, int x_to, int y_to) {

	// generate list of the 8 possible moves and see if given move is one of them
	// moves that are out of bounds or have a similar color piece there have already been filtered by general_check()
	// so we are safe to compare against them because they will never match a given move

	int possible_moves[8][2];
	int i;

	possible_moves[0][0] = x_from - 2;
	possible_moves[0][1] = y_from - 1;

	possible_moves[1][0] = x_from - 2;
	possible_moves[1][1] = y_from + 1;

	possible_moves[2][0] = x_from - 1;
	possible_moves[2][1] = y_from - 2;

	possible_moves[3][0] = x_from - 1;
	possible_moves[3][1] = y_from + 2;

	possible_moves[4][0] = x_from + 1;
	possible_moves[4][1] = y_from - 2;

	possible_moves[5][0] = x_from + 1;
	possible_moves[5][1] = y_from + 2;

	possible_moves[6][0] = x_from + 2;
	possible_moves[6][1] = y_from - 1;

	possible_moves[7][0] = x_from + 2;
	possible_moves[7][1] = y_from + 1;

	for(i = 0; i < 8; i++) {
		if( (x_to == possible_moves[i][0]) && (y_to == possible_moves[i][1]) )
			return VALID_MOVE;
	}

	return INVALID_MOVE;
}

int check_king_move(int color, int x_from, int y_from, int x_to, int y_to) {

	// similar to the knight move checking, a list of possible moves is generated from the current position
	// and compared against

	int possible_moves[8][2];
	int i;

	// starting from top row and moving down, left-to-right

	// top
	possible_moves[0][0] = x_from - 1;
	possible_moves[0][1] = y_from - 1;

	possible_moves[1][0] = x_from;
	possible_moves[1][1] = y_from - 1;

	possible_moves[2][0] = x_from + 1;
	possible_moves[2][1] = y_from - 1;

	// middle
	possible_moves[3][0] = x_from - 1;
	possible_moves[3][1] = y_from;

	possible_moves[4][0] = x_from + 1;
	possible_moves[4][1] = y_from;

	// bottom
	possible_moves[5][0] = x_from - 1;
	possible_moves[5][1] = y_from + 1;

	possible_moves[6][0] = x_from;
	possible_moves[6][1] = y_from + 1;

	possible_moves[7][0] = x_from + 1;
	possible_moves[7][1] = y_from + 1;

	for(i = 0; i < 8; i++) {
		if( (x_to == possible_moves[i][0]) && (y_to == possible_moves[i][1]) )
			return VALID_MOVE;
	}
	
	return INVALID_MOVE;
}

int check_pawn_move(int color, int x_from, int y_from, int x_to, int y_to) {
	
	// the pawn has only four possible moves and can only move forward
	// the definition of "forward" depends on the pawn's color

	int forward;
	if(color == WHITE) 	forward = 1;
	else			forward = -1;

	// checking the first row in "front" of the pawn
	if((y_from + forward) == y_to) {
		
		// checking the spot directly in front of the pawn
		if(x_to == x_from) {
			if(the_board_piece[y_to][x_to] == EMPTY)
				return VALID_MOVE;
			return INVALID_MOVE;
		}

		// checking the spots on the diagonals
		// (these have already been cleared by check_move() of pieces of the same color)
		if( (x_to == (x_from + 1)) && (the_board_color[y_to][x_to] != EMPTY) )
			return VALID_MOVE;
		if( (x_to == (x_from - 1)) && (the_board_color[y_to][x_to] != EMPTY) )
			return VALID_MOVE;
		
		return INVALID_MOVE;
	}

	// checking the "double move" when on the first row
	if((y_from + (2*forward)) == y_to) {
		
		// first check to see if the pawn is on the starting row
		int starting_row;
		if(color == WHITE)	starting_row = 1;
		else			starting_row = 6;

		if(y_from != starting_row)
			return INVALID_MOVE;

		if(x_to == x_from) {

			// checking spot directly in fron of the pawn
			if(the_board_piece[y_from + forward][x_from] != EMPTY)
				return INVALID_MOVE;
			
			// checking the spot one square "in front" of the pawn 
			if(the_board_piece[y_from + (2*forward)][x_from] != EMPTY)
				return INVALID_MOVE;

			return VALID_MOVE;
		}
	}

	return INVALID_MOVE;
}
