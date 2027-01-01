#include "mods/service.hpp"
#include "mods/svc/hook.hpp"

#include "d/actor/d_a_alink.h"

DEFINE_MOD();

// Twilight Princess GameCube USA
// Universal Wall Climbing

static bool climbEnabled = false;

// Gecko instructions from the original cheat
static const unsigned int wallClimbCodes[][2] = {
    {0x040FE0F8, 0x38600001},
    {0x04082B58, 0x54030FFE},
    {0x040B0B94, 0x408201F4},
    {0x7A3DD31A, 0x00000020},
    {0x040B0B94, 0x60000000},
    {0x04082B58, 0x38600001}
};

extern "C" void mod_init() {
    climbEnabled = true;
}

extern "C" void mod_update() {
    // Wall climbing patch integration goes here.
}

extern "C" void mod_exit() {
    climbEnabled = false;
}
