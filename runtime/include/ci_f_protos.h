#ifndef IGI_CI_F_PROTOS_H
#define IGI_CI_F_PROTOS_H
/* CI syntax-check shim: generated guest functions are not built by the
   minimal host compile job. These uniform ABI prototypes match the
   recompiler-generated definitions and are only included by the stub
   build/gen/recomp_gen.h used in CI. Real builds use the generated header. */
#include <stdint.h>

uint64_t f_00497800(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_00497860(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004978B0(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004A0340(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004B2C70(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004B72E0(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004BD070(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004D03D0(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004D0950(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004D14D0(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);
uint64_t f_004DAB50(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax);

#endif
