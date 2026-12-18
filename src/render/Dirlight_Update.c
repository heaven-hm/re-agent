/*
 * Project I.G.I. (2000) - decompiled function 005269C0
 *
 * Name      : Dirlight_Update
 * Module    : render
 * Signature : void Dirlight_Update(Dirlight * dirlight)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Update(Dirlight * dirlight)
{
  int32_t delta = (int32_t)igi_guest_addr((const void *)(dirlight));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float * floatPtr5;
  float floatValue6;
  float floatValue7;
  int32_t child;
  int32_t child2;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t uintValue14;
  uint32_t uintValue12;
  uint32_t uintValue13;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  int32_t intValue15;
  uint32_t * uintPtr16;
  long double floatValue17;
  float localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  Terrain_InvalidateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(delta + 0x20)));
  child = Task_FindChild((Task *)(uintptr_t)(delta), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL)))));
  if (child == 0) {
    uintPtr11 = *(uint32_t **)(delta + 0x48);
    uintPtr16 = (uint32_t *)(delta + 0x24);
    *(uint32_t *)(delta + 0x30) = 0;
    *(uint32_t *)(delta + 0x34) = 0;
    *(uint32_t *)(delta + 0x38) = 0;
    *(uint32_t *)(delta + 0x3c) = 0;
    *(uint32_t *)(delta + 0x40) = 0;
    *(uint32_t *)(delta + 0x44) = 0;
    *uintPtr16 = 0;
    *(uint32_t *)(delta + 0x28) = 0;
    *(uint32_t *)(delta + 0x2c) = 0x3f800000;
    if (uintPtr11 == (uint32_t *)0x0) {
      uintValue12 = (uint32_t)*(uint8_t *)(delta + 0x4d);
      uintValue13 = (uint32_t)*(uint8_t *)(delta + 0x4c);
      goto label_00526d49;
    }
label_00526e77:
    *uintPtr11 = *uintPtr16;
    uintPtr11[1] = uintPtr16[1];
    uintValue10 = uintPtr16[2];
label_00526e84:
    uintPtr11[2] = uintValue10;
    child = *(int32_t *)(delta + 0x48);
    *(uint32_t *)(child + 0xc) = *(uint32_t *)(delta + 0x30);
    *(uint32_t *)(child + 0x10) = *(uint32_t *)(delta + 0x34);
    *(uint32_t *)(child + 0x14) = *(uint32_t *)(delta + 0x38);
    child = *(int32_t *)(delta + 0x48);
    *(uint32_t *)(child + 0x18) = *(uint32_t *)(delta + 0x3c);
    *(uint32_t *)(child + 0x1c) = *(uint32_t *)(delta + 0x40);
    *(uint32_t *)(child + 0x20) = *(uint32_t *)(delta + 0x44);
label_00526eb3:
    *(uint8_t *)(*(int32_t *)(delta + 0x48) + 0x24) = *(uint8_t *)(delta + 0x4c);
    *(uint8_t *)(*(int32_t *)(delta + 0x48) + 0x25) = *(uint8_t *)(delta + 0x4d);
    Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(delta + 0x20)));
    return;
  }
  if (*(float *)(delta + 0x58) == *(float *)(delta + 0x54)) {
    child = Task_FindChild((Task *)(uintptr_t)(delta), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL)))));
    *(uint32_t *)(delta + 0x30) = *(uint32_t *)(child + 0x34);
    *(uint32_t *)(delta + 0x34) = *(uint32_t *)(child + 0x38);
    *(uint32_t *)(delta + 0x38) = *(uint32_t *)(child + 0x3c);
    uintPtr11 = (uint32_t *)(child + 0x28);
    *(uint32_t *)(delta + 0x3c) = *(uint32_t *)(child + 0x40);
    *(uint32_t *)(delta + 0x40) = *(uint32_t *)(child + 0x44);
    *(uint32_t *)(delta + 0x44) = *(uint32_t *)(child + 0x48);
    *(uint32_t *)(delta + 0x24) = *uintPtr11;
    *(uint32_t *)(delta + 0x28) = *(uint32_t *)(child + 0x2c);
    *(uint32_t *)(delta + 0x2c) = *(uint32_t *)(child + 0x30);
    uintPtr16 = *(uint32_t **)(delta + 0x48);
    if (uintPtr16 != (uint32_t *)0x0) {
      *uintPtr16 = *uintPtr11;
      uintPtr16[1] = *(uint32_t *)(child + 0x2c);
      uintPtr16[2] = *(uint32_t *)(child + 0x30);
      child = *(int32_t *)(delta + 0x48);
      *(uint32_t *)(child + 0xc) = *(uint32_t *)(delta + 0x30);
      *(uint32_t *)(child + 0x10) = *(uint32_t *)(delta + 0x34);
      *(uint32_t *)(child + 0x14) = *(uint32_t *)(delta + 0x38);
      child = *(int32_t *)(delta + 0x48);
      *(uint32_t *)(child + 0x18) = *(uint32_t *)(delta + 0x3c);
      *(uint32_t *)(child + 0x1c) = *(uint32_t *)(delta + 0x40);
      *(uint32_t *)(child + 0x20) = *(uint32_t *)(delta + 0x44);
      *(uint8_t *)(*(int32_t *)(delta + 0x48) + 0x24) = *(uint8_t *)(delta + 0x4c);
      *(uint8_t *)(*(int32_t *)(delta + 0x48) + 0x25) = *(uint8_t *)(delta + 0x4d);
      Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(delta + 0x20)));
      return;
    }
    uintValue14 = (uint32_t)((uint32_t)uintPtr11 >> 8);
    uintValue12 = ((uint32_t)(((uint64_t)(uintValue14) << 8) | ((uint64_t)(*(uint8_t *)(delta + 0x4d)) & 0xFFULL)));
    uintValue13 = ((uint32_t)(((uint64_t)(uintValue14) << 8) | ((uint64_t)(*(uint8_t *)(delta + 0x4c)) & 0xFFULL)));
    goto label_00526d49;
  }
  intValue15 = 0;
  child = 0;
  child2 = Task_FindChild((Task *)(uintptr_t)(delta), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL)))));
  if (child2 == 0) {
label_00526a86:
    *(uint32_t *)(delta + 0x30) = *(uint32_t *)(child + 0x34);
    *(uint32_t *)(delta + 0x34) = *(uint32_t *)(child + 0x38);
    *(uint32_t *)(delta + 0x38) = *(uint32_t *)(child + 0x3c);
    *(uint32_t *)(delta + 0x3c) = *(uint32_t *)(child + 0x40);
    *(uint32_t *)(delta + 0x40) = *(uint32_t *)(child + 0x44);
    *(uint32_t *)(delta + 0x44) = *(uint32_t *)(child + 0x48);
    *(uint32_t *)(delta + 0x24) = *(uint32_t *)(child + 0x28);
    *(uint32_t *)(delta + 0x28) = *(uint32_t *)(child + 0x2c);
    *(uint32_t *)(delta + 0x2c) = *(uint32_t *)(child + 0x30);
    uintPtr11 = *(uint32_t **)(delta + 0x48);
    if (uintPtr11 != (uint32_t *)0x0) {
      *uintPtr11 = *(uint32_t *)(child + 0x28);
      uintPtr11[1] = *(uint32_t *)(child + 0x2c);
      uintValue10 = *(uint32_t *)(child + 0x30);
      goto label_00526e84;
    }
  }
  else {
    do {
      if (*(float *)(child2 + 0x50) == *(float *)(delta + 0x5c)) {
        child = child2;
        intValue15 = child2;
        break;
      }
      if ((*(float *)(child2 + 0x50) < *(float *)(delta + 0x5c)) &&
         ((intValue15 == 0 || (*(float *)(intValue15 + 0x50) <= *(float *)(child2 + 0x50))))) {
        intValue15 = child2;
      }
      if ((*(float *)(delta + 0x5c) < *(float *)(child2 + 0x50)) &&
         ((child == 0 || (*(float *)(child2 + 0x50) < *(float *)(child + 0x50))))) {
        child = child2;
      }
      child2 = Task_FindNext((Task *)(uintptr_t)(child2), (uint16_t)(globalData_00a83d4c));
    } while (child2 != 0);
    if (intValue15 == 0) goto label_00526a86;
    if (((child != 0) && (intValue15 != child)) &&
       (*(float *)(intValue15 + 0x50) != *(float *)(child + 0x50))) {
      floatPtr1 = (float *)(delta + 0x30);
      floatValue2 = (*(float *)(delta + 0x5c) - *(float *)(intValue15 + 0x50)) /
              (*(float *)(child + 0x50) - *(float *)(intValue15 + 0x50));
      *floatPtr1 = (*(float *)(child + 0x34) - *(float *)(intValue15 + 0x34)) * floatValue2 +
                *(float *)(intValue15 + 0x34);
      *(float *)(delta + 0x34) =
           (*(float *)(child + 0x38) - *(float *)(intValue15 + 0x38)) * floatValue2 +
           *(float *)(intValue15 + 0x38);
      *(float *)(delta + 0x38) =
           (*(float *)(child + 0x3c) - *(float *)(intValue15 + 0x3c)) * floatValue2 +
           *(float *)(intValue15 + 0x3c);
      *(float *)(delta + 0x3c) =
           (*(float *)(child + 0x40) - *(float *)(intValue15 + 0x40)) * floatValue2 +
           *(float *)(intValue15 + 0x40);
      *(float *)(delta + 0x40) =
           (*(float *)(child + 0x44) - *(float *)(intValue15 + 0x44)) * floatValue2 +
           *(float *)(intValue15 + 0x44);
      *(float *)(delta + 0x44) =
           (*(float *)(child + 0x48) - *(float *)(intValue15 + 0x48)) * floatValue2 +
           *(float *)(intValue15 + 0x48);
      floatValue17 = (long double)Math_ACosF(*(float *)(intValue15 + 0x30) * *(float *)(child + 0x30) +
                                   *(float *)(intValue15 + 0x2c) * *(float *)(child + 0x2c) +
                                   *(float *)(child + 0x28) * *(float *)(intValue15 + 0x28));
      localVar_34 = *(float *)(child + 0x30) * *(float *)(intValue15 + 0x2c) -
                 *(float *)(intValue15 + 0x30) * *(float *)(child + 0x2c);
      localVar_30 = -(*(float *)(child + 0x30) * *(float *)(intValue15 + 0x28) -
                  *(float *)(child + 0x28) * *(float *)(intValue15 + 0x30));
      localVar_2c = *(float *)(child + 0x2c) * *(float *)(intValue15 + 0x28) -
                 *(float *)(child + 0x28) * *(float *)(intValue15 + 0x2c);
      Matrix_SetAxisAngle((Matrix *)(uintptr_t)(&localVar_28), (const Vec3f *)(uintptr_t)(&localVar_34), (float)((float)(floatValue17 * (long double)floatValue2)));
      floatValue6 = localVar_28 * *(float *)(intValue15 + 0x28) +
              localVar_24 * *(float *)(intValue15 + 0x2c) + localVar_20 * *(float *)(intValue15 + 0x30);
      floatValue7 = localVar_1c * *(float *)(intValue15 + 0x28) +
              localVar_18 * *(float *)(intValue15 + 0x2c) + localVar_14 * *(float *)(intValue15 + 0x30);
      floatValue2 = *(float *)(intValue15 + 0x30);
      floatValue3 = *(float *)(intValue15 + 0x2c);
      floatValue4 = *(float *)(intValue15 + 0x28);
      *(float *)(delta + 0x24) = floatValue6;
      floatValue2 = localVar_10 * floatValue4 + localVar_c * floatValue3 + localVar_8 * floatValue2;
      *(float *)(delta + 0x28) = floatValue7;
      *(float *)(delta + 0x2c) = floatValue2;
      floatPtr5 = *(float **)(delta + 0x48);
      if (floatPtr5 == (float *)0x0) {
        uintValue10 = Light_Add((const Vec3f *)(uintptr_t)((float *)(delta + 0x24)), (const Vec3f *)(uintptr_t)(floatPtr1), (const Vec3f *)(uintptr_t)(delta + 0x3c), (char)(*(uint8_t *)(delta + 0x4c)), (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)floatValue6 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(delta + 0x4d)) & 0xFFULL)))));
        *(uint32_t *)(delta + 0x48) = uintValue10;
        Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(delta + 0x20)));
        return;
      }
      *floatPtr5 = floatValue6;
      floatPtr5[1] = floatValue7;
      floatPtr5[2] = floatValue2;
      child = *(int32_t *)(delta + 0x48);
      *(float *)(child + 0xc) = *floatPtr1;
      *(uint32_t *)(child + 0x10) = *(uint32_t *)(delta + 0x34);
      *(uint32_t *)(child + 0x14) = *(uint32_t *)(delta + 0x38);
      child = *(int32_t *)(delta + 0x48);
      *(uint32_t *)(child + 0x18) = *(uint32_t *)(delta + 0x3c);
      *(uint32_t *)(child + 0x1c) = *(uint32_t *)(delta + 0x40);
      *(uint32_t *)(child + 0x20) = *(uint32_t *)(delta + 0x44);
      goto label_00526eb3;
    }
    *(uint32_t *)(delta + 0x30) = *(uint32_t *)(intValue15 + 0x34);
    *(uint32_t *)(delta + 0x34) = *(uint32_t *)(intValue15 + 0x38);
    *(uint32_t *)(delta + 0x38) = *(uint32_t *)(intValue15 + 0x3c);
    uintPtr16 = (uint32_t *)(intValue15 + 0x28);
    *(uint32_t *)(delta + 0x3c) = *(uint32_t *)(intValue15 + 0x40);
    *(uint32_t *)(delta + 0x40) = *(uint32_t *)(intValue15 + 0x44);
    *(uint32_t *)(delta + 0x44) = *(uint32_t *)(intValue15 + 0x48);
    *(uint32_t *)(delta + 0x24) = *uintPtr16;
    *(uint32_t *)(delta + 0x28) = *(uint32_t *)(intValue15 + 0x2c);
    *(uint32_t *)(delta + 0x2c) = *(uint32_t *)(intValue15 + 0x30);
    uintPtr11 = *(uint32_t **)(delta + 0x48);
    if (uintPtr11 != (uint32_t *)0x0) goto label_00526e77;
  }
  uintValue12 = (uint32_t)*(uint8_t *)(delta + 0x4d);
  uintValue13 = (uint32_t)*(uint8_t *)(delta + 0x4c);
label_00526d49:
  uintValue10 = Light_Add((const Vec3f *)(uintptr_t)(delta + 0x24), (const Vec3f *)(uintptr_t)(delta + 0x30), (const Vec3f *)(uintptr_t)(delta + 0x3c), (char)(uintValue13), (char)(uintValue12));
  *(uint32_t *)(delta + 0x48) = uintValue10;
  Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(delta + 0x20)));
  return;

}
