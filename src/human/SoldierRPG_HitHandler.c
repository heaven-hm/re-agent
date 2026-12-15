/*
 * Project I.G.I. (2000) - decompiled function 004572D0
 *
 * Name      : SoldierRPG_HitHandler
 * Module    : human
 * Signature : void SoldierRPG_HitHandler(int32_t parameter1,uint32_t *parameter2)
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

void SoldierRPG_HitHandler(int32_t parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  float floatValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint8_t stackArray_34 [24];
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint8_t *stackUnsignedPointer_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  characterValue3 = '\0';
  integerValue4 = *(int32_t *)(parameter1 + 0x800);
  floatPointer1 = (float *)(parameter1 + 0x254);
  if ((integerValue4 == 0) || (characterValue3 = *(char *)(integerValue4 + 0x3abd), *(char *)(integerValue4 + 0x3abc) == '\0')) {
    integerValue4 = Human_ResolveHitZone(parameter1,parameter2);
    *(int32_t *)(parameter1 + 0x2e8) = integerValue4;
    Human_GetLimbDamageRecord(floatPointer1,integerValue4);
    if (((integerValue4 == 0xf) || (integerValue4 == 0x10)) && (characterValue3 != '\0')) {
      floatValue2 = (float)parameter2[1];
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x264 + integerValue4 * 8) * (float)parameter2[1];
    }
    *(float *)(parameter1 + 0x260 + integerValue4 * 8) = floatValue2 + *(float *)(parameter1 + 0x260 + integerValue4 * 8);
    *floatPointer1 = floatValue2 + *floatPointer1;
    Human_Bleed(parameter1,parameter2 + 2,*parameter2);
    if (*(float *)(parameter1 + 600) <= *floatPointer1) {
      *(double *)(parameter1 + 0xd10) = (double)(float)parameter2[2];
      *(double *)(parameter1 + 0xd18) = (double)(float)parameter2[3];
      *(double *)(parameter1 + 0xd20) = (double)(float)parameter2[4];
      if (*(int32_t *)(parameter2[6] + 0x610) == 2) {
        *(uint32_t *)(parameter1 + 0xd08) = 1;
      }
      else {
        *(uint32_t *)(parameter1 + 0xd08) = 2;
      }
      unsignedValue5 = *(uint32_t *)(parameter1 + 0x2f4) | 0x20000;
      *(uint8_t *)(parameter1 + 0xcf5) = 1;
    }
    else {
      unsignedValue5 = *(uint32_t *)(parameter1 + 0x2f4) | 0x10000;
      Human_SayTimed(parameter1,string_ai_hit_0053e690,3);
    }
    *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue5;
  }
  stackUnsignedValue_8 = parameter2[5];
  stackUnsignedPointer_c = stackArray_34;
  stackUnsignedValue_1c = 0xf;
  stackUnsignedValue_18 = 1;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_4 = stackUnsignedValue_8;
  AI_TakeCover(*(uint32_t *)(parameter1 + 0x800),&stackUnsignedValue_1c);
  return;
}
