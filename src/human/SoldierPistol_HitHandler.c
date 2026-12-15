/*
 * Project I.G.I. (2000) - decompiled function 0045A230
 *
 * Name      : SoldierPistol_HitHandler
 * Module    : human
 * Signature : void SoldierPistol_HitHandler(float parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_HitHandler(float parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  uint8_t stackArray_34 [24];
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint8_t *stackUnsignedPointer_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedPointer5 = parameter2;
  integerValue4 = (int32_t)parameter1;
  characterValue2 = '\0';
  integerValue6 = *(int32_t *)((int32_t)parameter1 + 0x800);
  floatPointer1 = (float *)((int32_t)parameter1 + 0x254);
  if ((integerValue6 == 0) || (characterValue2 = *(char *)(integerValue6 + 0x3abd), *(char *)(integerValue6 + 0x3abc) == '\0')) {
    integerValue6 = Human_ResolveHitZone(parameter1,parameter2);
    *(int32_t *)((int32_t)parameter1 + 0x2e8) = integerValue6;
    Human_GetLimbDamageRecord(floatPointer1,integerValue6);
    if (((integerValue6 == 0xf) || (integerValue6 == 0x10)) && (characterValue2 != '\0')) {
      parameter1 = (float)parameter2[1];
    }
    else {
      parameter1 = *(float *)((int32_t)parameter1 + 0x264 + integerValue6 * 8) * (float)parameter2[1];
    }
    *(float *)(integerValue4 + 0x260 + integerValue6 * 8) = parameter1 + *(float *)(integerValue4 + 0x260 + integerValue6 * 8);
    *floatPointer1 = parameter1 + *floatPointer1;
    Human_Bleed(integerValue4,parameter2 + 2,*parameter2);
    parameter1 = parameter1 + *(float *)(integerValue4 + 0xd08);
    unsignedValue3 = *(uint32_t *)(integerValue4 + 0x2f4);
    *(float *)(integerValue4 + 0xd08) = parameter1;
    if (*(float *)(integerValue4 + 600) <= *floatPointer1) {
      *(double *)(integerValue4 + 0xd20) = (double)(float)parameter2[2];
      *(double *)(integerValue4 + 0xd28) = (double)(float)parameter2[3];
      *(double *)(integerValue4 + 0xd30) = (double)(float)parameter2[4];
      if (*(int32_t *)(parameter2[6] + 0x610) == 2) {
        *(uint32_t *)(integerValue4 + 0xd1c) = 1;
      }
      else {
        *(uint32_t *)(integerValue4 + 0xd1c) = 2;
      }
      parameter2 = (uint32_t *)(unsignedValue3 | 0x20000);
      *(uint8_t *)(integerValue4 + 0xcf5) = 1;
    }
    else {
      parameter2 = (uint32_t *)unsignedValue3;
      if (*(float *)(integerValue4 + 0xd04) < parameter1) {
        parameter2 = (uint32_t *)(unsignedValue3 | 0x10000);
        *(uint32_t *)(integerValue4 + 0xd08) = 0;
      }
      Human_SayTimed(integerValue4,string_ai_hit_0053e690,3);
    }
    *(uint32_t **)(integerValue4 + 0x2f4) = parameter2;
  }
  stackUnsignedValue_8 = unsignedPointer5[5];
  stackUnsignedPointer_c = stackArray_34;
  stackUnsignedValue_1c = 0xf;
  stackUnsignedValue_18 = 1;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_4 = stackUnsignedValue_8;
  AI_TakeCover(*(uint32_t *)(integerValue4 + 0x800),&stackUnsignedValue_1c);
  return;
}
