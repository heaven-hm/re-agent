/*
 * Project I.G.I. (2000) - decompiled function 004606F0
 *
 * Name      : Human_GunshotHandler
 * Module    : human
 * Signature : void Human_GunshotHandler(int32_t parameter1,uint32_t *parameter2)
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

void Human_GunshotHandler(int32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint8_t *unsignedPointer5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t stackIntegerValue_338;
  uint32_t stackUnsignedValue_334;
  uint32_t stackUnsignedValue_330;
  uint32_t stackUnsignedValue_32c;
  uint32_t stackUnsignedValue_328;
  uint8_t *stackUnsignedPointer_324;
  uint32_t stackUnsignedValue_320;
  int32_t stackIntegerValue_31c;
  uint32_t stackArray_318 [6];
  uint8_t stackArray_300 [768];

  if ((int32_t *)parameter2[2] != (int32_t *)0x0) {
    integerValue3 = *(int32_t *)parameter2[2];
    integerValue6 = 1;
    if (integerValue3 == parameter1) {
      return;
    }
    if (integerValue3 != 0) {
      unsignedValue2 = Human_GetType();
      characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(integerValue3 + 0x1c),unsignedValue2);
      if (characterValue1 != '\0') {
        integerValue6 = *(int32_t *)(integerValue3 + 0xfc);
      }
    }
    if (*(int32_t *)(parameter1 + 0xfc) == integerValue6) {
      return;
    }
  }
  unsignedValue2 = *parameter2;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer7 = stackArray_318;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  stackIntegerValue_338 = GunShot_FindNear(stackArray_300,0x20,unsignedValue2,stackArray_318);
  if (0 < stackIntegerValue_338) {
    unsignedPointer5 = stackArray_300;
    do {
      characterValue1 = Human_IsActivePlayer(parameter1);
      if (characterValue1 == '\0') {
        stackUnsignedValue_320 = *parameter2;
        stackUnsignedValue_334 = 0x14;
        stackUnsignedValue_330 = 1;
        stackUnsignedValue_32c = 0x46;
        stackUnsignedValue_328 = 0x46000000;
        stackUnsignedPointer_324 = unsignedPointer5;
        if ((int32_t *)parameter2[2] == (int32_t *)0x0) {
          stackIntegerValue_31c = 0;
        }
        else {
          stackIntegerValue_31c = *(int32_t *)parameter2[2];
          if (stackIntegerValue_31c != 0) {
            stackUnsignedValue_330 = Human_GetTeam(stackIntegerValue_31c);
          }
        }
        AI_EventBroadcast(&stackUnsignedValue_334);
      }
      else {
        integerValue3 = Frames_GetUpdateCounter();
        if (*(int32_t *)(parameter1 + 0x848) < integerValue3) {
          integerValue3 = Sound_Play(parameter1,string_gunshotmiss_0053f420);
          if (integerValue3 != 0) {
            Sound_SetPos(integerValue3,unsignedPointer5);
          }
          integerValue3 = Frames_GetUpdateCounter();
          *(int32_t *)(parameter1 + 0x848) = integerValue3 + 5;
        }
      }
      unsignedPointer5 = unsignedPointer5 + 0x18;
      stackIntegerValue_338 = stackIntegerValue_338 + -1;
    } while (stackIntegerValue_338 != 0);
  }
  return;
}
