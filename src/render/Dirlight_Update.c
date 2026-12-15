/*
 * Project I.G.I. (2000) - decompiled function 005269C0
 *
 * Name      : Dirlight_Update
 * Module    : render
 * Signature : uint32_t Dirlight_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Dirlight_Update(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float * fPtr5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t uVal14;
  uint32_t uVal12;
  uint32_t uVal13;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  int32_t iVal15;
  uint32_t * uPtr16;
  long double fVal17;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  Terrain_InvalidateLighting(*(uint32_t *)(arg1 + 0x20));
  iVal8 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  if (iVal8 == 0) {
    uPtr11 = *(uint32_t **)(arg1 + 0x48);
    uPtr16 = (uint32_t *)(arg1 + 0x24);
    *(uint32_t *)(arg1 + 0x30) = 0;
    *(uint32_t *)(arg1 + 0x34) = 0;
    *(uint32_t *)(arg1 + 0x38) = 0;
    *(uint32_t *)(arg1 + 0x3c) = 0;
    *(uint32_t *)(arg1 + 0x40) = 0;
    *(uint32_t *)(arg1 + 0x44) = 0;
    *uPtr16 = 0;
    *(uint32_t *)(arg1 + 0x28) = 0;
    *(uint32_t *)(arg1 + 0x2c) = 0x3f800000;
    if (uPtr11 == (uint32_t *)0x0) {
      uVal12 = (uint32_t)*(uint8_t *)(arg1 + 0x4d);
      uVal13 = (uint32_t)*(uint8_t *)(arg1 + 0x4c);
      goto label_00526d49;
    }
label_00526e77:
    *uPtr11 = *uPtr16;
    uPtr11[1] = uPtr16[1];
    uVal10 = uPtr16[2];
label_00526e84:
    uPtr11[2] = uVal10;
    iVal8 = *(int32_t *)(arg1 + 0x48);
    *(uint32_t *)(iVal8 + 0xc) = *(uint32_t *)(arg1 + 0x30);
    *(uint32_t *)(iVal8 + 0x10) = *(uint32_t *)(arg1 + 0x34);
    *(uint32_t *)(iVal8 + 0x14) = *(uint32_t *)(arg1 + 0x38);
    iVal8 = *(int32_t *)(arg1 + 0x48);
    *(uint32_t *)(iVal8 + 0x18) = *(uint32_t *)(arg1 + 0x3c);
    *(uint32_t *)(iVal8 + 0x1c) = *(uint32_t *)(arg1 + 0x40);
    *(uint32_t *)(iVal8 + 0x20) = *(uint32_t *)(arg1 + 0x44);
label_00526eb3:
    *(uint8_t *)(*(int32_t *)(arg1 + 0x48) + 0x24) = *(uint8_t *)(arg1 + 0x4c);
    *(uint8_t *)(*(int32_t *)(arg1 + 0x48) + 0x25) = *(uint8_t *)(arg1 + 0x4d);
    Terrain_UpdateLighting(*(uint32_t *)(arg1 + 0x20));
    return;
  }
  if (*(float *)(arg1 + 0x58) == *(float *)(arg1 + 0x54)) {
    iVal8 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
    *(uint32_t *)(arg1 + 0x30) = *(uint32_t *)(iVal8 + 0x34);
    *(uint32_t *)(arg1 + 0x34) = *(uint32_t *)(iVal8 + 0x38);
    *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(iVal8 + 0x3c);
    uPtr11 = (uint32_t *)(iVal8 + 0x28);
    *(uint32_t *)(arg1 + 0x3c) = *(uint32_t *)(iVal8 + 0x40);
    *(uint32_t *)(arg1 + 0x40) = *(uint32_t *)(iVal8 + 0x44);
    *(uint32_t *)(arg1 + 0x44) = *(uint32_t *)(iVal8 + 0x48);
    *(uint32_t *)(arg1 + 0x24) = *uPtr11;
    *(uint32_t *)(arg1 + 0x28) = *(uint32_t *)(iVal8 + 0x2c);
    *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(iVal8 + 0x30);
    uPtr16 = *(uint32_t **)(arg1 + 0x48);
    if (uPtr16 != (uint32_t *)0x0) {
      *uPtr16 = *uPtr11;
      uPtr16[1] = *(uint32_t *)(iVal8 + 0x2c);
      uPtr16[2] = *(uint32_t *)(iVal8 + 0x30);
      iVal8 = *(int32_t *)(arg1 + 0x48);
      *(uint32_t *)(iVal8 + 0xc) = *(uint32_t *)(arg1 + 0x30);
      *(uint32_t *)(iVal8 + 0x10) = *(uint32_t *)(arg1 + 0x34);
      *(uint32_t *)(iVal8 + 0x14) = *(uint32_t *)(arg1 + 0x38);
      iVal8 = *(int32_t *)(arg1 + 0x48);
      *(uint32_t *)(iVal8 + 0x18) = *(uint32_t *)(arg1 + 0x3c);
      *(uint32_t *)(iVal8 + 0x1c) = *(uint32_t *)(arg1 + 0x40);
      *(uint32_t *)(iVal8 + 0x20) = *(uint32_t *)(arg1 + 0x44);
      *(uint8_t *)(*(int32_t *)(arg1 + 0x48) + 0x24) = *(uint8_t *)(arg1 + 0x4c);
      *(uint8_t *)(*(int32_t *)(arg1 + 0x48) + 0x25) = *(uint8_t *)(arg1 + 0x4d);
      Terrain_UpdateLighting(*(uint32_t *)(arg1 + 0x20));
      return;
    }
    uVal14 = (uint32_t)((uint32_t)uPtr11 >> 8);
    uVal12 = ((uint32_t)(((uint64_t)(uVal14) << 8) | ((uint64_t)(*(uint8_t *)(arg1 + 0x4d)) & 0xFFULL)));
    uVal13 = ((uint32_t)(((uint64_t)(uVal14) << 8) | ((uint64_t)(*(uint8_t *)(arg1 + 0x4c)) & 0xFFULL)));
    goto label_00526d49;
  }
  iVal15 = 0;
  iVal8 = 0;
  iVal9 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  if (iVal9 == 0) {
label_00526a86:
    *(uint32_t *)(arg1 + 0x30) = *(uint32_t *)(iVal8 + 0x34);
    *(uint32_t *)(arg1 + 0x34) = *(uint32_t *)(iVal8 + 0x38);
    *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(iVal8 + 0x3c);
    *(uint32_t *)(arg1 + 0x3c) = *(uint32_t *)(iVal8 + 0x40);
    *(uint32_t *)(arg1 + 0x40) = *(uint32_t *)(iVal8 + 0x44);
    *(uint32_t *)(arg1 + 0x44) = *(uint32_t *)(iVal8 + 0x48);
    *(uint32_t *)(arg1 + 0x24) = *(uint32_t *)(iVal8 + 0x28);
    *(uint32_t *)(arg1 + 0x28) = *(uint32_t *)(iVal8 + 0x2c);
    *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(iVal8 + 0x30);
    uPtr11 = *(uint32_t **)(arg1 + 0x48);
    if (uPtr11 != (uint32_t *)0x0) {
      *uPtr11 = *(uint32_t *)(iVal8 + 0x28);
      uPtr11[1] = *(uint32_t *)(iVal8 + 0x2c);
      uVal10 = *(uint32_t *)(iVal8 + 0x30);
      goto label_00526e84;
    }
  }
  else {
    do {
      if (*(float *)(iVal9 + 0x50) == *(float *)(arg1 + 0x5c)) {
        iVal8 = iVal9;
        iVal15 = iVal9;
        break;
      }
      if ((*(float *)(iVal9 + 0x50) < *(float *)(arg1 + 0x5c)) &&
         ((iVal15 == 0 || (*(float *)(iVal15 + 0x50) <= *(float *)(iVal9 + 0x50))))) {
        iVal15 = iVal9;
      }
      if ((*(float *)(arg1 + 0x5c) < *(float *)(iVal9 + 0x50)) &&
         ((iVal8 == 0 || (*(float *)(iVal9 + 0x50) < *(float *)(iVal8 + 0x50))))) {
        iVal8 = iVal9;
      }
      iVal9 = Task_FindNext(iVal9,globalData_00a83d4c);
    } while (iVal9 != 0);
    if (iVal15 == 0) goto label_00526a86;
    if (((iVal8 != 0) && (iVal15 != iVal8)) &&
       (*(float *)(iVal15 + 0x50) != *(float *)(iVal8 + 0x50))) {
      fPtr1 = (float *)(arg1 + 0x30);
      fVal2 = (*(float *)(arg1 + 0x5c) - *(float *)(iVal15 + 0x50)) /
              (*(float *)(iVal8 + 0x50) - *(float *)(iVal15 + 0x50));
      *fPtr1 = (*(float *)(iVal8 + 0x34) - *(float *)(iVal15 + 0x34)) * fVal2 +
                *(float *)(iVal15 + 0x34);
      *(float *)(arg1 + 0x34) =
           (*(float *)(iVal8 + 0x38) - *(float *)(iVal15 + 0x38)) * fVal2 +
           *(float *)(iVal15 + 0x38);
      *(float *)(arg1 + 0x38) =
           (*(float *)(iVal8 + 0x3c) - *(float *)(iVal15 + 0x3c)) * fVal2 +
           *(float *)(iVal15 + 0x3c);
      *(float *)(arg1 + 0x3c) =
           (*(float *)(iVal8 + 0x40) - *(float *)(iVal15 + 0x40)) * fVal2 +
           *(float *)(iVal15 + 0x40);
      *(float *)(arg1 + 0x40) =
           (*(float *)(iVal8 + 0x44) - *(float *)(iVal15 + 0x44)) * fVal2 +
           *(float *)(iVal15 + 0x44);
      *(float *)(arg1 + 0x44) =
           (*(float *)(iVal8 + 0x48) - *(float *)(iVal15 + 0x48)) * fVal2 +
           *(float *)(iVal15 + 0x48);
      fVal17 = (long double)Math_ACosF(*(float *)(iVal15 + 0x30) * *(float *)(iVal8 + 0x30) +
                                   *(float *)(iVal15 + 0x2c) * *(float *)(iVal8 + 0x2c) +
                                   *(float *)(iVal8 + 0x28) * *(float *)(iVal15 + 0x28));
      local_34 = *(float *)(iVal8 + 0x30) * *(float *)(iVal15 + 0x2c) -
                 *(float *)(iVal15 + 0x30) * *(float *)(iVal8 + 0x2c);
      local_30 = -(*(float *)(iVal8 + 0x30) * *(float *)(iVal15 + 0x28) -
                  *(float *)(iVal8 + 0x28) * *(float *)(iVal15 + 0x30));
      local_2c = *(float *)(iVal8 + 0x2c) * *(float *)(iVal15 + 0x28) -
                 *(float *)(iVal8 + 0x28) * *(float *)(iVal15 + 0x2c);
      Matrix_SetAxisAngle(&local_28,&local_34,(float)(fVal17 * (long double)fVal2));
      fVal6 = local_28 * *(float *)(iVal15 + 0x28) +
              local_24 * *(float *)(iVal15 + 0x2c) + local_20 * *(float *)(iVal15 + 0x30);
      fVal7 = local_1c * *(float *)(iVal15 + 0x28) +
              local_18 * *(float *)(iVal15 + 0x2c) + local_14 * *(float *)(iVal15 + 0x30);
      fVal2 = *(float *)(iVal15 + 0x30);
      fVal3 = *(float *)(iVal15 + 0x2c);
      fVal4 = *(float *)(iVal15 + 0x28);
      *(float *)(arg1 + 0x24) = fVal6;
      fVal2 = local_10 * fVal4 + local_c * fVal3 + local_8 * fVal2;
      *(float *)(arg1 + 0x28) = fVal7;
      *(float *)(arg1 + 0x2c) = fVal2;
      fPtr5 = *(float **)(arg1 + 0x48);
      if (fPtr5 == (float *)0x0) {
        uVal10 = Light_Add((float *)(arg1 + 0x24),fPtr1,arg1 + 0x3c,
                           *(uint8_t *)(arg1 + 0x4c),
                           ((uint32_t)(((uint64_t)((int3)((uint32_t)fVal6 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(arg1 + 0x4d)) & 0xFFULL))));
        *(uint32_t *)(arg1 + 0x48) = uVal10;
        Terrain_UpdateLighting(*(uint32_t *)(arg1 + 0x20));
        return;
      }
      *fPtr5 = fVal6;
      fPtr5[1] = fVal7;
      fPtr5[2] = fVal2;
      iVal8 = *(int32_t *)(arg1 + 0x48);
      *(float *)(iVal8 + 0xc) = *fPtr1;
      *(uint32_t *)(iVal8 + 0x10) = *(uint32_t *)(arg1 + 0x34);
      *(uint32_t *)(iVal8 + 0x14) = *(uint32_t *)(arg1 + 0x38);
      iVal8 = *(int32_t *)(arg1 + 0x48);
      *(uint32_t *)(iVal8 + 0x18) = *(uint32_t *)(arg1 + 0x3c);
      *(uint32_t *)(iVal8 + 0x1c) = *(uint32_t *)(arg1 + 0x40);
      *(uint32_t *)(iVal8 + 0x20) = *(uint32_t *)(arg1 + 0x44);
      goto label_00526eb3;
    }
    *(uint32_t *)(arg1 + 0x30) = *(uint32_t *)(iVal15 + 0x34);
    *(uint32_t *)(arg1 + 0x34) = *(uint32_t *)(iVal15 + 0x38);
    *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(iVal15 + 0x3c);
    uPtr16 = (uint32_t *)(iVal15 + 0x28);
    *(uint32_t *)(arg1 + 0x3c) = *(uint32_t *)(iVal15 + 0x40);
    *(uint32_t *)(arg1 + 0x40) = *(uint32_t *)(iVal15 + 0x44);
    *(uint32_t *)(arg1 + 0x44) = *(uint32_t *)(iVal15 + 0x48);
    *(uint32_t *)(arg1 + 0x24) = *uPtr16;
    *(uint32_t *)(arg1 + 0x28) = *(uint32_t *)(iVal15 + 0x2c);
    *(uint32_t *)(arg1 + 0x2c) = *(uint32_t *)(iVal15 + 0x30);
    uPtr11 = *(uint32_t **)(arg1 + 0x48);
    if (uPtr11 != (uint32_t *)0x0) goto label_00526e77;
  }
  uVal12 = (uint32_t)*(uint8_t *)(arg1 + 0x4d);
  uVal13 = (uint32_t)*(uint8_t *)(arg1 + 0x4c);
label_00526d49:
  uVal10 = Light_Add(arg1 + 0x24,arg1 + 0x30,arg1 + 0x3c,uVal13,uVal12);
  *(uint32_t *)(arg1 + 0x48) = uVal10;
  Terrain_UpdateLighting(*(uint32_t *)(arg1 + 0x20));
  return;
}
