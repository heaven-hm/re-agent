/*
 * Project I.G.I. (2000) - decompiled function 0052A010
 *
 * Name      : AnimCam_DrawInfo
 * Module    : anim
 * Signature : void AnimCam_DrawInfo(AnimCam * c)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_DrawInfo(AnimCam * c)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(c));
  uint8_t * uintPtr1;
  char charValue2;
  uint32_t localVar_4;

  localVar_4 = globalPointer_globalData_0054f494;
  DebugText_SetCursor((int)(0x14), (int)(5));
  Debug_printf(&globalData_0053f730,count + 0x1a8);
  DebugText_SetCursor((int)(0x14), (int)(6));
  Debug_printf(&globalData_0054f48c,*(uint32_t *)(count + 0x1b8));
  DebugText_SetCursor((int)(0x14), (int)(7));
  Debug_printf(&globalData_0054f484,*(uint32_t *)(count + 0x1bc));
  DebugText_SetCursor((int)(0x14), (int)(8));
  Debug_printf(string_U_2f_0054f47c,(double)*(float *)(count + 0x1f0));
  DebugText_SetCursor((int)(0x14), (int)(9));
  Debug_printf(string_U_2f_0054f47c,(double)*(float *)(count + 0x1f0));
  uintPtr1 = localVar_4;
  charValue2 = (char)localVar_4 + (*(char *)(count + 0x214) != '\0') * -0x20;
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_4))){(const void *)&(localVar_4)}), 1, igi_subpiece8((const void *)&(localVar_4), 1) + (*(char *)(count + 0x215) != '\0') * -0x20);
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(localVar_4))){(const void *)&(localVar_4)}), 0, ((uint16_t)(((uint64_t)(igi_subpiece8((const void *)&(localVar_4), 1)) << 8) | ((uint64_t)(charValue2) & 0xFFULL))));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_4))){(const void *)&(localVar_4)}), 2, igi_subpiece32((const void *)&(uintPtr1), 2));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_4))){(const void *)&(localVar_4)}), 2, igi_subpiece8((const void *)&(localVar_4), 2) + (*(char *)(count + 0x216) != '\0') * -0x20);
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_4))){(const void *)&(localVar_4)}), 3, igi_subpiece32((const void *)&(uintPtr1), 3));
  DebugText_SetCursor((int)(0x14), (int)(10));
  Debug_printf(&globalData_0054f474,&localVar_4);
  DebugText_SetCursor((int)(0x14), (int)(0xb));
  switch(igi_float_bits(*(uint32_t *)(count + 0x218))) {
  case 0u:
    Debug_printf();
    return;
  case 1065353216u:
    Debug_printf();
    return;
  case 1073741824u:
    Debug_printf();
    return;
  case 1077936128u:
    Debug_printf();
  }
  return;

}
