/*
 * Project I.G.I. (2000) - decompiled function 00441AE0
 *
 * Name      : SCameraLens_UpdateSounds
 * Module    : scameralens
 * Signature : void SCameraLens_UpdateSounds(int32_t parameter1)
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

void SCameraLens_UpdateSounds(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  char *codePointer5;

  integerValue4 = 0;
  pointerValue1 = *(int32_t **)(parameter1 + 0x25c4);
  integerValue3 = *(int32_t *)(parameter1 + 0x25d0);
  if ((pointerValue1 != (int32_t *)0x0) && (integerValue4 = *pointerValue1, integerValue4 == 0)) {
    Qtask_UpdateList(pointerValue1);
    *(uint32_t *)(parameter1 + 0x25c4) = 0;
  }
  if (*(int32_t *)(integerValue3 + 0x16c) == 0) {
    if (integerValue4 != 0) {
      Sound_Stop(integerValue4);
      Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x25c4));
      *(uint32_t *)(parameter1 + 0x25c4) = 0;
    }
  }
  else if (integerValue4 == 0) {
    unsignedValue2 = Script_FormatString(string_camera_beep_s_0053c618);
    integerValue4 = Sound_Play(unsignedValue2);
    if (integerValue4 != 0) {
      Sound_SetPos(integerValue4,parameter1 + 0x20);
      unsignedValue2 = TaskRef_Add(integerValue4);
      *(uint32_t *)(parameter1 + 0x25c4) = unsignedValue2;
    }
  }
  integerValue4 = *(int32_t *)(parameter1 + 0x25c8);
  if (*(char *)(integerValue3 + 0x169) == '\0') {
    if (integerValue4 != 0) {
      Sound_Stop(integerValue4);
      *(uint32_t *)(parameter1 + 0x25c8) = 0;
    }
  }
  else if (integerValue4 == 0) {
    if (*(int32_t *)(integerValue3 + 0x164) == 0) {
      codePointer5 = string_camera_beep_l_0053c5f8;
    }
    else {
      codePointer5 = string_camera_beep_al_0053c608;
    }
    unsignedValue2 = Script_FormatString(codePointer5);
    integerValue3 = Sound_Play(unsignedValue2);
    *(int32_t *)(parameter1 + 0x25c8) = integerValue3;
    if (integerValue3 != 0) {
      Sound_SetPos(integerValue3,parameter1 + 0x20);
      return;
    }
  }
  return;
}
