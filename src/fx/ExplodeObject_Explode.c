/*
 * Project I.G.I. (2000) - decompiled function 00481A60
 *
 * Name      : ExplodeObject_Explode
 * Module    : fx
 * Signature : uint32_t ExplodeObject_Explode(int32_t arg1)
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

uint32_t ExplodeObject_Explode(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  double * dPtr5;
  uint32_t * uPtr6;
  double * dPtr7;
  double local_18;
  double stackD_10;
  double stackD_8;

  iVal2 = VirModel_Find(arg1 + 0x180);
  dPtr5 = (double *)(arg1 + 0x20);
  dPtr7 = &local_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  if (iVal2 != 0) {
    RigidDynCubeObj_SetModel(arg1,iVal2);
    uPtr6 = *(uint32_t **)(arg1 + 8);
    *(uint32_t *)(arg1 + 0xdc) = 0;
    if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uPtr6;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal3 = 0;
        }
        else {
          uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        iVal2 = Mesh3D_GetEvent5();
        if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr6 != (uint32_t *)0x0);
    }
  }
  Model_GetPoint(&local_18,arg1,0);
  local_18 = local_18 + *(double *)(arg1 + 0x20);
  stackD_10 = stackD_10 + *(double *)(arg1 + 0x28);
  stackD_8 = stackD_8 + *(double *)(arg1 + 0x30);
  Explosion_Spawn(&local_18,1,0,*(uint32_t *)(arg1 + 0x200),*(float *)(arg1 + 0x1f8) * 4096.0,
               *(float *)(arg1 + 0x1fc) * 4096.0,0x45c00000,*(uint32_t *)(arg1 + 0x20c),
               *(uint32_t *)(arg1 + 0x210),0,string_1009_01_1_0053bc88,arg1 + 0x214,0x15,2,
               0x47c80000,0);
  *(uint8_t *)(arg1 + 400) = 1;
  return;
}
