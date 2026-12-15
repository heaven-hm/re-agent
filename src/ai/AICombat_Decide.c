/*
 * Project I.G.I. (2000) - decompiled function 0048BFD0
 *
 * Name      : AICombat_Decide
 * Module    : ai
 * Signature : char AICombat_Decide(int32_t * aiState, int32_t cdDrive)
 * Evidence  : CFG gate PASS, structural score 0.444, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AICombat_Decide(int32_t * aiState, int32_t cdDrive)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  char inNode;
  uint32_t node;
  int32_t gunAmmo;
  long double floatValue7;

  intValue3 = cdDrive;
  ptrVal2 = aiState;
  intValue1 = aiState[0xf79];
  gunAmmo = *(int32_t *)(cdDrive + 0x18);
  *(uint32_t *)(cdDrive + 0x18) = 0;
  AITarget_SetState(aiState[0xeaa],aiState,0xffffffff);
  if (ptrVal2[0xf7a] == -1) {
    node = Graph_GetNode(ptrVal2[0xedb],ptrVal2[0xf8b],0x33333333,0x3fd33333,0);
    node = DynCubeObj_GetPosition(ptrVal2[5],node);
    inNode = Graph_IsInNode(node);
    if (inNode == '\0') {
      return '\x04';
    }
  }
  if (*(char *)(intValue1 + 0x29) == '\0') {
    gunAmmo = gunAmmo + 1;
    *(int32_t *)(intValue3 + 0x18) = gunAmmo;
    if (0xf < gunAmmo % 0x1e) {
      aiState = (int32_t *)0x0;
      AICombat_FindCover(&aiState,ptrVal2,0,5);
      if ((aiState != (int32_t *)0x0) && (*aiState != ptrVal2[0xf8b])) {
        *(uint8_t *)(ptrVal2 + 0xf7c) = 0;
        ptrVal2[0xf7a] = *aiState;
        *(uint32_t *)(intValue3 + 0x18) = 0;
        return '\x05';
      }
    }
    return (ptrVal2[0xf54] < *(int32_t *)(intValue3 + 0x18)) + '\x06';
  }
  if (*(double *)(intValue3 + 8) < *(double *)(ptrVal2 + 0xf6c)) {
    return '\x03';
  }
  gunAmmo = HumanAI_GetGunAmmo(ptrVal2);
  if (gunAmmo == 0) {
    if ((((float)ptrVal2[0xf64] < (float)*(double *)(intValue3 + 8)) &&
        ((float)*(double *)(intValue3 + 8) < (float)ptrVal2[0xf65])) &&
       (*(char *)igi_ptr((uintptr_t)((intptr_t)ptrVal2 + 0x3dfd)) != '\0')) {
      node = Game_GetRandom();
      floatValue7 = (long double)Random_Float(node);
      if (floatValue7 <= (long double)(float)ptrVal2[0xf62]) {
        return '\x01';
      }
    }
    AITarget_SetState(ptrVal2[0xeaa],ptrVal2,1);
    return '\0';
  }
  if (*(double *)(ptrVal2 + 0xf70) < *(double *)(intValue3 + 8)) {
    aiState = (int32_t *)0x0;
    AICombat_FindCover(&aiState,ptrVal2,1,5);
    if ((aiState != (int32_t *)0x0) && (*aiState != ptrVal2[0xf8b])) {
      ptrVal2[0xf7a] = *aiState;
      return '\x05';
    }
  }
  if (((float)ptrVal2[0xf64] < (float)*(double *)(intValue3 + 8)) &&
     (((float)*(double *)(intValue3 + 8) < (float)ptrVal2[0xf65] &&
      (*(char *)igi_ptr((uintptr_t)((intptr_t)ptrVal2 + 0x3dfd)) != '\0')))) {
    node = Game_GetRandom();
    floatValue7 = (long double)Random_Float(node);
    if (floatValue7 <= (long double)(float)ptrVal2[0xf63]) {
      return '\x01';
    }
  }
  gunAmmo = AITarget_CountState(ptrVal2[0xeaa],0);
  if (gunAmmo < 3) {
    AITarget_SetState(ptrVal2[0xeaa],ptrVal2,0);
    return '\x02';
  }
  AITarget_SetState(ptrVal2[0xeaa],ptrVal2,2);
  return '\x06';
}
