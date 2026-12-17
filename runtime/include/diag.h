/* Player/movement/physics/collision/animation diagnostic entry hooks. */
#ifndef IGI_DIAG_H
#define IGI_DIAG_H

#include "recomp.h"

/* Called at entry of the instrumented generated functions (see DIAG_HOOKS in
 * tools/recomp/gen.py). Reads arguments from the guest stack; never mutates
 * gameplay state. */
void rt_diag_entry(Ctx *c, uint32_t entry, uint32_t esp);

#endif
