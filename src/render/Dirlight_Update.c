/*
 * Project I.G.I. (2000) - decompiled function 005269C0
 *
 * Name      : Dirlight_Update
 * Module    : render
 * Signature : void Dirlight_Update(int32_t parameter1)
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

void Dirlight_Update(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float *floatPointer5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue14;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue15;
  uint32_t *unsignedPointer16;
  long double floatValue17;
  float localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  Terrain_InvalidateLighting(*(uint32_t *)(parameter1 + 0x20));
  integerValue8 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  if (integerValue8 == 0) {
    unsignedPointer11 = *(uint32_t **)(parameter1 + 0x48);
    unsignedPointer16 = (uint32_t *)(parameter1 + 0x24);
    *(uint32_t *)(parameter1 + 0x30) = 0;
    *(uint32_t *)(parameter1 + 0x34) = 0;
    *(uint32_t *)(parameter1 + 0x38) = 0;
    *(uint32_t *)(parameter1 + 0x3c) = 0;
    *(uint32_t *)(parameter1 + 0x40) = 0;
    *(uint32_t *)(parameter1 + 0x44) = 0;
    *unsignedPointer16 = 0;
    *(uint32_t *)(parameter1 + 0x28) = 0;
    *(uint32_t *)(parameter1 + 0x2c) = 0x3f800000;
    if (unsignedPointer11 == (uint32_t *)0x0) {
      unsignedValue12 = (uint32_t)*(uint8_t *)(parameter1 + 0x4d);
      unsignedValue13 = (uint32_t)*(uint8_t *)(parameter1 + 0x4c);
      goto label_00526d49;
    }
label_00526e77:
    *unsignedPointer11 = *unsignedPointer16;
    unsignedPointer11[1] = unsignedPointer16[1];
    unsignedValue10 = unsignedPointer16[2];
label_00526e84:
    unsignedPointer11[2] = unsignedValue10;
    integerValue8 = *(int32_t *)(parameter1 + 0x48);
    *(uint32_t *)(integerValue8 + 0xc) = *(uint32_t *)(parameter1 + 0x30);
    *(uint32_t *)(integerValue8 + 0x10) = *(uint32_t *)(parameter1 + 0x34);
    *(uint32_t *)(integerValue8 + 0x14) = *(uint32_t *)(parameter1 + 0x38);
    integerValue8 = *(int32_t *)(parameter1 + 0x48);
    *(uint32_t *)(integerValue8 + 0x18) = *(uint32_t *)(parameter1 + 0x3c);
    *(uint32_t *)(integerValue8 + 0x1c) = *(uint32_t *)(parameter1 + 0x40);
    *(uint32_t *)(integerValue8 + 0x20) = *(uint32_t *)(parameter1 + 0x44);
label_00526eb3:
    *(uint8_t *)(*(int32_t *)(parameter1 + 0x48) + 0x24) = *(uint8_t *)(parameter1 + 0x4c);
    *(uint8_t *)(*(int32_t *)(parameter1 + 0x48) + 0x25) = *(uint8_t *)(parameter1 + 0x4d);
    Terrain_UpdateLighting(*(uint32_t *)(parameter1 + 0x20));
    return;
  }
  if (*(float *)(parameter1 + 0x58) == *(float *)(parameter1 + 0x54)) {
    integerValue8 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
    *(uint32_t *)(parameter1 + 0x30) = *(uint32_t *)(integerValue8 + 0x34);
    *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(integerValue8 + 0x38);
    *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(integerValue8 + 0x3c);
    unsignedPointer11 = (uint32_t *)(integerValue8 + 0x28);
    *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(integerValue8 + 0x40);
    *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(integerValue8 + 0x44);
    *(uint32_t *)(parameter1 + 0x44) = *(uint32_t *)(integerValue8 + 0x48);
    *(uint32_t *)(parameter1 + 0x24) = *unsignedPointer11;
    *(uint32_t *)(parameter1 + 0x28) = *(uint32_t *)(integerValue8 + 0x2c);
    *(uint32_t *)(parameter1 + 0x2c) = *(uint32_t *)(integerValue8 + 0x30);
    unsignedPointer16 = *(uint32_t **)(parameter1 + 0x48);
    if (unsignedPointer16 != (uint32_t *)0x0) {
      *unsignedPointer16 = *unsignedPointer11;
      unsignedPointer16[1] = *(uint32_t *)(integerValue8 + 0x2c);
      unsignedPointer16[2] = *(uint32_t *)(integerValue8 + 0x30);
      integerValue8 = *(int32_t *)(parameter1 + 0x48);
      *(uint32_t *)(integerValue8 + 0xc) = *(uint32_t *)(parameter1 + 0x30);
      *(uint32_t *)(integerValue8 + 0x10) = *(uint32_t *)(parameter1 + 0x34);
      *(uint32_t *)(integerValue8 + 0x14) = *(uint32_t *)(parameter1 + 0x38);
      integerValue8 = *(int32_t *)(parameter1 + 0x48);
      *(uint32_t *)(integerValue8 + 0x18) = *(uint32_t *)(parameter1 + 0x3c);
      *(uint32_t *)(integerValue8 + 0x1c) = *(uint32_t *)(parameter1 + 0x40);
      *(uint32_t *)(integerValue8 + 0x20) = *(uint32_t *)(parameter1 + 0x44);
      *(uint8_t *)(*(int32_t *)(parameter1 + 0x48) + 0x24) = *(uint8_t *)(parameter1 + 0x4c);
      *(uint8_t *)(*(int32_t *)(parameter1 + 0x48) + 0x25) = *(uint8_t *)(parameter1 + 0x4d);
      Terrain_UpdateLighting(*(uint32_t *)(parameter1 + 0x20));
      return;
    }
    unsignedValue14 = (uint32_t)((uint32_t)unsignedPointer11 >> 8);
    unsignedValue12 = ((uint32_t)(((uint64_t)(unsignedValue14) << 8) | ((uint64_t)(*(uint8_t *)(parameter1 + 0x4d)) & 0xFFULL)));
    unsignedValue13 = ((uint32_t)(((uint64_t)(unsignedValue14) << 8) | ((uint64_t)(*(uint8_t *)(parameter1 + 0x4c)) & 0xFFULL)));
    goto label_00526d49;
  }
  integerValue15 = 0;
  integerValue8 = 0;
  integerValue9 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))));
  if (integerValue9 == 0) {
label_00526a86:
    *(uint32_t *)(parameter1 + 0x30) = *(uint32_t *)(integerValue8 + 0x34);
    *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(integerValue8 + 0x38);
    *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(integerValue8 + 0x3c);
    *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(integerValue8 + 0x40);
    *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(integerValue8 + 0x44);
    *(uint32_t *)(parameter1 + 0x44) = *(uint32_t *)(integerValue8 + 0x48);
    *(uint32_t *)(parameter1 + 0x24) = *(uint32_t *)(integerValue8 + 0x28);
    *(uint32_t *)(parameter1 + 0x28) = *(uint32_t *)(integerValue8 + 0x2c);
    *(uint32_t *)(parameter1 + 0x2c) = *(uint32_t *)(integerValue8 + 0x30);
    unsignedPointer11 = *(uint32_t **)(parameter1 + 0x48);
    if (unsignedPointer11 != (uint32_t *)0x0) {
      *unsignedPointer11 = *(uint32_t *)(integerValue8 + 0x28);
      unsignedPointer11[1] = *(uint32_t *)(integerValue8 + 0x2c);
      unsignedValue10 = *(uint32_t *)(integerValue8 + 0x30);
      goto label_00526e84;
    }
  }
  else {
    do {
      if (*(float *)(integerValue9 + 0x50) == *(float *)(parameter1 + 0x5c)) {
        integerValue8 = integerValue9;
        integerValue15 = integerValue9;
        break;
      }
      if ((*(float *)(integerValue9 + 0x50) < *(float *)(parameter1 + 0x5c)) &&
         ((integerValue15 == 0 || (*(float *)(integerValue15 + 0x50) <= *(float *)(integerValue9 + 0x50))))) {
        integerValue15 = integerValue9;
      }
      if ((*(float *)(parameter1 + 0x5c) < *(float *)(integerValue9 + 0x50)) &&
         ((integerValue8 == 0 || (*(float *)(integerValue9 + 0x50) < *(float *)(integerValue8 + 0x50))))) {
        integerValue8 = integerValue9;
      }
      integerValue9 = Task_FindNext(integerValue9,globalData_00a83d4c);
    } while (integerValue9 != 0);
    if (integerValue15 == 0) goto label_00526a86;
    if (((integerValue8 != 0) && (integerValue15 != integerValue8)) &&
       (*(float *)(integerValue15 + 0x50) != *(float *)(integerValue8 + 0x50))) {
      floatPointer1 = (float *)(parameter1 + 0x30);
      floatValue2 = (*(float *)(parameter1 + 0x5c) - *(float *)(integerValue15 + 0x50)) /
              (*(float *)(integerValue8 + 0x50) - *(float *)(integerValue15 + 0x50));
      *floatPointer1 = (*(float *)(integerValue8 + 0x34) - *(float *)(integerValue15 + 0x34)) * floatValue2 +
                *(float *)(integerValue15 + 0x34);
      *(float *)(parameter1 + 0x34) =
           (*(float *)(integerValue8 + 0x38) - *(float *)(integerValue15 + 0x38)) * floatValue2 +
           *(float *)(integerValue15 + 0x38);
      *(float *)(parameter1 + 0x38) =
           (*(float *)(integerValue8 + 0x3c) - *(float *)(integerValue15 + 0x3c)) * floatValue2 +
           *(float *)(integerValue15 + 0x3c);
      *(float *)(parameter1 + 0x3c) =
           (*(float *)(integerValue8 + 0x40) - *(float *)(integerValue15 + 0x40)) * floatValue2 +
           *(float *)(integerValue15 + 0x40);
      *(float *)(parameter1 + 0x40) =
           (*(float *)(integerValue8 + 0x44) - *(float *)(integerValue15 + 0x44)) * floatValue2 +
           *(float *)(integerValue15 + 0x44);
      *(float *)(parameter1 + 0x44) =
           (*(float *)(integerValue8 + 0x48) - *(float *)(integerValue15 + 0x48)) * floatValue2 +
           *(float *)(integerValue15 + 0x48);
      floatValue17 = (long double)Math_ACosF(*(float *)(integerValue15 + 0x30) * *(float *)(integerValue8 + 0x30) +
                                   *(float *)(integerValue15 + 0x2c) * *(float *)(integerValue8 + 0x2c) +
                                   *(float *)(integerValue8 + 0x28) * *(float *)(integerValue15 + 0x28));
      localValue_34 = *(float *)(integerValue8 + 0x30) * *(float *)(integerValue15 + 0x2c) -
                 *(float *)(integerValue15 + 0x30) * *(float *)(integerValue8 + 0x2c);
      localValue_30 = -(*(float *)(integerValue8 + 0x30) * *(float *)(integerValue15 + 0x28) -
                  *(float *)(integerValue8 + 0x28) * *(float *)(integerValue15 + 0x30));
      localValue_2c = *(float *)(integerValue8 + 0x2c) * *(float *)(integerValue15 + 0x28) -
                 *(float *)(integerValue8 + 0x28) * *(float *)(integerValue15 + 0x2c);
      Mat33_FromAxisAngle(&localValue_28,&localValue_34,(float)(floatValue17 * (long double)floatValue2));
      floatValue6 = localValue_28 * *(float *)(integerValue15 + 0x28) +
              localValue_24 * *(float *)(integerValue15 + 0x2c) + localValue_20 * *(float *)(integerValue15 + 0x30);
      floatValue7 = localValue_1c * *(float *)(integerValue15 + 0x28) +
              localValue_18 * *(float *)(integerValue15 + 0x2c) + localValue_14 * *(float *)(integerValue15 + 0x30);
      floatValue2 = *(float *)(integerValue15 + 0x30);
      floatValue3 = *(float *)(integerValue15 + 0x2c);
      floatValue4 = *(float *)(integerValue15 + 0x28);
      *(float *)(parameter1 + 0x24) = floatValue6;
      floatValue2 = localValue_10 * floatValue4 + localValue_c * floatValue3 + localValue_8 * floatValue2;
      *(float *)(parameter1 + 0x28) = floatValue7;
      *(float *)(parameter1 + 0x2c) = floatValue2;
      floatPointer5 = *(float **)(parameter1 + 0x48);
      if (floatPointer5 == (float *)0x0) {
        unsignedValue10 = Light_Add((float *)(parameter1 + 0x24),floatPointer1,parameter1 + 0x3c,
                           *(uint8_t *)(parameter1 + 0x4c),
                           ((uint32_t)(((uint64_t)((int3)((uint32_t)floatValue6 >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(parameter1 + 0x4d)) & 0xFFULL))));
        *(uint32_t *)(parameter1 + 0x48) = unsignedValue10;
        Terrain_UpdateLighting(*(uint32_t *)(parameter1 + 0x20));
        return;
      }
      *floatPointer5 = floatValue6;
      floatPointer5[1] = floatValue7;
      floatPointer5[2] = floatValue2;
      integerValue8 = *(int32_t *)(parameter1 + 0x48);
      *(float *)(integerValue8 + 0xc) = *floatPointer1;
      *(uint32_t *)(integerValue8 + 0x10) = *(uint32_t *)(parameter1 + 0x34);
      *(uint32_t *)(integerValue8 + 0x14) = *(uint32_t *)(parameter1 + 0x38);
      integerValue8 = *(int32_t *)(parameter1 + 0x48);
      *(uint32_t *)(integerValue8 + 0x18) = *(uint32_t *)(parameter1 + 0x3c);
      *(uint32_t *)(integerValue8 + 0x1c) = *(uint32_t *)(parameter1 + 0x40);
      *(uint32_t *)(integerValue8 + 0x20) = *(uint32_t *)(parameter1 + 0x44);
      goto label_00526eb3;
    }
    *(uint32_t *)(parameter1 + 0x30) = *(uint32_t *)(integerValue15 + 0x34);
    *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(integerValue15 + 0x38);
    *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(integerValue15 + 0x3c);
    unsignedPointer16 = (uint32_t *)(integerValue15 + 0x28);
    *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(integerValue15 + 0x40);
    *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(integerValue15 + 0x44);
    *(uint32_t *)(parameter1 + 0x44) = *(uint32_t *)(integerValue15 + 0x48);
    *(uint32_t *)(parameter1 + 0x24) = *unsignedPointer16;
    *(uint32_t *)(parameter1 + 0x28) = *(uint32_t *)(integerValue15 + 0x2c);
    *(uint32_t *)(parameter1 + 0x2c) = *(uint32_t *)(integerValue15 + 0x30);
    unsignedPointer11 = *(uint32_t **)(parameter1 + 0x48);
    if (unsignedPointer11 != (uint32_t *)0x0) goto label_00526e77;
  }
  unsignedValue12 = (uint32_t)*(uint8_t *)(parameter1 + 0x4d);
  unsignedValue13 = (uint32_t)*(uint8_t *)(parameter1 + 0x4c);
label_00526d49:
  unsignedValue10 = Light_Add(parameter1 + 0x24,parameter1 + 0x30,parameter1 + 0x3c,unsignedValue13,unsignedValue12);
  *(uint32_t *)(parameter1 + 0x48) = unsignedValue10;
  Terrain_UpdateLighting(*(uint32_t *)(parameter1 + 0x20));
  return;
}
