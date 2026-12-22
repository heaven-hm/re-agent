/*
 * Project I.G.I. (2000) - decompiled function 004F6750
 *
 * Name      : RainObj_SpawnDrop
 * Module    : fx
 * Signature : void RainObj_SpawnDrop(RainObj * rainObj, const Vec3f * pos, const Vec3f * dir, float floatValue, float floatValue5, int unk)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_SpawnDrop(RainObj * rainObj, const Vec3f * pos, const Vec3f * dir, float floatValue, float floatValue5, int unk)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  float * direction = (float *)igi_ptr((uintptr_t)(dir));
  double spread = (double)(floatValue);
  double speed = (double)(floatValue5);
  uint32_t unknownValue = (uint32_t)(unk);
  float floatValue1;
  float floatValue2;
  long double floatValue3;
  long double floatValue4;
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_48;
  float localVar_3c;
  float localVar_30;
  int32_t localVar_2c;
  uint8_t localVar_28 [8];
  float localVar_20;
  float localVar_14;
  float localVar_8;
  int32_t localVar_4;

  if (*(int32_t *)(result + 0x2ca8) < 0x14) {
    localVar_84 = *direction;
    localVar_80 = direction[1];
    localVar_7c = direction[2];
    if (((localVar_84 != 0.0) || (localVar_80 != 0.0)) || (localVar_7c != 0.0)) {
      floatValue1 = 1.0 / SQRT(localVar_7c * localVar_7c + localVar_80 * localVar_80 + localVar_84 * localVar_84);
      localVar_84 = localVar_84 * floatValue1;
      localVar_80 = localVar_80 * floatValue1;
      localVar_7c = localVar_7c * floatValue1;
    }
    floatValue2 = 0.0;
    floatValue1 = 1.0;
    if (0.75 < ABS(localVar_84)) {
      floatValue1 = 0.0;
      floatValue2 = 1.0;
    }
    localVar_78 = floatValue2 * localVar_7c;
    localVar_74 = -(floatValue1 * localVar_7c);
    localVar_70 = floatValue1 * localVar_80 - floatValue2 * localVar_84;
    if (((localVar_78 != 0.0) || (localVar_74 != 0.0)) ||
       (localVar_6c = localVar_78, localVar_68 = localVar_74, localVar_64 = localVar_70, localVar_70 != 0.0)) {
      localVar_64 = 1.0 / SQRT(localVar_70 * localVar_70 + localVar_74 * localVar_74 + localVar_78 * localVar_78);
      localVar_6c = localVar_78 * localVar_64;
      localVar_68 = localVar_74 * localVar_64;
      localVar_64 = localVar_70 * localVar_64;
    }
    localVar_60 = localVar_68 * localVar_7c - localVar_64 * localVar_80;
    localVar_5c = -(localVar_6c * localVar_7c - localVar_64 * localVar_84);
    localVar_58 = localVar_6c * localVar_80 - localVar_68 * localVar_84;
    floatValue3 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    localVar_54 = (float)(floatValue3 * (long double)spread);
    floatValue3 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(localVar_28), (float)(spread * 0.5 - localVar_54), (float)(0), (float)((float)((long double)3.1415927 - floatValue3 * (long double)6.2831855)));
    localVar_2c = localVar_4 + 2;
    localVar_48 = localVar_8 * localVar_84 + localVar_14 * localVar_6c + localVar_20 * localVar_60;
    localVar_3c = localVar_8 * localVar_80 + localVar_14 * localVar_68 + localVar_20 * localVar_5c;
    localVar_30 = localVar_8 * localVar_7c + localVar_14 * localVar_64 + localVar_20 * localVar_58;
    floatValue3 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    localVar_78 = localVar_48;
    localVar_74 = localVar_3c;
    floatValue3 = (floatValue3 * (long double)0.25 + (long double)0.75) * (long double)speed;
    floatValue4 = (long double)localVar_30;
    if (((localVar_48 != 0.0) || (localVar_3c != 0.0)) || (localVar_30 != 0.0)) {
      floatValue4 = (long double)1.0 /
              SQRT((long double)localVar_30 * (long double)localVar_30 +
                   (long double)localVar_3c * (long double)localVar_3c + (long double)localVar_48 * (long double)localVar_48);
      localVar_78 = (float)((long double)localVar_48 * floatValue4);
      localVar_74 = (float)((long double)localVar_3c * floatValue4);
      floatValue4 = floatValue4 * (long double)localVar_30;
    }
    localVar_78 = (float)((long double)localVar_78 * floatValue3);
    localVar_74 = (float)((long double)localVar_74 * floatValue3);
    localVar_70 = (float)(floatValue4 * floatValue3);
    RainObj_AddDrop(result,position,&localVar_78,unknownValue);
  }
  return;

}
