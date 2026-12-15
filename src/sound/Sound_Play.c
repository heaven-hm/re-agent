/*
 * Project I.G.I. (2000) - decompiled function 004E6B00
 *
 * Name      : Sound_Play
 * Module    : sound
 * Signature : uint32_t Sound_Play(uint32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Play(uint32_t parameter1,char *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint16_t extraOutputRegister;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  char *localValue_10;
  int32_t *localValue_c;
  int32_t *piStack_8;
  uint8_t stackUnsignedValue_4;

  if (((globalData_00a5e60a == '\0') && (*globalData_00a5e610 != 0)) && (*parameter2 != '\0')) {
    localValue_10 = parameter2;
    localValue_c = (int32_t *)0x0;
    integerValue6 = 0;
    if (0 < *globalData_00a5e610) {
      integerValue4 = 8;
      do {
        integerValue1 = *(int32_t *)((int32_t)globalData_00a5e610 + integerValue4);
        unsignedValue2 = Sound_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                  (integerValue1,&localValue_10);
        integerValue6 = integerValue6 + 1;
        integerValue4 = integerValue4 + 4;
      } while (integerValue6 < *globalData_00a5e610);
      if (localValue_c != (int32_t *)0x0) {
        piStack_8 = localValue_c;
        stackUnsignedValue_4 = 0;
        unsignedValue3 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)localValue_c[7]) & 0xFFFFULL))),&piStack_8);
        pointerValue5 = (int32_t *)localValue_c[2];
        if ((*pointerValue5 != 0) && (pointerValue5 != (int32_t *)0x0)) {
          while( true ) {
            piStack_8 = pointerValue5;
            Object_Create(unsignedValue3,(int16_t)pointerValue5[7],&piStack_8);
            pointerValue5 = (int32_t *)*pointerValue5;
            if (pointerValue5 == (int32_t *)0x0) break;
            if (*pointerValue5 == 0) {
              return unsignedValue3;
            }
            if (pointerValue5 == (int32_t *)0x0) {
              return unsignedValue3;
            }
          }
        }
        return unsignedValue3;
      }
    }
  }
  return 0;
}
