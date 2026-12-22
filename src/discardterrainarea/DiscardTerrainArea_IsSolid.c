/*
 * Project I.G.I. (2000) - decompiled function 0052BCC0
 *
 * Name      : DiscardTerrainArea_IsSolid
 * Module    : discardterrainarea
 * Signature : int DiscardTerrainArea_IsSolid(DiscardTerrainArea * discardTerrainArea, int intValue, const Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

int DiscardTerrainArea_IsSolid(DiscardTerrainArea * discardTerrainArea, int intValue, const Vec3d * vec3D)
{
  uint32_t valueA = (uint32_t)igi_guest_addr((const void *)(discardTerrainArea));
  int32_t size = (int32_t)(intValue);
  uint32_t * center = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  double doubleValue1;
  double doubleValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  uint32_t * uintPtr7;
  int32_t localVar_d0;
  int32_t localVar_cc;
  double localVar_bc;
  double localVar_b4;
  double localVar_ac;
  int32_t localVar_a4;
  double localVar_a0;
  uint8_t localVar_98 [4];
  uint32_t localVar_94;
  uint32_t localVar_90 [4];
  double localVar_80;
  uint8_t localVar_78 [8];
  uint32_t localVar_70 [4];
  double localVar_60;
  int32_t localVar_20;
  double localVar_18;

  localVar_a0 = -(double)size;
  doubleValue1 = (double)size * 0.5;
  uintPtr5 = center;
  doublePtr6 = &localVar_bc;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  localVar_bc = localVar_bc - doubleValue1;
  localVar_d0 = 0;
  localVar_94 = valueA;
  localVar_ac = doubleValue1 + localVar_ac;
  intValue3 = (int32_t)(size + (size >> 0x1f & 0xfffU)) >> 0xc;
  if (0 < intValue3) {
    do {
      localVar_b4 = localVar_b4 - doubleValue1;
      localVar_cc = 0;
      if (0 < intValue3) {
        do {
          Coll_DropPointsMat(globalData_00a44344,localVar_78,&localVar_bc,1,&localVar_a0,0xff,0,0x80000000);
          if ((localVar_20 == 0) || (-localVar_a0 < localVar_18)) {
            return (int)(2);
          }
          doubleValue2 = localVar_60 + 40.96;
          uintPtr5 = localVar_70;
          uintPtr7 = localVar_90;
          for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
            *uintPtr7 = *uintPtr5;
            uintPtr5 = uintPtr5 + 1;
            uintPtr7 = uintPtr7 + 1;
          }
          localVar_80 = doubleValue2;
          Coll_GetPointMaterials(globalData_00a44344,&localVar_a4,localVar_90,1,0xc,localVar_98,0xffffffff);
          if (*(float *)(localVar_a4 + 0xc) == 0.0) {
            return (int)(2);
          }
          localVar_b4 = localVar_b4 + 4096.0;
          localVar_cc = localVar_cc + 1;
        } while (localVar_cc < intValue3);
      }
      localVar_d0 = localVar_d0 + 1;
      localVar_b4 = *(double *)(center + 2);
      localVar_bc = localVar_bc + 4096.0;
    } while (localVar_d0 < intValue3);
  }
  return (int)(1);

}
