/*
 * Project I.G.I. (2000) - decompiled function 0052BCC0
 *
 * Name      : DiscardTerrainArea_IsSolid
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_IsSolid(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_IsSolid(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3)
{
  double doubleValue1;
  double doubleValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  uint32_t *unsignedPointer7;
  int32_t localValue_d0;
  int32_t localValue_cc;
  double localValue_bc;
  double localValue_b4;
  double localValue_ac;
  int32_t localValue_a4;
  double localValue_a0;
  uint8_t localValue_98 [4];
  uint32_t localValue_94;
  uint32_t localValue_90 [4];
  double localValue_80;
  uint8_t localValue_78 [8];
  uint32_t localValue_70 [4];
  double localValue_60;
  int32_t localValue_20;
  double localValue_18;

  localValue_a0 = -(double)parameter2;
  doubleValue1 = (double)parameter2 * 0.5;
  unsignedPointer5 = parameter3;
  doublePointer6 = &localValue_bc;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  localValue_bc = localValue_bc - doubleValue1;
  localValue_d0 = 0;
  localValue_94 = parameter1;
  localValue_ac = doubleValue1 + localValue_ac;
  integerValue3 = (int32_t)(parameter2 + (parameter2 >> 0x1f & 0xfffU)) >> 0xc;
  if (0 < integerValue3) {
    do {
      localValue_b4 = localValue_b4 - doubleValue1;
      localValue_cc = 0;
      if (0 < integerValue3) {
        do {
          Coll_DropPointsMat(globalData_00a44344,localValue_78,&localValue_bc,1,&localValue_a0,0xff,0,0x80000000);
          if ((localValue_20 == 0) || (-localValue_a0 < localValue_18)) {
            return 2;
          }
          doubleValue2 = localValue_60 + 40.96;
          unsignedPointer5 = localValue_70;
          unsignedPointer7 = localValue_90;
          for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *unsignedPointer7 = *unsignedPointer5;
            unsignedPointer5 = unsignedPointer5 + 1;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
          localValue_80 = doubleValue2;
          Coll_GetPointMaterials(globalData_00a44344,&localValue_a4,localValue_90,1,0xc,localValue_98,0xffffffff);
          if (*(float *)(localValue_a4 + 0xc) == 0.0) {
            return 2;
          }
          localValue_b4 = localValue_b4 + 4096.0;
          localValue_cc = localValue_cc + 1;
        } while (localValue_cc < integerValue3);
      }
      localValue_d0 = localValue_d0 + 1;
      localValue_b4 = *(double *)(parameter3 + 2);
      localValue_bc = localValue_bc + 4096.0;
    } while (localValue_d0 < integerValue3);
  }
  return 1;
}
