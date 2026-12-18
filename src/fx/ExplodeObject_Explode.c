/*
 * Project I.G.I. (2000) - decompiled function 00481A60
 *
 * Name      : ExplodeObject_Explode
 * Module    : fx
 * Signature : void ExplodeObject_Explode(ExplodeObject * explodeObject)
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

void ExplodeObject_Explode(ExplodeObject * explodeObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  int32_t * ptrVal1;
  int32_t find;
  uint32_t uintValue3;
  int32_t intValue4;
  double * doublePtr5;
  uint32_t * uintPtr6;
  double * doublePtr7;
  double localVar_18;
  double stackDouble_10;
  double stackDouble_8;

  find = VirModel_Find((const char *)(uintptr_t)(object + 0x180));
  doublePtr5 = (double *)(object + 0x20);
  doublePtr7 = &localVar_18;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find));
    uintPtr6 = *(uint32_t **)(object + 8);
    *(uint32_t *)(object + 0xdc) = 0;
    if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr6;
        if (ptrVal1 == (int32_t *)0x0) {
          uintValue3 = 0;
        }
        else {
          uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        find = Mesh3D_GetEvent5();
        if ((CodePointer *)(&globalData_00a96ae0)[find * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[find * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr6 != (uint32_t *)0x0);
    }
  }
  Model_GetPoint((int *)(uintptr_t)(&localVar_18), (ModelTask *)(uintptr_t)(object), (int)(0));
  localVar_18 = localVar_18 + *(double *)(object + 0x20);
  stackDouble_10 = stackDouble_10 + *(double *)(object + 0x28);
  stackDouble_8 = stackDouble_8 + *(double *)(object + 0x30);
  Explosion_Spawn(&localVar_18,1,0,*(uint32_t *)(object + 0x200),*(float *)(object + 0x1f8) * 4096.0,
               *(float *)(object + 0x1fc) * 4096.0,0x45c00000,*(uint32_t *)(object + 0x20c),
               *(uint32_t *)(object + 0x210),0,string_1009_01_1_0053bc88,object + 0x214,0x15,2,
               0x47c80000,0);
  *(uint8_t *)(object + 400) = 1;
  return;

}
