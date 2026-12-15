/*
 * Project I.G.I. (2000) - decompiled function 004D7070
 *
 * Name      : Bone_Rotate
 * Module    : anim
 * Signature : void Bone_Rotate(int32_t parameter1,float *parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Bone_Rotate(int32_t parameter1,float *parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
{
  float floatValue1;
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
  int32_t integerValue15;
  int32_t integerValue16;

  integerValue16 = *(int32_t *)(parameter1 + 0x74);
  if (parameter3 < parameter4) {
    floatValue1 = *(float *)(parameter1 + 0x50);
    floatValue2 = *(float *)(parameter1 + 0x54);
    floatValue3 = parameter2[2];
    floatValue4 = parameter2[1];
    floatValue5 = parameter2[3];
    floatValue6 = *parameter2;
    floatValue7 = *(float *)(parameter1 + 0x4c);
    floatValue8 = parameter2[1];
    floatValue9 = parameter2[2];
    floatValue10 = (*(float *)(parameter1 + 0x50) + *(float *)(parameter1 + 0x4c)) * (*parameter2 + parameter2[2]);
    floatValue14 = (parameter2[3] + parameter2[1]) * (*(float *)(parameter1 + 0x58) - *(float *)(parameter1 + 0x54));
    floatValue11 = (*(float *)(parameter1 + 0x58) + *(float *)(parameter1 + 0x54)) * (parameter2[3] - parameter2[1]);
    floatValue12 = floatValue11 + floatValue14 + floatValue10;
    floatValue13 = ((parameter2[2] - *parameter2) * (*(float *)(parameter1 + 0x4c) - *(float *)(parameter1 + 0x50)) +
             floatValue12) * 0.5;
    *(float *)(parameter1 + 0x4c) =
         ((parameter2[3] + *parameter2) * (*(float *)(parameter1 + 0x58) + *(float *)(parameter1 + 0x4c)) +
         floatValue13) - floatValue12;
    floatValue11 = (floatValue13 + (*(float *)(parameter1 + 0x54) + *(float *)(parameter1 + 0x50)) * (floatValue5 - floatValue6))
             - floatValue11;
    *(float *)(parameter1 + 0x50) = floatValue11;
    floatValue14 = (floatValue13 + (floatValue8 + floatValue9) * (*(float *)(parameter1 + 0x58) - floatValue7)) - floatValue14;
    *(float *)(parameter1 + 0x54) = floatValue14;
    floatValue10 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue13) - floatValue10;
    *(float *)(parameter1 + 0x58) = floatValue10;
    integerValue15 = *(int32_t *)(parameter1 + 0x5c) + (int32_t)parameter2[4] + 1;
    *(int32_t *)(parameter1 + 0x5c) = integerValue15;
    if (1000 < integerValue15) {
      *(uint32_t *)(parameter1 + 0x5c) = 0;
      floatValue1 = 1.0 / SQRT(*(float *)(parameter1 + 0x4c) * *(float *)(parameter1 + 0x4c) +
                         floatValue11 * floatValue11 + floatValue14 * floatValue14 + floatValue10 * floatValue10);
      *(float *)(parameter1 + 0x4c) = *(float *)(parameter1 + 0x4c) * floatValue1;
      *(float *)(parameter1 + 0x50) = floatValue11 * floatValue1;
      *(float *)(parameter1 + 0x54) = floatValue14 * floatValue1;
      *(float *)(parameter1 + 0x58) = floatValue10 * floatValue1;
    }
    if (integerValue16 != 0) {
      floatValue2 = -*(float *)(integerValue16 + 0x4c);
      floatValue8 = -*(float *)(integerValue16 + 0x50);
      floatValue9 = -*(float *)(integerValue16 + 0x54);
      floatValue1 = *(float *)(integerValue16 + 0x58);
      integerValue15 = *(int32_t *)(integerValue16 + 0x5c);
      floatValue4 = (*(float *)(parameter1 + 0x50) + *(float *)(parameter1 + 0x4c)) * (floatValue9 + floatValue2);
      floatValue7 = (floatValue1 + floatValue8) * (*(float *)(parameter1 + 0x58) - *(float *)(parameter1 + 0x54));
      floatValue3 = (floatValue1 - floatValue8) * (*(float *)(parameter1 + 0x58) + *(float *)(parameter1 + 0x54));
      floatValue5 = floatValue3 + floatValue7 + floatValue4;
      floatValue6 = ((*(float *)(parameter1 + 0x4c) - *(float *)(parameter1 + 0x50)) * (floatValue9 - floatValue2) + floatValue5)
              * 0.5;
      floatValue5 = ((floatValue1 + floatValue2) * (*(float *)(parameter1 + 0x58) + *(float *)(parameter1 + 0x4c)) + floatValue6)
              - floatValue5;
      *(float *)(parameter1 + 0x60) = floatValue5;
      floatValue3 = ((floatValue1 - floatValue2) * (*(float *)(parameter1 + 0x54) + *(float *)(parameter1 + 0x50)) + floatValue6)
              - floatValue3;
      *(float *)(parameter1 + 100) = floatValue3;
      floatValue7 = ((floatValue9 + floatValue8) * (*(float *)(parameter1 + 0x58) - *(float *)(parameter1 + 0x4c)) + floatValue6)
              - floatValue7;
      *(float *)(parameter1 + 0x68) = floatValue7;
      integerValue15 = *(int32_t *)(parameter1 + 0x5c) + 1 + integerValue15;
      *(int32_t *)(parameter1 + 0x70) = integerValue15;
      floatValue4 = ((floatValue9 - floatValue8) * (*(float *)(parameter1 + 0x50) - *(float *)(parameter1 + 0x54)) + floatValue6)
              - floatValue4;
      *(float *)(parameter1 + 0x6c) = floatValue4;
      if (1000 < integerValue15) {
        *(uint32_t *)(parameter1 + 0x70) = 0;
        floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 + floatValue3 * floatValue3 + floatValue7 * floatValue7 + floatValue4 * floatValue4);
        *(float *)(parameter1 + 0x60) = floatValue5 * floatValue1;
        *(float *)(parameter1 + 100) = floatValue3 * floatValue1;
        *(float *)(parameter1 + 0x68) = floatValue7 * floatValue1;
        *(float *)(parameter1 + 0x6c) = floatValue4 * floatValue1;
      }
    }
    floatValue1 = *(float *)(parameter1 + 0x4c) * *(float *)(parameter1 + 0x4c);
    *(uint32_t *)(parameter1 + 0x48) = *(uint32_t *)(parameter1 + 0x5c);
    floatValue2 = *(float *)(parameter1 + 0x50) * *(float *)(parameter1 + 0x4c);
    floatValue2 = floatValue2 + floatValue2;
    floatValue4 = *(float *)(parameter1 + 0x54) * *(float *)(parameter1 + 0x4c);
    floatValue4 = floatValue4 + floatValue4;
    floatValue5 = *(float *)(parameter1 + 0x58) * *(float *)(parameter1 + 0x4c);
    floatValue5 = floatValue5 + floatValue5;
    floatValue6 = *(float *)(parameter1 + 0x50) * *(float *)(parameter1 + 0x50);
    floatValue6 = floatValue6 + floatValue6;
    floatValue7 = *(float *)(parameter1 + 0x54) * *(float *)(parameter1 + 0x50);
    floatValue7 = floatValue7 + floatValue7;
    floatValue8 = *(float *)(parameter1 + 0x58) * *(float *)(parameter1 + 0x50);
    floatValue8 = floatValue8 + floatValue8;
    floatValue9 = *(float *)(parameter1 + 0x54) * *(float *)(parameter1 + 0x54);
    floatValue9 = floatValue9 + floatValue9;
    floatValue3 = *(float *)(parameter1 + 0x58) * *(float *)(parameter1 + 0x54);
    floatValue3 = floatValue3 + floatValue3;
    *(float *)(parameter1 + 0x24) = (1.0 - floatValue6) - floatValue9;
    *(float *)(parameter1 + 0x28) = floatValue2 - floatValue3;
    *(float *)(parameter1 + 0x2c) = floatValue8 + floatValue4;
    *(float *)(parameter1 + 0x30) = floatValue3 + floatValue2;
    floatValue1 = 1.0 - (floatValue1 + floatValue1);
    *(float *)(parameter1 + 0x34) = floatValue1 - floatValue9;
    *(float *)(parameter1 + 0x38) = floatValue7 - floatValue5;
    *(float *)(parameter1 + 0x3c) = floatValue4 - floatValue8;
    *(float *)(parameter1 + 0x40) = floatValue7 + floatValue5;
    *(float *)(parameter1 + 0x44) = floatValue1 - floatValue6;
  }
  if (parameter3 < parameter5) {
    floatValue1 = *(float *)(integerValue16 + 0x38);
    floatValue2 = *(float *)(integerValue16 + 0x34);
    floatValue3 = *(float *)(integerValue16 + 0x30);
    floatValue4 = *(float *)(integerValue16 + 0x44);
    floatValue5 = *(float *)(integerValue16 + 0x40);
    floatValue6 = *(float *)(integerValue16 + 0x3c);
    floatValue7 = *(float *)(integerValue16 + 0x1c);
    floatValue8 = *(float *)(integerValue16 + 0x20);
    *(float *)(parameter1 + 0x18) =
         *(float *)(integerValue16 + 0x24) * *(float *)(parameter1 + 8) +
         *(float *)(integerValue16 + 0x28) * *(float *)(parameter1 + 0xc) +
         *(float *)(integerValue16 + 0x2c) * *(float *)(parameter1 + 0x10) + *(float *)(integerValue16 + 0x18);
    *(float *)(parameter1 + 0x1c) =
         floatValue3 * *(float *)(parameter1 + 8) +
         floatValue2 * *(float *)(parameter1 + 0xc) + floatValue1 * *(float *)(parameter1 + 0x10) + floatValue7;
    *(float *)(parameter1 + 0x20) =
         floatValue6 * *(float *)(parameter1 + 8) +
         floatValue5 * *(float *)(parameter1 + 0xc) + floatValue4 * *(float *)(parameter1 + 0x10) + floatValue8;
    if ((parameter3 < parameter5 + -1) && (integerValue16 = *(int32_t *)(parameter1 + 0x78), integerValue16 != 0)) {
      do {
        Bone_Rotate(integerValue16,parameter2,parameter3 + 1,parameter4,parameter5);
        integerValue16 = *(int32_t *)(integerValue16 + 0x7c);
      } while (integerValue16 != 0);
    }
  }
  return;
}
