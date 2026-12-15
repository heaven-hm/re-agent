/*
 * Project I.G.I. (2000) - decompiled function 004FC8E0
 *
 * Name      : Body_ApplyImpulse
 * Module    : human
 * Signature : void Body_ApplyImpulse(int32_t parameter1,float *parameter2,float *parameter3,float *parameter4,float parameter5, uint32_t parameter6,float parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_ApplyImpulse(int32_t parameter1,float *parameter2,float *parameter3,float *parameter4,float parameter5, uint32_t parameter6,float parameter7)
{
  float *floatPointer1;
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
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  floatValue10 = *(float *)(parameter1 + 4);
  Matrix_SetScale(&localValue_28,*(uint32_t *)(parameter1 + 0xc),*(uint32_t *)(parameter1 + 0x10),
              *(uint32_t *)(parameter1 + 0x14));
  floatValue2 = parameter4[1] * parameter3[2] - parameter3[1] * parameter4[2];
  floatValue5 = -(*parameter4 * parameter3[2] - *parameter3 * parameter4[2]);
  floatValue6 = parameter3[1] * *parameter4 - *parameter3 * parameter4[1];
  floatValue4 = floatValue5 * parameter2[3] + floatValue6 * parameter2[6] + floatValue2 * *parameter2;
  floatValue3 = floatValue5 * parameter2[4] + floatValue6 * parameter2[7] + floatValue2 * parameter2[1];
  floatValue2 = floatValue5 * parameter2[5] + floatValue6 * parameter2[8] + floatValue2 * parameter2[2];
  floatValue6 = localValue_28 * floatValue4 + localValue_24 * floatValue3 + localValue_20 * floatValue2;
  floatValue5 = localValue_1c * floatValue4 + localValue_18 * floatValue3 + localValue_14 * floatValue2;
  floatValue2 = localValue_10 * floatValue4 + localValue_c * floatValue3 + floatValue2 * localValue_8;
  floatValue4 = floatValue2 * parameter2[2] + floatValue6 * *parameter2 + floatValue5 * parameter2[1];
  floatValue3 = floatValue2 * parameter2[5] + floatValue6 * parameter2[3] + floatValue5 * parameter2[4];
  floatValue2 = floatValue2 * parameter2[8] + floatValue6 * parameter2[6] + floatValue5 * parameter2[7];
  floatValue11 = -((parameter7 + 1.0) * parameter5) /
           ((floatValue4 * parameter4[1] - floatValue3 * *parameter4) * parameter3[2] +
            (floatValue3 * parameter4[2] - floatValue2 * parameter4[1]) * *parameter3 +
            -(floatValue4 * parameter4[2] - floatValue2 * *parameter4) * parameter3[1] + floatValue10);
  floatValue12 = *parameter3 * floatValue11;
  floatValue13 = parameter3[1] * floatValue11;
  floatValue11 = parameter3[2] * floatValue11;
  floatValue7 = floatValue11 * parameter4[1] - floatValue13 * parameter4[2];
  floatValue8 = -(floatValue11 * *parameter4 - floatValue12 * parameter4[2]);
  floatValue9 = floatValue13 * *parameter4 - floatValue12 * parameter4[1];
  floatValue10 = parameter2[7];
  floatValue2 = parameter2[4];
  floatValue3 = parameter2[1];
  floatValue4 = parameter2[2];
  floatValue5 = parameter2[8];
  floatValue6 = parameter2[5];
  floatValue14 = floatValue7 * *parameter2 + floatValue8 * parameter2[3] + floatValue9 * parameter2[6] + *(float *)(parameter1 + 0x30);
  *(float *)(parameter1 + 0x30) = floatValue14;
  floatValue2 = floatValue7 * floatValue3 + floatValue8 * floatValue2 + floatValue9 * floatValue10 + *(float *)(parameter1 + 0x34);
  *(float *)(parameter1 + 0x34) = floatValue2;
  floatValue10 = floatValue8 * floatValue6 + floatValue9 * floatValue5 + floatValue7 * floatValue4 + *(float *)(parameter1 + 0x38);
  *(float *)(parameter1 + 0x38) = floatValue10;
  floatPointer1 = (float *)(parameter1 + 0x48);
  *floatPointer1 = floatValue14 * localValue_28 + floatValue2 * localValue_24 + floatValue10 * localValue_20;
  *(float *)(parameter1 + 0x4c) = floatValue14 * localValue_1c + floatValue2 * localValue_18 + floatValue10 * localValue_14;
  *(float *)(parameter1 + 0x50) = floatValue14 * localValue_10 + floatValue2 * localValue_c + floatValue10 * localValue_8;
  floatValue10 = parameter2[4];
  floatValue2 = parameter2[5];
  floatValue3 = *floatPointer1;
  floatValue4 = parameter2[3];
  floatValue5 = parameter2[7];
  floatValue6 = *(float *)(parameter1 + 0x4c);
  floatValue7 = parameter2[8];
  floatValue8 = *floatPointer1;
  floatValue9 = parameter2[6];
  *floatPointer1 = parameter2[2] * *(float *)(parameter1 + 0x50) +
            *parameter2 * *floatPointer1 + parameter2[1] * *(float *)(parameter1 + 0x4c);
  *(float *)(parameter1 + 0x4c) =
       floatValue3 * floatValue4 + *(float *)(parameter1 + 0x50) * floatValue2 + floatValue10 * *(float *)(parameter1 + 0x4c);
  *(float *)(parameter1 + 0x50) = floatValue8 * floatValue9 + *(float *)(parameter1 + 0x50) * floatValue7 + floatValue5 * floatValue6;
  *(float *)(parameter1 + 0x18) = *(float *)(parameter1 + 0x18) + floatValue12 * *(float *)(parameter1 + 4);
  *(float *)(parameter1 + 0x1c) = *(float *)(parameter1 + 0x1c) + floatValue13 * *(float *)(parameter1 + 4);
  *(float *)(parameter1 + 0x20) = *(float *)(parameter1 + 0x20) + floatValue11 * *(float *)(parameter1 + 4);
  Body_Update(parameter1);
  return;
}
