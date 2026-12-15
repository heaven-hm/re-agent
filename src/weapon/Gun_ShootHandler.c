/*
 * Project I.G.I. (2000) - decompiled function 00479780
 *
 * Name      : Gun_ShootHandler
 * Module    : weapon
 * Signature : void Gun_ShootHandler(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ShootHandler(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  long double floatValue7;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue4 = *(int32_t *)(parameter1 + 0x128);
  unsignedValue5 = Weapon_GetTriggerEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
            (parameter1,parameter2);
  if (*(char *)(parameter2 + 1) != '\0') {
    stackUnsignedValue_10 = *(uint32_t *)(integerValue4 + 0x6d0);
    stackIntegerValue_c = parameter1 + 0x150;
    stackUnsignedValue_1c = 0x10;
    stackUnsignedValue_14 = 0x46;
    stackIntegerValue_8 = parameter1;
    if (*(int32_t *)(parameter2 + 0x2c) == 0) {
      stackUnsignedValue_18 = 1;
      stackUnsignedValue_4 = 0;
    }
    else {
      stackUnsignedValue_18 = Human_GetTeam(*(int32_t *)(parameter2 + 0x2c));
      stackUnsignedValue_4 = *(uint32_t *)(parameter2 + 0x2c);
    }
    AI_EventBroadcast(&stackUnsignedValue_1c);
    do {
      unsignedValue6 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue6);
      floatValue1 = (float)((floatValue7 - (long double)0.5) + (floatValue7 - (long double)0.5));
      unsignedValue6 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue6);
      floatValue7 = (floatValue7 - (long double)0.5) + (floatValue7 - (long double)0.5);
    } while ((long double)1.0 < SQRT((long double)floatValue1 * (long double)floatValue1 + floatValue7 * floatValue7));
    floatValue2 = *(float *)(integerValue4 + 0x678);
    floatValue3 = *(float *)(integerValue4 + 0x670);
    *(float *)(parameter2 + 0x20) =
         *(float *)(integerValue4 + 0x66c) * 0.017453292 + *(float *)(integerValue4 + 0x674) * 0.017453292 * floatValue1;
    *(float *)(parameter2 + 0x24) =
         (float)((long double)floatValue3 * (long double)0.017453292 +
                (long double)floatValue2 * (long double)0.017453292 * floatValue7);
  }
  return;
}
