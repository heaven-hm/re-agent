/*
 * Project I.G.I. (2000) - decompiled function 0043C0B0
 *
 * Name      : ExplodeMagicObj_Run
 * Module    : fx
 * Signature : uint32_t ExplodeMagicObj_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeMagicObj_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;

  if ((*(char *)(arg1 + 0x148) == '\0') &&
     (*(float *)(arg1 + 0x140) <= *(float *)(arg1 + 0x13c))) {
    iVal2 = VirModel_Find(*(uint32_t *)(arg1 + 0x138));
    if (iVal2 == 0) {
      Error_Show(string_VirModel_s_not_available_0053badc,*(uint32_t *)(arg1 + 0x138));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_SetModel(arg1,iVal2);
    uPtr4 = *(uint32_t **)(arg1 + 8);
    *(uint32_t *)(arg1 + 0xdc) = 0;
    if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uPtr4;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal3 = 0;
        }
        else {
          uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        iVal2 = Mesh3D_GetEvent5();
        if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr4[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr4[7]])(uPtr4);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr4 != (uint32_t *)0x0);
    }
    iVal2 = *(int32_t *)(arg1 + 0x138);
    Explosion_Spawn(arg1 + 0x20,1,0,*(uint32_t *)(arg1 + 0x144),
                 *(float *)(iVal2 + 0x14) * 4096.0,*(float *)(iVal2 + 0x18) * 4096.0,0x45c00000,
                 *(uint32_t *)(iVal2 + 0x24),*(uint32_t *)(iVal2 + 0x28),0,string_1009_01_1_0053bc88,
                 iVal2 + 0x2c,0x15,2,0x47c80000,0);
    *(uint8_t *)(arg1 + 0x148) = 1;
  }
  return;
}
