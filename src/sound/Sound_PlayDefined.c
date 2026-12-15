/*
 * Project I.G.I. (2000) - decompiled function 004E7200
 *
 * Name      : Sound_PlayDefined
 * Module    : sound
 * Signature : void Sound_PlayDefined(char *parameter1,uint32_t parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_PlayDefined(char *parameter1,uint32_t parameter2,uint32_t *parameter3)
{
  int32_t integerValue1;
  int16_t shortValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  char *localValue_60;
  int32_t localValue_5c;
  uint32_t stackArray_58 [22];

  if (((globalData_00a5e60a == '\0') && (*globalData_00a5e610 != 0)) && (*parameter1 != '\0')) {
    localValue_60 = parameter1;
    localValue_5c = 0;
    integerValue7 = 0;
    if (0 < *globalData_00a5e610) {
      integerValue6 = 8;
      do {
        integerValue1 = *(int32_t *)(integerValue6 + (int32_t)globalData_00a5e610);
        unsignedValue3 = Sound_GetFindEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                  (integerValue1,&localValue_60);
        integerValue7 = integerValue7 + 1;
        integerValue6 = integerValue6 + 4;
      } while (integerValue7 < *globalData_00a5e610);
      if (((localValue_5c != 0) &&
          (shortValue2 = SoundDefGroup_GetType(), *(int16_t *)(localValue_5c + 0x1c) != shortValue2)) &&
         ((shortValue2 = SoundDefGraph_GetType(), *(int16_t *)(localValue_5c + 0x1c) != shortValue2 &&
          (shortValue2 = SoundDefTriggerOnce_GetType(), *(int16_t *)(localValue_5c + 0x1c) != shortValue2)))) {
        integerValue7 = localValue_5c + 0xff;
        unsignedValue4 = Sound_HashBucket(integerValue7);
        unsignedValue5 = Sound_HashName(integerValue7);
        if (parameter3 == (uint32_t *)0x0) {
          SoundParams_Init(stackArray_58);
        }
        else {
          unsignedPointer8 = stackArray_58;
          for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *unsignedPointer8 = *parameter3;
            parameter3 = parameter3 + 1;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
        }
        integerValue7 = globalData_00a5e5f8;
        globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
        SoundInst_Request(integerValue7,unsignedValue4,unsignedValue5,parameter2 | 1,stackArray_58);
      }
    }
  }
  return;
}
