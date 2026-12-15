/*
 * Project I.G.I. (2000) - decompiled function 0045D3C0
 *
 * Name      : Soldier_HitHandler
 * Module    : human
 * Signature : void Soldier_HitHandler(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_HitHandler(uint32_t parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  char characterValue2;
  uint32_t unsignedValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  uint8_t stackArray_34 [24];
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint8_t *stackUnsignedPointer_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedPointer6 = parameter2;
  integerValue5 = parameter1;
  characterValue2 = '\0';
  integerValue7 = *(int32_t *)(parameter1 + 0x800);
  floatPointer1 = (float *)(parameter1 + 0x254);
  if ((integerValue7 == 0) || (characterValue2 = *(char *)(integerValue7 + 0x3abd), *(char *)(integerValue7 + 0x3abc) == '\0')) {
    integerValue7 = Human_ResolveHitZone(parameter1,parameter2);
    *(int32_t *)(parameter1 + 0x2e8) = integerValue7;
    Human_GetLimbDamageRecord(floatPointer1,integerValue7);
    if (((integerValue7 == 0xf) || (integerValue7 == 0x10)) && (characterValue2 != '\0')) {
      parameter2 = (uint32_t *)parameter2[1];
    }
    else {
      parameter2 = (uint32_t *)(*(float *)(parameter1 + 0x264 + integerValue7 * 8) * (float)parameter2[1]);
    }
    *(float *)(parameter1 + 0x260 + integerValue7 * 8) =
         (float)parameter2 + *(float *)(parameter1 + 0x260 + integerValue7 * 8);
    *floatPointer1 = (float)parameter2 + *floatPointer1;
    Human_Bleed(parameter1,unsignedPointer6 + 2,*unsignedPointer6);
    floatValue4 = (float)parameter2 + *(float *)(parameter1 + 0xd08);
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x2f4);
    *(float *)(parameter1 + 0xd08) = floatValue4;
    if (*(float *)(parameter1 + 600) <= *floatPointer1) {
      *(double *)(parameter1 + 0xd20) = (double)(float)unsignedPointer6[2];
      *(double *)(parameter1 + 0xd28) = (double)(float)unsignedPointer6[3];
      *(double *)(parameter1 + 0xd30) = (double)(float)unsignedPointer6[4];
      if (*(int32_t *)(unsignedPointer6[6] + 0x610) == 2) {
        *(uint32_t *)(parameter1 + 0xd1c) = 1;
      }
      else {
        *(uint32_t *)(parameter1 + 0xd1c) = 2;
      }
      *(uint8_t *)(parameter1 + 0xcf5) = 1;
      parameter1 = unsignedValue3 | 0x20000;
    }
    else {
      if (*(float *)(parameter1 + 0xd04) < floatValue4) {
        *(uint32_t *)(parameter1 + 0xd08) = 0;
        unsignedValue3 = unsignedValue3 | 0x10000;
      }
      parameter1 = unsignedValue3;
      Human_SayTimed(integerValue5,string_ai_hit_0053e690,3);
      if (*(int32_t *)(unsignedPointer6[6] + 0x610) == 3) {
        Sound_Play(integerValue5,string_stab_01_0053f2f0);
      }
    }
    *(uint32_t *)(integerValue5 + 0x2f4) = parameter1;
  }
  stackUnsignedValue_8 = unsignedPointer6[5];
  stackUnsignedPointer_c = stackArray_34;
  stackUnsignedValue_1c = 0xf;
  stackUnsignedValue_18 = 1;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_4 = stackUnsignedValue_8;
  AI_TakeCover(*(uint32_t *)(integerValue5 + 0x800),&stackUnsignedValue_1c);
  return;
}
