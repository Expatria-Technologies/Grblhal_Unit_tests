#include "support/boot_square_homing_host.h"
int main(void)
{
    square_program = "$HY\n";
    check_square_homing(false);
    return EXIT_SUCCESS;
}
