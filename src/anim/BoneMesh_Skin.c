/*
 * Project I.G.I. (2000) - decompiled function 0049B700
 *
 * Name      : BoneMesh_Skin
 * Module    : anim
 * Signature : int32_t BoneMesh_Skin(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneMesh_Skin(int32_t param1, int32_t param2)
{
  int32_t entryOffset;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  int32_t intValue17;
  int32_t intValue18;
  int32_t entryOffset2;
  float * floatPtr20;
  uint32_t uintValue21;
  float * floatPtr22;
  int32_t intValue23;
  int32_t unaffRetaddr;
  int32_t entryOffset3;
  int32_t stackInt_4;

  entryOffset = param1;
  intValue17 = *(int32_t *)(param1 + 0x10);
  if (4000 < intValue17) {
    Error_Show((const char *)(uintptr_t)(string_Bone_model_too_large_Model_s_h_00543d04), param2 + 0x14, intValue17);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (globalData_00bcad94 < intValue17 + globalData_00bcad98) {
    entryOffset2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0xc))(globalData_00bcad90,0x2020,&param1,0);
    intValue23 = *(int32_t *)(entryOffset + 0x10);
    intValue17 = 0;
  }
  else {
    entryOffset2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0xc))(globalData_00bcad90,0x1020,&param1,0);
    entryOffset3 = entryOffset3 + globalData_00bcad98 * 0x20;
    intValue23 = globalData_00bcad98 + *(int32_t *)(entryOffset + 0x10);
    intValue17 = globalData_00bcad98;
  }
  globalData_00bcad98 = intValue23;
  if ((entryOffset2 != 0) || (entryOffset3 == 0)) {
    return intValue17;
  }
  intValue23 = *(int32_t *)(entryOffset + 0x10);
  if (unaffRetaddr == 0) {
    if (0 < intValue23) {
      floatPtr20 = *(float **)(entryOffset + 0x18);
      floatPtr22 = (float *)(entryOffset3 + 8);
      do {
        uintValue21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr20 + 0x26));
        floatValue2 = floatPtr20[8];
        intValue18 = *(int32_t *)(stackInt_4 + 8);
        entryOffset2 = intValue18 + uintValue21 * 0x84;
        floatValue3 = *floatPtr20;
        floatValue4 = *(float *)(entryOffset2 + 0x30);
        floatValue5 = floatPtr20[2];
        floatValue6 = *(float *)(entryOffset2 + 0x38);
        floatValue7 = floatPtr20[1];
        floatValue8 = *(float *)(entryOffset2 + 0x34);
        floatValue9 = floatPtr20[2];
        floatValue10 = *(float *)(entryOffset2 + 0x44);
        floatValue11 = *(float *)(entryOffset2 + 0x40);
        floatValue12 = floatPtr20[1];
        floatValue13 = *(float *)(entryOffset2 + 0x3c);
        floatValue14 = *floatPtr20;
        floatValue15 = *(float *)(entryOffset2 + 0x1c);
        floatValue16 = *(float *)(entryOffset2 + 0x20);
        floatPtr22[-2] = (floatPtr20[1] * *(float *)(entryOffset2 + 0x28) +
                       floatPtr20[2] * *(float *)(intValue18 + 0x2c + uintValue21 * 0x84) +
                       *floatPtr20 * *(float *)(intValue18 + 0x24 + uintValue21 * 0x84) +
                      *(float *)(entryOffset2 + 0x18)) * floatValue2;
        floatPtr22[-1] = (floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue15) * floatValue2;
        *floatPtr22 = (floatValue13 * floatValue14 + floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue16) * floatValue2;
        floatPtr22[4] = floatPtr20[6];
        floatPtr22[5] = floatPtr20[7];
        floatValue2 = floatPtr20[5];
        floatValue3 = *(float *)(entryOffset2 + 0x38);
        floatValue4 = floatPtr20[4];
        floatValue5 = *(float *)(entryOffset2 + 0x34);
        floatValue6 = floatPtr20[3];
        floatValue7 = *(float *)(entryOffset2 + 0x30);
        floatValue8 = *(float *)(entryOffset2 + 0x3c);
        floatValue9 = floatPtr20[3];
        floatValue10 = *(float *)(entryOffset2 + 0x44);
        floatValue11 = floatPtr20[5];
        floatValue12 = *(float *)(entryOffset2 + 0x40);
        floatValue13 = floatPtr20[4];
        intValue23 = intValue23 + -1;
        floatPtr22[1] = floatPtr20[3] * *(float *)(entryOffset2 + 0x24) +
                     *(float *)(entryOffset2 + 0x2c) * floatPtr20[5] + *(float *)(entryOffset2 + 0x28) * floatPtr20[4]
        ;
        floatPtr22[2] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3;
        floatPtr22[3] = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9;
        floatPtr20 = floatPtr20 + 10;
        floatPtr22 = floatPtr22 + 8;
      } while (intValue23 != 0);
    }
    intValue23 = *(int32_t *)(entryOffset + 0xc);
    floatPtr20 = (float *)(*(int32_t *)(entryOffset + 0x18) + *(int32_t *)(entryOffset + 0x10) * 0x28);
    if (0 < intValue23) {
      do {
        uintValue21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr20 + 0x26));
        entryOffset2 = *(int32_t *)(stackInt_4 + 8);
        entryOffset = entryOffset2 + uintValue21 * 0x84;
        floatValue2 = *(float *)(entryOffset + 0x38);
        floatValue3 = floatPtr20[2];
        floatValue4 = *(float *)(entryOffset + 0x34);
        floatValue5 = floatPtr20[1];
        floatValue6 = *(float *)(entryOffset + 0x30);
        floatValue7 = *floatPtr20;
        floatValue8 = *(float *)(entryOffset + 0x44);
        floatValue9 = floatPtr20[2];
        floatValue10 = *(float *)(entryOffset + 0x40);
        floatValue11 = floatPtr20[1];
        floatValue12 = *(float *)(entryOffset + 0x3c);
        floatValue13 = *floatPtr20;
        floatValue14 = *(float *)(entryOffset + 0x1c);
        floatValue15 = *(float *)(entryOffset + 0x20);
        floatValue16 = floatPtr20[8];
        floatPtr22 = (float *)(uintptr_t)(int64_t)(((uint32_t)*(uint16_t *)(floatPtr20 + 9) * 0x20 + entryOffset3));
        intValue23 = intValue23 + -1;
        *floatPtr22 = floatValue16 * (*(float *)(entryOffset + 0x24) * *floatPtr20 +
                             *(float *)(entryOffset2 + 0x28 + uintValue21 * 0x84) * floatPtr20[1] +
                             *(float *)(entryOffset2 + 0x2c + uintValue21 * 0x84) * floatPtr20[2] +
                            *(float *)(entryOffset + 0x18)) + *floatPtr22;
        floatPtr22[1] = floatValue16 * (floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3 + floatValue14) + floatPtr22[1];
        floatPtr22[2] = floatValue16 * (floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9 + floatValue15) +
                     floatPtr22[2];
        floatPtr20 = floatPtr20 + 10;
      } while (intValue23 != 0);
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0x10))(globalData_00bcad90);
      return intValue17;
    }
  }
  else if (0 < intValue23) {
    floatPtr20 = *(float **)(entryOffset + 0x18);
    floatPtr22 = (float *)(entryOffset3 + 8);
    do {
      uintValue21 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr20 + 0x26));
      entryOffset2 = *(int32_t *)(stackInt_4 + 8);
      entryOffset = entryOffset2 + uintValue21 * 0x84;
      floatValue2 = *floatPtr20;
      floatValue3 = *(float *)(entryOffset + 0x30);
      floatValue4 = floatPtr20[2];
      floatValue5 = *(float *)(entryOffset + 0x38);
      floatValue6 = floatPtr20[1];
      floatValue7 = *(float *)(entryOffset + 0x34);
      floatValue8 = floatPtr20[2];
      floatValue9 = *(float *)(entryOffset + 0x44);
      floatValue10 = *(float *)(entryOffset + 0x40);
      floatValue11 = floatPtr20[1];
      floatValue12 = *(float *)(entryOffset + 0x3c);
      floatValue13 = *floatPtr20;
      floatPtr22[-2] = floatPtr20[1] * *(float *)(entryOffset + 0x28) +
                    floatPtr20[2] * *(float *)(entryOffset2 + 0x2c + uintValue21 * 0x84) +
                    *floatPtr20 * *(float *)(entryOffset2 + 0x24 + uintValue21 * 0x84) + *(float *)(entryOffset + 0x18);
      floatPtr22[-1] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3 + *(float *)(entryOffset + 0x1c);
      *floatPtr22 = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9 + *(float *)(entryOffset + 0x20);
      floatValue2 = floatPtr20[5];
      floatValue3 = *(float *)(entryOffset + 0x38);
      floatValue4 = floatPtr20[4];
      floatValue5 = *(float *)(entryOffset + 0x34);
      floatValue6 = floatPtr20[3];
      floatValue7 = *(float *)(entryOffset + 0x30);
      floatValue8 = *(float *)(entryOffset + 0x3c);
      floatValue9 = floatPtr20[3];
      floatValue10 = *(float *)(entryOffset + 0x44);
      floatValue11 = floatPtr20[5];
      floatValue12 = *(float *)(entryOffset + 0x40);
      floatValue13 = floatPtr20[4];
      floatPtr22[1] = floatPtr20[3] * *(float *)(entryOffset + 0x24) +
                   *(float *)(entryOffset + 0x2c) * floatPtr20[5] + *(float *)(entryOffset + 0x28) * floatPtr20[4];
      floatPtr22[2] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3;
      floatPtr22[3] = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9;
      floatPtr22[4] = floatPtr20[6];
      floatPtr22[5] = floatPtr20[7];
      intValue23 = intValue23 + -1;
      floatPtr20 = floatPtr20 + 10;
      floatPtr22 = floatPtr22 + 8;
    } while (intValue23 != 0);
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad90)) + 0x10))(globalData_00bcad90);
  return intValue17;
}
