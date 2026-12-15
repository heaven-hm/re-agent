/*
 * Project I.G.I. (2000) - decompiled function 0052A010
 *
 * Name      : AnimCam_DrawInfo
 * Module    : anim
 * Signature : void AnimCam_DrawInfo(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_DrawInfo(int32_t parameter1)
{
  uint8_t *unsignedPointer1;
  char characterValue2;
  uint32_t localValue_4;

  localValue_4 = globalPointer_globalData_0054f494;
  DebugText_SetCursor(0x14,5);
  Debug_printf(&globalData_0053f730,parameter1 + 0x1a8);
  DebugText_SetCursor(0x14,6);
  Debug_printf(&globalData_0054f48c,*(uint32_t *)(parameter1 + 0x1b8));
  DebugText_SetCursor(0x14,7);
  Debug_printf(&globalData_0054f484,*(uint32_t *)(parameter1 + 0x1bc));
  DebugText_SetCursor(0x14,8);
  Debug_printf(string_U_2f_0054f47c,(double)*(float *)(parameter1 + 0x1f0));
  DebugText_SetCursor(0x14,9);
  Debug_printf(string_U_2f_0054f47c,(double)*(float *)(parameter1 + 0x1f0));
  unsignedPointer1 = localValue_4;
  characterValue2 = (char)localValue_4 + (*(char *)(parameter1 + 0x214) != '\0') * -0x20;
  igi_subpiece8((const void *)&(localValue_4), 1) = igi_subpiece8((const void *)&(localValue_4), 1) + (*(char *)(parameter1 + 0x215) != '\0') * -0x20;
  igi_subpiece16((const void *)&(localValue_4), 0) = ((uint16_t)(((uint64_t)(igi_subpiece8((const void *)&(localValue_4), 1)) << 8) | ((uint64_t)(characterValue2) & 0xFFULL)));
  igi_subpiece8((const void *)&(localValue_4), 2) = igi_subpiece32((const void *)&(unsignedPointer1), 2);
  igi_subpiece8((const void *)&(localValue_4), 2) = igi_subpiece8((const void *)&(localValue_4), 2) + (*(char *)(parameter1 + 0x216) != '\0') * -0x20;
  igi_subpiece8((const void *)&(localValue_4), 3) = igi_subpiece32((const void *)&(unsignedPointer1), 3);
  DebugText_SetCursor(0x14,10);
  Debug_printf(&globalData_0054f474,&localValue_4);
  DebugText_SetCursor(0x14,0xb);
  switch(*(uint32_t *)(parameter1 + 0x218)) {
  case 0:
    Debug_printf();
    return;
  case 1:
    Debug_printf();
    return;
  case 2:
    Debug_printf();
    return;
  case 3:
    Debug_printf();
  }
  return;
}
