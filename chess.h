

/* definitions for pieces */
#define NUM_PIECES 7
#define EMPTY 0
#define PAWN 1
#define KNIGHT 2
#define BISHOP 3
#define ROOK 4
#define QUEEN 5
#define KING 6

#define NUM_COLORS 2
#define WHITE 1
#define BLACK 2

#define VALID_MOVE 1
#define INVALID_MOVE 2

#define TRUE 1
#define FALSE 0


/* board definition */
#define BOARD_SIZE 8
extern int the_board_piece[BOARD_SIZE][BOARD_SIZE];
extern int the_board_color[BOARD_SIZE][BOARD_SIZE];

/* main move processing */
void get_valid_move(int mover);
void move_loop();

/* board print routines */
void print_row_box();
void print_row_end();
void print_side_box();
void print_side_box_piece(int type, int color);
void print_row(int j);
void print_board();

/* required functions for move validity checking */
int check_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_pawn_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_knight_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_bishop_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_rook_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_queen_move(int color, int x_from, int y_from, int x_to, int y_to);
int check_king_move(int color, int x_from, int y_from, int x_to, int y_to);

/* added functions */
int general_check(int color, int x_from, int y_from, int x_to, int y_to);
