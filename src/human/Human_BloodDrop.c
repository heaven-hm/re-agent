/*
 * Project I.G.I. (2000) - decompiled function 004640B0
 *
 * Name      : Human_BloodDrop
 * Module    : human
 * Signature : void Human_BloodDrop(int32_t *parameter1)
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

void Human_BloodDrop(int32_t *parameter1)
{
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  int32_t *pointerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  long double floatValue12;
  int32_t *piStack_10;
  uint32_t stackUnsignedValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  pointerValue8 = (int32_t *)*parameter1;
  unsignedValue9 = BulletHole_GetEvent();
  if ((&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*pointerValue8 + 0x1c)] != 0) {
    doubleValue2 = *(double *)(parameter1 + 2);
    doubleValue3 = *(double *)(parameter1 + 8);
    doubleValue4 = *(double *)(parameter1 + 4);
    doubleValue5 = *(double *)(parameter1 + 10);
    doubleValue6 = *(double *)(parameter1 + 6);
    doubleValue7 = *(double *)(parameter1 + 0xc);
    if ((((float)pointerValue8[0xe] != 0.0) || ((float)pointerValue8[0xf] != 0.0)) || ((float)pointerValue8[0x10] != 0.0)
       ) {
      floatValue1 = 1.0 / SQRT((float)pointerValue8[0x10] * (float)pointerValue8[0x10] +
                         (float)pointerValue8[0xf] * (float)pointerValue8[0xf] +
                         (float)pointerValue8[0xe] * (float)pointerValue8[0xe]);
      pointerValue8[0xe] = (int32_t)((float)pointerValue8[0xe] * floatValue1);
      pointerValue8[0xf] = (int32_t)((float)pointerValue8[0xf] * floatValue1);
      pointerValue8[0x10] = (int32_t)((float)pointerValue8[0x10] * floatValue1);
    }
    if ((doubleValue2 - doubleValue3) * (double)(float)pointerValue8[0xe] +
        (doubleValue4 - doubleValue5) * (double)(float)pointerValue8[0xf] + (doubleValue6 - doubleValue7) * (double)(float)pointerValue8[0x10]
        < 0.0) {
      unsignedValue10 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue10);
      floatValue1 = (float)(floatValue12 * (long double)204.8 + (long double)102.4);
      unsignedValue10 = Game_GetRandom(2);
      integerValue11 = Random_Int(unsignedValue10);
      if (integerValue11 == 0) {
        stackFloatValue_8 = (float)(globalData_005bdb14 + 0x18);
      }
      else if (integerValue11 == 1) {
        stackFloatValue_8 = (float)(globalData_005bdb04 + 0x18);
      }
      else {
        stackFloatValue_8 = floatValue1;
      }
      integerValue11 = *pointerValue8;
      stackUnsignedValue_c = 0;
      piStack_10 = pointerValue8;
      stackFloatValue_4 = floatValue1;
      unsignedValue9 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue11 + 0x1c)])
                (integerValue11,&piStack_10);
    }
  }
  return;
}
