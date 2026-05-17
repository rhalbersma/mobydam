/*
    Copyright 2015 Harm Jetten

    This file is part of Moby Dam.

    Moby Dam is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    Moby Dam is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with Moby Dam.  If not, see <http://www.gnu.org/licenses/>.
*/

/* table dimensions */
#define PHASES  4
#define FEATSZ  2
#define PATSZ   6561 /* 3^8 */
#define IDXSZ   256  /* 2^8 */

/* features */
#define MEN     0    /* difference in count of white vs black men */
#define DISTR   1    /* distribution (balance) over wings */
//#define TEMPO   2    /* tempo: degree of advancement */

#define VAL_MAN 10000      /* the value of a man */

extern s32 eval_board(bitboard *bb);
extern bool init_eval(char *dirs);
