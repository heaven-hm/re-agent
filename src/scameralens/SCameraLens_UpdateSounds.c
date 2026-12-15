/*
 * Project I.G.I. (2000) - decompiled function 00441AE0
 *
 * Name      : SCameraLens_UpdateSounds
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_UpdateSounds(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_UpdateSounds(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  char * cPtr5;

  iVal4 = 0;
  ptrVal1 = *(int32_t **)(arg1 + 0x25c4);
  iVal3 = *(int32_t *)(arg1 + 0x25d0);
  if ((ptrVal1 != (int32_t *)0x0) && (iVal4 = *ptrVal1, iVal4 == 0)) {
    TaskRef_Remove(ptrVal1);
    *(uint32_t *)(arg1 + 0x25c4) = 0;
  }
  if (*(int32_t *)(iVal3 + 0x16c) == 0) {
    if (iVal4 != 0) {
      Sound_Stop(iVal4);
      TaskRef_Remove(*(uint32_t *)(arg1 + 0x25c4));
      *(uint32_t *)(arg1 + 0x25c4) = 0;
    }
  }
  else if (iVal4 == 0) {
    uVal2 = Level_GetDynamic(string_camera_beep_s_0053c618);
    iVal4 = Sound_Play(uVal2);
    if (iVal4 != 0) {
      Sound_SetPos(iVal4,arg1 + 0x20);
      uVal2 = TaskRef_Add(iVal4);
      *(uint32_t *)(arg1 + 0x25c4) = uVal2;
    }
  }
  iVal4 = *(int32_t *)(arg1 + 0x25c8);
  if (*(char *)(iVal3 + 0x169) == '\0') {
    if (iVal4 != 0) {
      Sound_Stop(iVal4);
      *(uint32_t *)(arg1 + 0x25c8) = 0;
    }
  }
  else if (iVal4 == 0) {
    if (*(int32_t *)(iVal3 + 0x164) == 0) {
      cPtr5 = string_camera_beep_l_0053c5f8;
    }
    else {
      cPtr5 = string_camera_beep_al_0053c608;
    }
    uVal2 = Level_GetDynamic(cPtr5);
    iVal3 = Sound_Play(uVal2);
    *(int32_t *)(arg1 + 0x25c8) = iVal3;
    if (iVal3 != 0) {
      Sound_SetPos(iVal3,arg1 + 0x20);
      return;
    }
  }
  return;
}
