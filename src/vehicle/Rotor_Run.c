/*
 * Project I.G.I. (2000) - decompiled function 0042D440
 *
 * Name      : Rotor_Run
 * Module    : vehicle
 * Signature : void Rotor_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Run(int32_t parameter1)
{
  int32_t integerValue1;
  char *codePointer2;
  int32_t *pointerValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  uint32_t stackUnsignedValue_34;
  float stackFloatValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue1 = *(int32_t *)(parameter1 + 0x130);
  codePointer2 = *(char **)(*(int32_t *)(parameter1 + 0x13c) + 0x2d4);
  if ((*codePointer2 != '\0') &&
     (floatValue4 = *(float *)(*(int32_t *)(integerValue1 + 0x1b4) + 8) * *(float *)(integerValue1 + 0x720) * 44.600887,
     floatValue4 != 0.0)) {
    floatValue7 = (long double)0.0;
    stackFloatValue_3c = *(float *)(integerValue1 + 0x74);
    stackUnsignedValue_34 = *(uint32_t *)(integerValue1 + 0x8c);
    stackFloatValue_38 = *(float *)(integerValue1 + 0x80);
    stackFloatValue_30 = *(float *)(integerValue1 + 0x78);
    stackUnsignedValue_28 = *(uint32_t *)(integerValue1 + 0x90);
    stackUnsignedValue_2c = *(uint32_t *)(integerValue1 + 0x84);
    if ((stackFloatValue_3c != 0.0) || (stackFloatValue_38 != 0.0)) {
      stackUnsignedValue_34 = 0;
      floatValue7 = (long double)Vec3_Angle(&stackFloatValue_3c,&stackFloatValue_30);
    }
    floatValue7 = (long double)fcos(floatValue7);
    stackUnsignedValue_c = 0;
    stackUnsignedValue_8 = 0;
    stackUnsignedValue_4 = 0;
    stackUnsignedValue_18 = 0;
    stackFloatValue_14 = (float)(floatValue7 * (long double)floatValue4);
    stackFloatValue_10 = floatValue4;
    ForceAccumulator_Add(integerValue1 + 0xf0,&stackUnsignedValue_18);
  }
  if ((*(float *)(integerValue1 + 0x720) != 0.0) &&
     (((codePointer2[1] != '\0' || (*codePointer2 != '\0')) && (*(int32_t *)(integerValue1 + 0x1b8) == 0)))) {
    stackUnsignedValue_24 = 0;
    stackUnsignedValue_20 = 0x46000000;
    stackUnsignedValue_1c = 0;
    stackFloatValue_30 = 0.0;
    stackUnsignedValue_2c = 0;
    stackUnsignedValue_28 = 0;
    if (codePointer2[1] == '\0') {
      if (*codePointer2 != '\0') {
        stackFloatValue_30 = *(float *)(*(int32_t *)(integerValue1 + 0x1b4) + 8) * *(float *)(integerValue1 + 0x720) * 2.5;
      }
    }
    else {
      stackFloatValue_30 = -(*(float *)(*(int32_t *)(integerValue1 + 0x1b4) + 8) * *(float *)(integerValue1 + 0x720) * 2.5);
    }
    ForceAccumulator_Add(integerValue1 + 0xf0,&stackFloatValue_30);
  }
  *(float *)(parameter1 + 0x138) =
       (float)*(int32_t *)(codePointer2 + 0xc) * *(float *)(codePointer2 + 8) * *(float *)(integerValue1 + 0x720) +
       *(float *)(parameter1 + 0x138);
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer6;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  return;
}
