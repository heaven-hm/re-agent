/*
 * Project I.G.I. (2000) - decompiled function 0045B2F0
 *
 * Name      : Soldier_ThrowUpdate
 * Module    : human
 * Signature : void Soldier_ThrowUpdate(int32_t parameter1,int32_t parameter2)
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

void Soldier_ThrowUpdate(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  CodePointer *codePointer5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  long double floatValue9;
  uint32_t stackUnsignedValue_54;
  uint8_t stackArray_4c [12];
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint8_t stackArray_28 [40];

  unsignedValue3 = *(uint32_t *)(parameter1 + 8);
  integerValue4 = *(int32_t *)(parameter2 + 0x800);
  if ((unsignedValue3 & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    codePointer5 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer5;
    (*codePointer5)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue3 & 0x10000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1e;
    codePointer5 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x78);
    *(CodePointer **)(parameter1 + 0x14) = codePointer5;
    (*codePointer5)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue3 & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x20;
    codePointer5 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x80);
    *(CodePointer **)(parameter1 + 0x14) = codePointer5;
    (*codePointer5)(parameter1,parameter2);
    return;
  }
  integerValue6 = AI_HasTarget(integerValue4);
  if ((integerValue6 == 1) && (*(int32_t *)(parameter2 + 0x538) == 0xb)) {
    integerValue6 = Anim_GetId(parameter2 + 0x68,0);
    if ((*(int32_t *)(parameter2 + 0x53c) == integerValue6) && (*(char *)(parameter2 + 0xd18) == '\0')) {
      unsignedValue7 = Game_GetRandom();
      floatValue8 = (long double)Random_Float(unsignedValue7);
      floatValue1 = *(float *)(integerValue4 + 0x3d9c);
      floatValue2 = *(float *)(integerValue4 + 0x3d98);
      unsignedValue7 = Game_GetRandom();
      floatValue9 = (long double)Random_Float(unsignedValue7);
      integerValue6 = *(int32_t *)(parameter2 + 0x70);
      stackUnsignedValue_54 = (uint32_t)
                  (int64_t)
                  ROUND(floatValue9 * (long double)*(float *)(integerValue4 + 0x3da4) * (long double)30.0 +
                        (long double)*(float *)(integerValue4 + 0x3da0));
      stackDoubleValue_40 = (double)(*(float *)(integerValue6 + 0x858) + (float)*(double *)(parameter2 + 0x20));
      stackDoubleValue_38 = (double)(*(float *)(integerValue6 + 0x85c) + (float)*(double *)(parameter2 + 0x28));
      stackDoubleValue_30 = (double)(*(float *)(integerValue6 + 0x860) + (float)*(double *)(parameter2 + 0x30));
      AI_AimThrow(stackArray_28,stackArray_4c,integerValue4,&stackDoubleValue_40,
                  (float)(floatValue8 * (long double)floatValue1 + (long double)floatValue2));
      unsignedValue7 = WeaponType_Find(*(uint32_t *)(integerValue4 + 0x3e04),stackUnsignedValue_54);
      unsignedValue7 = Script_FormatString(parameter2,&stackDoubleValue_40,stackArray_28,stackArray_4c,unsignedValue7);
      Throwable_Create(unsignedValue7);
      *(uint8_t *)(parameter2 + 0xd18) = 1;
    }
  }
  if ((unsignedValue3 & 1) != 0) {
    if ((unsignedValue3 & 0x2000000) != 0) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 10;
      codePointer5 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x28);
      *(CodePointer **)(parameter1 + 0x14) = codePointer5;
      (*codePointer5)(parameter1,parameter2);
      return;
    }
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer5 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer5;
    (*codePointer5)(parameter1,parameter2);
  }
  return;
}
