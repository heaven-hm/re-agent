/*
 * Project I.G.I. (2000) - decompiled function 0048BFD0
 *
 * Name      : AICombat_Decide
 * Module    : ai
 * Signature : char AICombat_Decide(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.444, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AICombat_Decide(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  char cVal4;
  uint32_t uVal5;
  int32_t iVal6;
  long double fVal7;

  iVal3 = arg2;
  ptrVal2 = arg1;
  iVal1 = arg1[0xf79];
  iVal6 = *(int32_t *)(arg2 + 0x18);
  *(uint32_t *)(arg2 + 0x18) = 0;
  AITarget_SetState(arg1[0xeaa],arg1,0xffffffff);
  if (ptrVal2[0xf7a] == -1) {
    uVal5 = Graph_GetNode(ptrVal2[0xedb],ptrVal2[0xf8b],0x33333333,0x3fd33333,0);
    uVal5 = DynCubeObj_GetPosition(ptrVal2[5],uVal5);
    cVal4 = Graph_IsInNode(uVal5);
    if (cVal4 == '\0') {
      return '\x04';
    }
  }
  if (*(char *)(iVal1 + 0x29) == '\0') {
    iVal6 = iVal6 + 1;
    *(int32_t *)(iVal3 + 0x18) = iVal6;
    if (0xf < iVal6 % 0x1e) {
      arg1 = (int32_t *)0x0;
      AICombat_FindCover(&arg1,ptrVal2,0,5);
      if ((arg1 != (int32_t *)0x0) && (*arg1 != ptrVal2[0xf8b])) {
        *(uint8_t *)(ptrVal2 + 0xf7c) = 0;
        ptrVal2[0xf7a] = *arg1;
        *(uint32_t *)(iVal3 + 0x18) = 0;
        return '\x05';
      }
    }
    return (ptrVal2[0xf54] < *(int32_t *)(iVal3 + 0x18)) + '\x06';
  }
  if (*(double *)(iVal3 + 8) < *(double *)(ptrVal2 + 0xf6c)) {
    return '\x03';
  }
  iVal6 = HumanAI_GetGunAmmo(ptrVal2);
  if (iVal6 == 0) {
    if ((((float)ptrVal2[0xf64] < (float)*(double *)(iVal3 + 8)) &&
        ((float)*(double *)(iVal3 + 8) < (float)ptrVal2[0xf65])) &&
       (*(char *)((int32_t)ptrVal2 + 0x3dfd) != '\0')) {
      uVal5 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal5);
      if (fVal7 <= (long double)(float)ptrVal2[0xf62]) {
        return '\x01';
      }
    }
    AITarget_SetState(ptrVal2[0xeaa],ptrVal2,1);
    return '\0';
  }
  if (*(double *)(ptrVal2 + 0xf70) < *(double *)(iVal3 + 8)) {
    arg1 = (int32_t *)0x0;
    AICombat_FindCover(&arg1,ptrVal2,1,5);
    if ((arg1 != (int32_t *)0x0) && (*arg1 != ptrVal2[0xf8b])) {
      ptrVal2[0xf7a] = *arg1;
      return '\x05';
    }
  }
  if (((float)ptrVal2[0xf64] < (float)*(double *)(iVal3 + 8)) &&
     (((float)*(double *)(iVal3 + 8) < (float)ptrVal2[0xf65] &&
      (*(char *)((int32_t)ptrVal2 + 0x3dfd) != '\0')))) {
    uVal5 = Game_GetRandom();
    fVal7 = (long double)Random_Float(uVal5);
    if (fVal7 <= (long double)(float)ptrVal2[0xf63]) {
      return '\x01';
    }
  }
  iVal6 = AITarget_CountState(ptrVal2[0xeaa],0);
  if (iVal6 < 3) {
    AITarget_SetState(ptrVal2[0xeaa],ptrVal2,0);
    return '\x02';
  }
  AITarget_SetState(ptrVal2[0xeaa],ptrVal2,2);
  return '\x06';
}
