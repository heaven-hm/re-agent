/*
 * Project I.G.I. (2000) - decompiled function 0043C0B0
 *
 * Name      : ExplodeMagicObj_Run
 * Module    : fx
 * Signature : void ExplodeMagicObj_Run(ExplodeMagicObj * explodeMagicObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeMagicObj_Run(ExplodeMagicObj * explodeMagicObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeMagicObj));
  int32_t * ptrVal1;
  int32_t find;
  uint32_t uintValue3;
  uint32_t * uintPtr4;

  if ((*(char *)(object + 0x148) == '\0') &&
     (*(float *)(object + 0x140) <= *(float *)(object + 0x13c))) {
    find = VirModel_Find((const char *)(uintptr_t)(*(uint32_t *)(object + 0x138)));
    if (find == 0) {
      Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), *(uint32_t *)(object + 0x138));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find));
    uintPtr4 = *(uint32_t **)(object + 8);
    *(uint32_t *)(object + 0xdc) = 0;
    if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr4;
        if (ptrVal1 == (int32_t *)0x0) {
          uintValue3 = 0;
        }
        else {
          uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        find = Mesh3D_GetEvent5();
        if ((CodePointer *)(&globalData_00a96ae0)[find * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[find * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr4 != (uint32_t *)0x0);
    }
    find = *(int32_t *)(object + 0x138);
    Explosion_Spawn(object + 0x20,1,0,*(uint32_t *)(object + 0x144),
                 *(float *)(find + 0x14) * 4096.0,*(float *)(find + 0x18) * 4096.0,0x45c00000,
                 *(uint32_t *)(find + 0x24),*(uint32_t *)(find + 0x28),0,string_1009_01_1_0053bc88,
                 find + 0x2c,0x15,2,0x47c80000,0);
    *(uint8_t *)(object + 0x148) = 1;
  }
  return;

}
