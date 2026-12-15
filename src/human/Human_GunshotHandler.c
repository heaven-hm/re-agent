/*
 * Project I.G.I. (2000) - decompiled function 004606F0
 *
 * Name      : Human_GunshotHandler
 * Module    : human
 * Signature : uint32_t Human_GunshotHandler(int32_t arg1, uint32_t *arg2)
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

uint32_t Human_GunshotHandler(int32_t arg1, uint32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint8_t * uPtr5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t stackI_338;
  uint32_t stackU_334;
  uint32_t stackU_330;
  uint32_t stackU_32c;
  uint32_t stackU_328;
  uint8_t * stackUPtr_324;
  uint32_t stackU_320;
  int32_t stackI_31c;
  uint32_t stackArr_318 [6];
  uint8_t stackArr_300 [768];

  if ((int32_t *)arg2[2] != (int32_t *)0x0) {
    iVal3 = *(int32_t *)arg2[2];
    iVal6 = 1;
    if (iVal3 == arg1) {
      return;
    }
    if (iVal3 != 0) {
      uVal2 = Human_GetType();
      cVal1 = TaskType_IsA(*(uint16_t *)(iVal3 + 0x1c),uVal2);
      if (cVal1 != '\0') {
        iVal6 = *(int32_t *)(iVal3 + 0xfc);
      }
    }
    if (*(int32_t *)(arg1 + 0xfc) == iVal6) {
      return;
    }
  }
  uVal2 = *arg2;
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr7 = stackArr_318;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  stackI_338 = GunShot_FindNear(stackArr_300,0x20,uVal2,stackArr_318);
  if (0 < stackI_338) {
    uPtr5 = stackArr_300;
    do {
      cVal1 = Human_IsPlayer(arg1);
      if (cVal1 == '\0') {
        stackU_320 = *arg2;
        stackU_334 = 0x14;
        stackU_330 = 1;
        stackU_32c = 0x46;
        stackU_328 = 0x46000000;
        stackUPtr_324 = uPtr5;
        if ((int32_t *)arg2[2] == (int32_t *)0x0) {
          stackI_31c = 0;
        }
        else {
          stackI_31c = *(int32_t *)arg2[2];
          if (stackI_31c != 0) {
            stackU_330 = Human_GetTeam(stackI_31c);
          }
        }
        HumanAI_Broadcast(&stackU_334);
      }
      else {
        iVal3 = Flow_GetFrames();
        if (*(int32_t *)(arg1 + 0x848) < iVal3) {
          iVal3 = Sound_Play(arg1,string_gunshotmiss_0053f420);
          if (iVal3 != 0) {
            Sound_SetPos(iVal3,uPtr5);
          }
          iVal3 = Flow_GetFrames();
          *(int32_t *)(arg1 + 0x848) = iVal3 + 5;
        }
      }
      uPtr5 = uPtr5 + 0x18;
      stackI_338 = stackI_338 + -1;
    } while (stackI_338 != 0);
  }
  return;
}
