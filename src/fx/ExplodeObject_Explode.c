/*
 * Project I.G.I. (2000) - decompiled function 00481A60
 *
 * Name      : ExplodeObject_Explode
 * Module    : fx
 * Signature : void ExplodeObject_Explode(int32_t parameter1)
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

void ExplodeObject_Explode(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  double *doublePointer5;
  uint32_t *unsignedPointer6;
  double *doublePointer7;
  double localValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue2 = DynObj_Missing(parameter1 + 0x180);
  doublePointer5 = (double *)(parameter1 + 0x20);
  doublePointer7 = &localValue_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  if (integerValue2 != 0) {
    RigidDynCubeObj_SetModel(parameter1,integerValue2);
    unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
    *(uint32_t *)(parameter1 + 0xdc) = 0;
    if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
      do {
        pointerValue1 = (int32_t *)*unsignedPointer6;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue3 = 0;
        }
        else {
          unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        integerValue2 = Mesh3D_GetEvent5();
        if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer6 != (uint32_t *)0x0);
    }
  }
  WeaponType_UpdateAnim(&localValue_18,parameter1,0);
  localValue_18 = localValue_18 + *(double *)(parameter1 + 0x20);
  stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(parameter1 + 0x28);
  stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(parameter1 + 0x30);
  FX_SmokeEmit(&localValue_18,1,0,*(uint32_t *)(parameter1 + 0x200),*(float *)(parameter1 + 0x1f8) * 4096.0,
               *(float *)(parameter1 + 0x1fc) * 4096.0,0x45c00000,*(uint32_t *)(parameter1 + 0x20c),
               *(uint32_t *)(parameter1 + 0x210),0,string_1009_01_1_0053bc88,parameter1 + 0x214,0x15,2,
               0x47c80000,0);
  *(uint8_t *)(parameter1 + 400) = 1;
  return;
}
