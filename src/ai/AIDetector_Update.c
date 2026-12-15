/*
 * Project I.G.I. (2000) - decompiled function 00489750
 *
 * Name      : AIDetector_Update
 * Module    : ai
 * Signature : void AIDetector_Update(int32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetector_Update(int32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t localValue_30;
  uint32_t localValue_28 [2];
  uint8_t stackArray_20 [24];
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue5 = parameter1;
  integerValue2 = *globalData_005c8ac0;
  unsignedValue6 = Frames_GetUpdateCounter();
  unsignedValue6 = unsignedValue6 & 0x80000003;
  if ((int32_t)unsignedValue6 < 0) {
    unsignedValue6 = (unsignedValue6 - 1 | 0xfffffffc) + 1;
  }
  if ((*(uint32_t *)(parameter1 + 0xc) == unsignedValue6) && (parameter1 = 0, 0 < integerValue2)) {
    localValue_30 = 8;
    integerValue4 = integerValue5;
    do {
      integerValue7 = integerValue4 + 0x30;
      integerValue3 = *(int32_t *)(localValue_30 + (int32_t)globalData_005c8ac0);
      if (integerValue3 == parameter3) {
        characterValue1 = *(char *)(integerValue4 + 0x5a);
joined_r0x0048989e:
        if (characterValue1 != '\0') {
          AIDetector_RemoveSlot(integerValue7);
        }
      }
      else {
        unsignedValue6 = AIDetection_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
                  (integerValue3,localValue_28);
        if (((char)((uint32_t)stackUnsignedValue_4 >> 8) == '\0') || ((localValue_28[0] & *(uint32_t *)(integerValue5 + 0x14)) == 0))
        {
label_00489890:
          characterValue1 = *(char *)(integerValue4 + 0x5a);
          goto joined_r0x0048989e;
        }
        unsignedValue6 = *(uint32_t *)(integerValue5 + 0x10);
        if (stackIntegerValue_8 != parameter4) {
          if ((unsignedValue6 & 0xc) != 0) {
            if ((char)stackUnsignedValue_4 == '\0') {
              unsignedValue6 = unsignedValue6 & 8;
            }
            else {
              unsignedValue6 = unsignedValue6 & 4;
            }
            if (unsignedValue6 != 0) {
              integerValue8 = integerValue5 + 0x18;
              goto label_0048983b;
            }
          }
          goto label_00489890;
        }
        if ((unsignedValue6 & 3) == 0) goto label_00489890;
        if ((char)stackUnsignedValue_4 == '\0') {
          if ((unsignedValue6 & 2) != 0) {
            integerValue8 = integerValue5 + 0x24;
            goto label_0048983b;
          }
          goto label_00489890;
        }
        if ((unsignedValue6 & 1) == 0) goto label_00489890;
        integerValue8 = integerValue5 + 0x24;
label_0048983b:
        if (*(char *)(integerValue4 + 0x5a) == '\0') {
          AIDetector_AddSlot(integerValue5,integerValue8,integerValue3,parameter1);
        }
        else if (**(int32_t **)(integerValue4 + 0x38) != integerValue3) {
          AIDetector_RemoveSlot(integerValue7);
          AIDetector_AddSlot(integerValue5,integerValue8,integerValue3,parameter1);
        }
        AI_TestCandidate(integerValue5,integerValue7,stackArray_20,parameter2,parameter3);
      }
      parameter1 = parameter1 + 1;
      localValue_30 = localValue_30 + 4;
      integerValue4 = integerValue7;
    } while (parameter1 < integerValue2);
  }
  return;
}
