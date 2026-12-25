#include "support/square_host.h"
#include "check.h"

int main(void)
{
    prepare_square();
    CHECK(kinematics.homing_cycle_validate((axes_signals_t){.bits = 1u << Y_AXIS}).bits == ((1u << Y_AXIS) | (1u << 3)));
    CHECK(kinematics.homing_cycle_validate((axes_signals_t){.bits = (1u << Y_AXIS) | (1u << 3)}).mask);
    CHECK(kinematics.homing_cycle_validate((axes_signals_t){.bits = 1u << X_AXIS}).mask);
    return EXIT_SUCCESS;
}
