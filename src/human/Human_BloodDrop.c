/*
 * Project I.G.I. (2000) - decompiled function 004640B0
 *
 * Name      : Human_BloodDrop
 * Module    : human
 * Signature : void Human_BloodDrop(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_BloodDrop(void * dataPtr)
{
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  int32_t * ptrVal8;
  uint32_t event;
  uint32_t random;
  int32_t intValue11;
  long double floatValue12;
  int32_t * piStack_10;
  uint32_t stackUint_c;
  float stackFloat_8;
  float stackFloat_4;

  ptrVal8 = (int32_t *)*arg;
  event = BulletHole_GetEvent();
  if ((&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*ptrVal8 + 0x1c)] != 0) {
    doubleValue2 = *(double *)(arg + 2);
    doubleValue3 = *(double *)(arg + 8);
    doubleValue4 = *(double *)(arg + 4);
    doubleValue5 = *(double *)(arg + 10);
    doubleValue6 = *(double *)(arg + 6);
    doubleValue7 = *(double *)(arg + 0xc);
    if ((((float)ptrVal8[0xe] != 0.0) || ((float)ptrVal8[0xf] != 0.0)) || ((float)ptrVal8[0x10] != 0.0)
       ) {
      floatValue1 = 1.0 / SQRT((float)ptrVal8[0x10] * (float)ptrVal8[0x10] +
                         (float)ptrVal8[0xf] * (float)ptrVal8[0xf] +
                         (float)ptrVal8[0xe] * (float)ptrVal8[0xe]);
      ptrVal8[0xe] = (int32_t)((float)ptrVal8[0xe] * floatValue1);
      ptrVal8[0xf] = (int32_t)((float)ptrVal8[0xf] * floatValue1);
      ptrVal8[0x10] = (int32_t)((float)ptrVal8[0x10] * floatValue1);
    }
    if ((doubleValue2 - doubleValue3) * (double)(float)ptrVal8[0xe] +
        (doubleValue4 - doubleValue5) * (double)(float)ptrVal8[0xf] + (doubleValue6 - doubleValue7) * (double)(float)ptrVal8[0x10]
        < 0.0) {
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue1 = (float)(floatValue12 * (long double)204.8 + (long double)102.4);
      random = Game_GetRandom();
      intValue11 = Random_Int(random);
      if (intValue11 == 0) {
        stackFloat_8 = (float)(globalData_005bdb14 + 0x18);
      }
      else if (intValue11 == 1) {
        stackFloat_8 = (float)(globalData_005bdb04 + 0x18);
      }
      else {
        stackFloat_8 = floatValue1;
      }
      intValue11 = *ptrVal8;
      stackUint_c = 0;
      piStack_10 = ptrVal8;
      stackFloat_4 = floatValue1;
      event = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue11 + 0x1c)])
                (intValue11,&piStack_10);
    }
  }
  return;

}
