/*
 * Project I.G.I. (2000) - decompiled function 00441AE0
 *
 * Name      : SCameraLens_UpdateSounds
 * Module    : scameralens
 * Signature : void SCameraLens_UpdateSounds(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_UpdateSounds(SCameraLens * sCameraLens)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  int32_t * ptrVal1;
  uint32_t dynamic;
  int32_t intValue3;
  int32_t intValue4;
  char * charPtr5;

  intValue4 = 0;
  ptrVal1 = *(int32_t **)(length + 0x25c4);
  intValue3 = *(int32_t *)(length + 0x25d0);
  if ((ptrVal1 != (int32_t *)0x0) && (intValue4 = *ptrVal1, intValue4 == 0)) {
    TaskRef_Remove((Task **)(uintptr_t)(ptrVal1));
    *(uint32_t *)(length + 0x25c4) = 0;
  }
  if (*(int32_t *)(intValue3 + 0x16c) == 0) {
    if (intValue4 != 0) {
      Sound_Stop(intValue4);
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(length + 0x25c4)));
      *(uint32_t *)(length + 0x25c4) = 0;
    }
  }
  else if (intValue4 == 0) {
    dynamic = Level_GetDynamic(string_camera_beep_s_0053c618);
    intValue4 = Sound_Play(dynamic);
    if (intValue4 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(length + 0x20));
      dynamic = TaskRef_Add((Task *)(uintptr_t)(intValue4));
      *(uint32_t *)(length + 0x25c4) = dynamic;
    }
  }
  intValue4 = *(int32_t *)(length + 0x25c8);
  if (*(char *)(intValue3 + 0x169) == '\0') {
    if (intValue4 != 0) {
      Sound_Stop(intValue4);
      *(uint32_t *)(length + 0x25c8) = 0;
    }
  }
  else if (intValue4 == 0) {
    if (*(int32_t *)(intValue3 + 0x164) == 0) {
      charPtr5 = string_camera_beep_l_0053c5f8;
    }
    else {
      charPtr5 = string_camera_beep_al_0053c608;
    }
    dynamic = Level_GetDynamic(charPtr5);
    intValue3 = Sound_Play(dynamic);
    *(int32_t *)(length + 0x25c8) = intValue3;
    if (intValue3 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue3), (Vec3d *)(uintptr_t)(length + 0x20));
      return;
    }
  }
  return;

}
