/*
 * Project I.G.I. (2000) - decompiled function 00465DE0
 *
 * Name      : DeathZone_Setup
 * Module    : deathzone
 * Signature : uint32_t DeathZone_Setup(int32_t arg1)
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

uint32_t DeathZone_Setup(int32_t arg1)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  char cVal3;
  int16_t sVal4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint16_t extraOutVar;
  int32_t iVal9;
  int32_t iVal10;
  int32_t stackI_8;
  int32_t stackI_4;

  if (*(int32_t *)(arg1 + 0x130) != 0) {
    uVal5 = Vehicle_GetType();
    cVal3 = TaskType_IsA
                      (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(arg1 + 0x130) + 0x1c)) & 0xFFFFULL))),
                       uVal5);
    if (cVal3 != '\0') {
      iVal10 = *(int32_t *)(arg1 + 0x130);
      sVal4 = Train_GetType();
      if (*(int16_t *)(iVal10 + 0x1c) == sVal4) {
        iVal9 = *(int32_t *)(iVal10 + 0x14);
        sVal4 = Train_GetType();
        if (*(int16_t *)(iVal9 + 0x1c) == sVal4) {
          iVal10 = iVal9;
        }
        stackI_4 = iVal10 + 0x108;
        if (*(float *)(iVal10 + 0x108) != 0.0) {
          stackI_8 = arg1;
          iVal10 = 0;
          ptrVal6 = (int32_t *)Human_GetList();
          if (0 < *ptrVal6) {
            iVal9 = 8;
            do {
              iVal7 = Human_GetList();
              uVal1 = *(uint16_t *)(*(int32_t *)(iVal7 + iVal9) + 0x1c);
              uVal8 = DeathZone_GetEvent();
              cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal8 & 0xff) * 0x180];
              iVal7 = Human_GetList(&stackI_8);
              (*cPtr2)(*(uint32_t *)(iVal7 + iVal9));
              iVal10 = iVal10 + 1;
              iVal9 = iVal9 + 4;
              ptrVal6 = (int32_t *)Human_GetList();
            } while (iVal10 < *ptrVal6);
            return;
          }
        }
      }
      else {
        iVal9 = PhysicsObj_IsResting(iVal10);
        if (iVal9 == 0) {
          stackI_4 = iVal10 + 0x108;
          stackI_8 = arg1;
          iVal10 = 0;
          ptrVal6 = (int32_t *)Human_GetList();
          if (0 < *ptrVal6) {
            iVal9 = 8;
            do {
              iVal7 = Human_GetList();
              uVal1 = *(uint16_t *)(*(int32_t *)(iVal7 + iVal9) + 0x1c);
              uVal8 = DeathZone_GetEvent();
              cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal8 & 0xff) * 0x180];
              iVal7 = Human_GetList(&stackI_8);
              (*cPtr2)(*(uint32_t *)(iVal7 + iVal9));
              iVal10 = iVal10 + 1;
              iVal9 = iVal9 + 4;
              ptrVal6 = (int32_t *)Human_GetList();
            } while (iVal10 < *ptrVal6);
          }
        }
      }
    }
  }
  return;
}
