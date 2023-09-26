#include <stdlib.h>
#include <stdio.h>
#include "hanoi.h"

struct _hanoi_t{
    size_t plateau_numbers;
    size_t * towers[3];
};

