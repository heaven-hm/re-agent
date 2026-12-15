/*
 * Project I.G.I. (2000) - decompiled function 00465DE0
 *
 * Name      : DeathZone_Setup
 * Module    : deathzone
 * Signature : void DeathZone_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Setup(int32_t parameter1)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  char characterValue3;
  int16_t shortValue4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint16_t extraOutputRegister;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  if (*(int32_t *)(parameter1 + 0x130) != 0) {
    unsignedValue5 = Vehicle_GetType();
    characterValue3 = TaskType_IsDerivedFrom
                      (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(parameter1 + 0x130) + 0x1c)) & 0xFFFFULL))),
                       unsignedValue5);
    if (characterValue3 != '\0') {
      integerValue10 = *(int32_t *)(parameter1 + 0x130);
      shortValue4 = Train_GetType();
      if (*(int16_t *)(integerValue10 + 0x1c) == shortValue4) {
        integerValue9 = *(int32_t *)(integerValue10 + 0x14);
        shortValue4 = Train_GetType();
        if (*(int16_t *)(integerValue9 + 0x1c) == shortValue4) {
          integerValue10 = integerValue9;
        }
        stackIntegerValue_4 = integerValue10 + 0x108;
        if (*(float *)(integerValue10 + 0x108) != 0.0) {
          stackIntegerValue_8 = parameter1;
          integerValue10 = 0;
          pointerValue6 = (int32_t *)Human_GetList();
          if (0 < *pointerValue6) {
            integerValue9 = 8;
            do {
              integerValue7 = Human_GetList();
              unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue7 + integerValue9) + 0x1c);
              unsignedValue8 = DeathZone_GetEvent();
              codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue8 & 0xff) * 0x180];
              integerValue7 = Human_GetList(&stackIntegerValue_8);
              (*codePointer2)(*(uint32_t *)(integerValue7 + integerValue9));
              integerValue10 = integerValue10 + 1;
              integerValue9 = integerValue9 + 4;
              pointerValue6 = (int32_t *)Human_GetList();
            } while (integerValue10 < *pointerValue6);
            return;
          }
        }
      }
      else {
        integerValue9 = PhysicsObj_IsResting(integerValue10);
        if (integerValue9 == 0) {
          stackIntegerValue_4 = integerValue10 + 0x108;
          stackIntegerValue_8 = parameter1;
          integerValue10 = 0;
          pointerValue6 = (int32_t *)Human_GetList();
          if (0 < *pointerValue6) {
            integerValue9 = 8;
            do {
              integerValue7 = Human_GetList();
              unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue7 + integerValue9) + 0x1c);
              unsignedValue8 = DeathZone_GetEvent();
              codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue8 & 0xff) * 0x180];
              integerValue7 = Human_GetList(&stackIntegerValue_8);
              (*codePointer2)(*(uint32_t *)(integerValue7 + integerValue9));
              integerValue10 = integerValue10 + 1;
              integerValue9 = integerValue9 + 4;
              pointerValue6 = (int32_t *)Human_GetList();
            } while (integerValue10 < *pointerValue6);
          }
        }
      }
    }
  }
  return;
}
