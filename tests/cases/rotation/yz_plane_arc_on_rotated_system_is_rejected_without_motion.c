#include "support/rotated_arc_motion_host.h"
int main(void)
{
    /* Coordinate systems rotate about Z only, a tilted arc is not supported. */
    prepare_rotated_arc(90);
    char block[] = "G55G19G3X2Y1Z1K1F100";
    CHECK(gc_execute_block(block) == Status_GcodeIllegalPlane);
    CHECK(plan_get_current_block() == NULL);
    for(unsigned axis = 0; axis < N_AXIS; axis++)
        NEAR(gc_state.position[axis], 0);
    return EXIT_SUCCESS;
}
