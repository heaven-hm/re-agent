/*
 * Project I.G.I. (2000) - decompiled function 004D7070
 *
 * Name      : Bone_Rotate
 * Module    : anim
 * Signature : void Bone_Rotate(Bone * bone, const Quat * quat2, int intValue, int intValue2, int intValue3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Bone_Rotate(Bone * bone, const Quat * quat2, int intValue, int intValue2, int intValue3)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(bone));
  float * quat = (float *)igi_ptr((uintptr_t)(quat2));
  int32_t depth = (int32_t)(intValue);
  int32_t rotDepth = (int32_t)(intValue2);
  int32_t posDepth = (int32_t)(intValue3);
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
  int32_t intValue15;
  int32_t intValue16;

  intValue16 = *(int32_t *)(valueB + 0x74);
  if (depth < rotDepth) {
    floatValue1 = *(float *)(valueB + 0x50);
    floatValue2 = *(float *)(valueB + 0x54);
    floatValue3 = quat[2];
    floatValue4 = quat[1];
    floatValue5 = quat[3];
    floatValue6 = *quat;
    floatValue7 = *(float *)(valueB + 0x4c);
    floatValue8 = quat[1];
    floatValue9 = quat[2];
    floatValue10 = (*(float *)(valueB + 0x50) + *(float *)(valueB + 0x4c)) * (*quat + quat[2]);
    floatValue14 = (quat[3] + quat[1]) * (*(float *)(valueB + 0x58) - *(float *)(valueB + 0x54));
    floatValue11 = (*(float *)(valueB + 0x58) + *(float *)(valueB + 0x54)) * (quat[3] - quat[1]);
    floatValue12 = floatValue11 + floatValue14 + floatValue10;
    floatValue13 = ((quat[2] - *quat) * (*(float *)(valueB + 0x4c) - *(float *)(valueB + 0x50)) +
             floatValue12) * 0.5;
    *(float *)(valueB + 0x4c) =
         ((quat[3] + *quat) * (*(float *)(valueB + 0x58) + *(float *)(valueB + 0x4c)) +
         floatValue13) - floatValue12;
    floatValue11 = (floatValue13 + (*(float *)(valueB + 0x54) + *(float *)(valueB + 0x50)) * (floatValue5 - floatValue6))
             - floatValue11;
    *(float *)(valueB + 0x50) = floatValue11;
    floatValue14 = (floatValue13 + (floatValue8 + floatValue9) * (*(float *)(valueB + 0x58) - floatValue7)) - floatValue14;
    *(float *)(valueB + 0x54) = floatValue14;
    floatValue10 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue13) - floatValue10;
    *(float *)(valueB + 0x58) = floatValue10;
    intValue15 = *(int32_t *)(valueB + 0x5c) + (int32_t)quat[4] + 1;
    *(int32_t *)(valueB + 0x5c) = intValue15;
    if (1000 < intValue15) {
      *(uint32_t *)(valueB + 0x5c) = 0;
      floatValue1 = 1.0 / SQRT(*(float *)(valueB + 0x4c) * *(float *)(valueB + 0x4c) +
                         floatValue11 * floatValue11 + floatValue14 * floatValue14 + floatValue10 * floatValue10);
      *(float *)(valueB + 0x4c) = *(float *)(valueB + 0x4c) * floatValue1;
      *(float *)(valueB + 0x50) = floatValue11 * floatValue1;
      *(float *)(valueB + 0x54) = floatValue14 * floatValue1;
      *(float *)(valueB + 0x58) = floatValue10 * floatValue1;
    }
    if (intValue16 != 0) {
      floatValue2 = -*(float *)(intValue16 + 0x4c);
      floatValue8 = -*(float *)(intValue16 + 0x50);
      floatValue9 = -*(float *)(intValue16 + 0x54);
      floatValue1 = *(float *)(intValue16 + 0x58);
      intValue15 = *(int32_t *)(intValue16 + 0x5c);
      floatValue4 = (*(float *)(valueB + 0x50) + *(float *)(valueB + 0x4c)) * (floatValue9 + floatValue2);
      floatValue7 = (floatValue1 + floatValue8) * (*(float *)(valueB + 0x58) - *(float *)(valueB + 0x54));
      floatValue3 = (floatValue1 - floatValue8) * (*(float *)(valueB + 0x58) + *(float *)(valueB + 0x54));
      floatValue5 = floatValue3 + floatValue7 + floatValue4;
      floatValue6 = ((*(float *)(valueB + 0x4c) - *(float *)(valueB + 0x50)) * (floatValue9 - floatValue2) + floatValue5)
              * 0.5;
      floatValue5 = ((floatValue1 + floatValue2) * (*(float *)(valueB + 0x58) + *(float *)(valueB + 0x4c)) + floatValue6)
              - floatValue5;
      *(float *)(valueB + 0x60) = floatValue5;
      floatValue3 = ((floatValue1 - floatValue2) * (*(float *)(valueB + 0x54) + *(float *)(valueB + 0x50)) + floatValue6)
              - floatValue3;
      *(float *)(valueB + 100) = floatValue3;
      floatValue7 = ((floatValue9 + floatValue8) * (*(float *)(valueB + 0x58) - *(float *)(valueB + 0x4c)) + floatValue6)
              - floatValue7;
      *(float *)(valueB + 0x68) = floatValue7;
      intValue15 = *(int32_t *)(valueB + 0x5c) + 1 + intValue15;
      *(int32_t *)(valueB + 0x70) = intValue15;
      floatValue4 = ((floatValue9 - floatValue8) * (*(float *)(valueB + 0x50) - *(float *)(valueB + 0x54)) + floatValue6)
              - floatValue4;
      *(float *)(valueB + 0x6c) = floatValue4;
      if (1000 < intValue15) {
        *(uint32_t *)(valueB + 0x70) = 0;
        floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 + floatValue3 * floatValue3 + floatValue7 * floatValue7 + floatValue4 * floatValue4);
        *(float *)(valueB + 0x60) = floatValue5 * floatValue1;
        *(float *)(valueB + 100) = floatValue3 * floatValue1;
        *(float *)(valueB + 0x68) = floatValue7 * floatValue1;
        *(float *)(valueB + 0x6c) = floatValue4 * floatValue1;
      }
    }
    floatValue1 = *(float *)(valueB + 0x4c) * *(float *)(valueB + 0x4c);
    *(uint32_t *)(valueB + 0x48) = *(uint32_t *)(valueB + 0x5c);
    floatValue2 = *(float *)(valueB + 0x50) * *(float *)(valueB + 0x4c);
    floatValue2 = floatValue2 + floatValue2;
    floatValue4 = *(float *)(valueB + 0x54) * *(float *)(valueB + 0x4c);
    floatValue4 = floatValue4 + floatValue4;
    floatValue5 = *(float *)(valueB + 0x58) * *(float *)(valueB + 0x4c);
    floatValue5 = floatValue5 + floatValue5;
    floatValue6 = *(float *)(valueB + 0x50) * *(float *)(valueB + 0x50);
    floatValue6 = floatValue6 + floatValue6;
    floatValue7 = *(float *)(valueB + 0x54) * *(float *)(valueB + 0x50);
    floatValue7 = floatValue7 + floatValue7;
    floatValue8 = *(float *)(valueB + 0x58) * *(float *)(valueB + 0x50);
    floatValue8 = floatValue8 + floatValue8;
    floatValue9 = *(float *)(valueB + 0x54) * *(float *)(valueB + 0x54);
    floatValue9 = floatValue9 + floatValue9;
    floatValue3 = *(float *)(valueB + 0x58) * *(float *)(valueB + 0x54);
    floatValue3 = floatValue3 + floatValue3;
    *(float *)(valueB + 0x24) = (1.0 - floatValue6) - floatValue9;
    *(float *)(valueB + 0x28) = floatValue2 - floatValue3;
    *(float *)(valueB + 0x2c) = floatValue8 + floatValue4;
    *(float *)(valueB + 0x30) = floatValue3 + floatValue2;
    floatValue1 = 1.0 - (floatValue1 + floatValue1);
    *(float *)(valueB + 0x34) = floatValue1 - floatValue9;
    *(float *)(valueB + 0x38) = floatValue7 - floatValue5;
    *(float *)(valueB + 0x3c) = floatValue4 - floatValue8;
    *(float *)(valueB + 0x40) = floatValue7 + floatValue5;
    *(float *)(valueB + 0x44) = floatValue1 - floatValue6;
  }
  if (depth < posDepth) {
    floatValue1 = *(float *)(intValue16 + 0x38);
    floatValue2 = *(float *)(intValue16 + 0x34);
    floatValue3 = *(float *)(intValue16 + 0x30);
    floatValue4 = *(float *)(intValue16 + 0x44);
    floatValue5 = *(float *)(intValue16 + 0x40);
    floatValue6 = *(float *)(intValue16 + 0x3c);
    floatValue7 = *(float *)(intValue16 + 0x1c);
    floatValue8 = *(float *)(intValue16 + 0x20);
    *(float *)(valueB + 0x18) =
         *(float *)(intValue16 + 0x24) * *(float *)(valueB + 8) +
         *(float *)(intValue16 + 0x28) * *(float *)(valueB + 0xc) +
         *(float *)(intValue16 + 0x2c) * *(float *)(valueB + 0x10) + *(float *)(intValue16 + 0x18);
    *(float *)(valueB + 0x1c) =
         floatValue3 * *(float *)(valueB + 8) +
         floatValue2 * *(float *)(valueB + 0xc) + floatValue1 * *(float *)(valueB + 0x10) + floatValue7;
    *(float *)(valueB + 0x20) =
         floatValue6 * *(float *)(valueB + 8) +
         floatValue5 * *(float *)(valueB + 0xc) + floatValue4 * *(float *)(valueB + 0x10) + floatValue8;
    if ((depth < posDepth + -1) && (intValue16 = *(int32_t *)(valueB + 0x78), intValue16 != 0)) {
      do {
        ((uint32_t (*)())Bone_Rotate)(intValue16,quat,depth + 1,rotDepth,posDepth);
        intValue16 = *(int32_t *)(intValue16 + 0x7c);
      } while (intValue16 != 0);
    }
  }
  return;

}
