/*
 * Project I.G.I. (2000) - decompiled function 0049B700
 *
 * Name      : BoneMesh_Skin
 * Module    : anim
 * Signature : int32_t BoneMesh_Skin(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneMesh_Skin(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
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
  int32_t integerValue17;
  int32_t integerValue18;
  int32_t integerValue19;
  float *floatPointer20;
  uint32_t unsignedValue21;
  float *floatPointer22;
  int32_t integerValue23;
  int32_t unaffectedRegister;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_4;

  integerValue1 = parameter1;
  integerValue17 = *(int32_t *)(parameter1 + 0x10);
  if (4000 < integerValue17) {
    Error_Show(string_Bone_model_too_large_Model_s_h_00543d04,parameter2 + 0x14,integerValue17);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (globalData_00bcad94 < integerValue17 + globalData_00bcad98) {
    integerValue19 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x2020,&parameter1,0);
    integerValue23 = *(int32_t *)(integerValue1 + 0x10);
    integerValue17 = 0;
  }
  else {
    integerValue19 = (**(CodePointer **)(*globalData_00bcad90 + 0xc))(globalData_00bcad90,0x1020,&parameter1,0);
    stackIntegerValue_c = stackIntegerValue_c + globalData_00bcad98 * 0x20;
    integerValue23 = globalData_00bcad98 + *(int32_t *)(integerValue1 + 0x10);
    integerValue17 = globalData_00bcad98;
  }
  globalData_00bcad98 = integerValue23;
  if ((integerValue19 != 0) || (stackIntegerValue_c == 0)) {
    return integerValue17;
  }
  integerValue23 = *(int32_t *)(integerValue1 + 0x10);
  if (unaffectedRegister == 0) {
    if (0 < integerValue23) {
      floatPointer20 = *(float **)(integerValue1 + 0x18);
      floatPointer22 = (float *)(stackIntegerValue_c + 8);
      do {
        unsignedValue21 = (uint32_t)*(uint16_t *)((int32_t)floatPointer20 + 0x26);
        floatValue2 = floatPointer20[8];
        integerValue18 = *(int32_t *)(stackIntegerValue_4 + 8);
        integerValue19 = integerValue18 + unsignedValue21 * 0x84;
        floatValue3 = *floatPointer20;
        floatValue4 = *(float *)(integerValue19 + 0x30);
        floatValue5 = floatPointer20[2];
        floatValue6 = *(float *)(integerValue19 + 0x38);
        floatValue7 = floatPointer20[1];
        floatValue8 = *(float *)(integerValue19 + 0x34);
        floatValue9 = floatPointer20[2];
        floatValue10 = *(float *)(integerValue19 + 0x44);
        floatValue11 = *(float *)(integerValue19 + 0x40);
        floatValue12 = floatPointer20[1];
        floatValue13 = *(float *)(integerValue19 + 0x3c);
        floatValue14 = *floatPointer20;
        floatValue15 = *(float *)(integerValue19 + 0x1c);
        floatValue16 = *(float *)(integerValue19 + 0x20);
        floatPointer22[-2] = (floatPointer20[1] * *(float *)(integerValue19 + 0x28) +
                       floatPointer20[2] * *(float *)(integerValue18 + 0x2c + unsignedValue21 * 0x84) +
                       *floatPointer20 * *(float *)(integerValue18 + 0x24 + unsignedValue21 * 0x84) +
                      *(float *)(integerValue19 + 0x18)) * floatValue2;
        floatPointer22[-1] = (floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue15) * floatValue2;
        *floatPointer22 = (floatValue13 * floatValue14 + floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue16) * floatValue2;
        floatPointer22[4] = floatPointer20[6];
        floatPointer22[5] = floatPointer20[7];
        floatValue2 = floatPointer20[5];
        floatValue3 = *(float *)(integerValue19 + 0x38);
        floatValue4 = floatPointer20[4];
        floatValue5 = *(float *)(integerValue19 + 0x34);
        floatValue6 = floatPointer20[3];
        floatValue7 = *(float *)(integerValue19 + 0x30);
        floatValue8 = *(float *)(integerValue19 + 0x3c);
        floatValue9 = floatPointer20[3];
        floatValue10 = *(float *)(integerValue19 + 0x44);
        floatValue11 = floatPointer20[5];
        floatValue12 = *(float *)(integerValue19 + 0x40);
        floatValue13 = floatPointer20[4];
        integerValue23 = integerValue23 + -1;
        floatPointer22[1] = floatPointer20[3] * *(float *)(integerValue19 + 0x24) +
                     *(float *)(integerValue19 + 0x2c) * floatPointer20[5] + *(float *)(integerValue19 + 0x28) * floatPointer20[4]
        ;
        floatPointer22[2] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3;
        floatPointer22[3] = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9;
        floatPointer20 = floatPointer20 + 10;
        floatPointer22 = floatPointer22 + 8;
      } while (integerValue23 != 0);
    }
    integerValue23 = *(int32_t *)(integerValue1 + 0xc);
    floatPointer20 = (float *)(*(int32_t *)(integerValue1 + 0x18) + *(int32_t *)(integerValue1 + 0x10) * 0x28);
    if (0 < integerValue23) {
      do {
        unsignedValue21 = (uint32_t)*(uint16_t *)((int32_t)floatPointer20 + 0x26);
        integerValue19 = *(int32_t *)(stackIntegerValue_4 + 8);
        integerValue1 = integerValue19 + unsignedValue21 * 0x84;
        floatValue2 = *(float *)(integerValue1 + 0x38);
        floatValue3 = floatPointer20[2];
        floatValue4 = *(float *)(integerValue1 + 0x34);
        floatValue5 = floatPointer20[1];
        floatValue6 = *(float *)(integerValue1 + 0x30);
        floatValue7 = *floatPointer20;
        floatValue8 = *(float *)(integerValue1 + 0x44);
        floatValue9 = floatPointer20[2];
        floatValue10 = *(float *)(integerValue1 + 0x40);
        floatValue11 = floatPointer20[1];
        floatValue12 = *(float *)(integerValue1 + 0x3c);
        floatValue13 = *floatPointer20;
        floatValue14 = *(float *)(integerValue1 + 0x1c);
        floatValue15 = *(float *)(integerValue1 + 0x20);
        floatValue16 = floatPointer20[8];
        floatPointer22 = (float *)((uint32_t)*(uint16_t *)(floatPointer20 + 9) * 0x20 + stackIntegerValue_c);
        integerValue23 = integerValue23 + -1;
        *floatPointer22 = floatValue16 * (*(float *)(integerValue1 + 0x24) * *floatPointer20 +
                             *(float *)(integerValue19 + 0x28 + unsignedValue21 * 0x84) * floatPointer20[1] +
                             *(float *)(integerValue19 + 0x2c + unsignedValue21 * 0x84) * floatPointer20[2] +
                            *(float *)(integerValue1 + 0x18)) + *floatPointer22;
        floatPointer22[1] = floatValue16 * (floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3 + floatValue14) + floatPointer22[1];
        floatPointer22[2] = floatValue16 * (floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9 + floatValue15) +
                     floatPointer22[2];
        floatPointer20 = floatPointer20 + 10;
      } while (integerValue23 != 0);
      (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
      return integerValue17;
    }
  }
  else if (0 < integerValue23) {
    floatPointer20 = *(float **)(integerValue1 + 0x18);
    floatPointer22 = (float *)(stackIntegerValue_c + 8);
    do {
      unsignedValue21 = (uint32_t)*(uint16_t *)((int32_t)floatPointer20 + 0x26);
      integerValue19 = *(int32_t *)(stackIntegerValue_4 + 8);
      integerValue1 = integerValue19 + unsignedValue21 * 0x84;
      floatValue2 = *floatPointer20;
      floatValue3 = *(float *)(integerValue1 + 0x30);
      floatValue4 = floatPointer20[2];
      floatValue5 = *(float *)(integerValue1 + 0x38);
      floatValue6 = floatPointer20[1];
      floatValue7 = *(float *)(integerValue1 + 0x34);
      floatValue8 = floatPointer20[2];
      floatValue9 = *(float *)(integerValue1 + 0x44);
      floatValue10 = *(float *)(integerValue1 + 0x40);
      floatValue11 = floatPointer20[1];
      floatValue12 = *(float *)(integerValue1 + 0x3c);
      floatValue13 = *floatPointer20;
      floatPointer22[-2] = floatPointer20[1] * *(float *)(integerValue1 + 0x28) +
                    floatPointer20[2] * *(float *)(integerValue19 + 0x2c + unsignedValue21 * 0x84) +
                    *floatPointer20 * *(float *)(integerValue19 + 0x24 + unsignedValue21 * 0x84) + *(float *)(integerValue1 + 0x18);
      floatPointer22[-1] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3 + *(float *)(integerValue1 + 0x1c);
      *floatPointer22 = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9 + *(float *)(integerValue1 + 0x20);
      floatValue2 = floatPointer20[5];
      floatValue3 = *(float *)(integerValue1 + 0x38);
      floatValue4 = floatPointer20[4];
      floatValue5 = *(float *)(integerValue1 + 0x34);
      floatValue6 = floatPointer20[3];
      floatValue7 = *(float *)(integerValue1 + 0x30);
      floatValue8 = *(float *)(integerValue1 + 0x3c);
      floatValue9 = floatPointer20[3];
      floatValue10 = *(float *)(integerValue1 + 0x44);
      floatValue11 = floatPointer20[5];
      floatValue12 = *(float *)(integerValue1 + 0x40);
      floatValue13 = floatPointer20[4];
      floatPointer22[1] = floatPointer20[3] * *(float *)(integerValue1 + 0x24) +
                   *(float *)(integerValue1 + 0x2c) * floatPointer20[5] + *(float *)(integerValue1 + 0x28) * floatPointer20[4];
      floatPointer22[2] = floatValue6 * floatValue7 + floatValue4 * floatValue5 + floatValue2 * floatValue3;
      floatPointer22[3] = floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue8 * floatValue9;
      floatPointer22[4] = floatPointer20[6];
      floatPointer22[5] = floatPointer20[7];
      integerValue23 = integerValue23 + -1;
      floatPointer20 = floatPointer20 + 10;
      floatPointer22 = floatPointer22 + 8;
    } while (integerValue23 != 0);
  }
  (**(CodePointer **)(*globalData_00bcad90 + 0x10))(globalData_00bcad90);
  return integerValue17;
}
