/*
 * Project I.G.I. (2000) - decompiled function 00415380
 *
 * Name      : IntroScreen_Run
 * Module    : introscreen
 * Signature : uint32_t IntroScreen_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

uint32_t IntroScreen_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  bool bVal4;

  iVal2 = *(int32_t *)(arg1 + 0x2c);
  bVal4 = iVal2 == 0;
  if (iVal2 != 0) {
    cVal1 = Movie_Update(iVal2);
    if (cVal1 == '\0') {
      bVal4 = true;
    }
  }
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) {
    if (bVal4) {
      if (*(int32_t *)(arg1 + 0x2c) != 0) {
        Display_CreateSurface(*(int32_t *)(arg1 + 0x2c));
        *(uint32_t *)(arg1 + 0x2c) = 0;
      }
      if (*(int32_t *)(arg1 + 0x24) < *(int32_t *)(arg1 + 0x20)) {
        iVal2 = *(int32_t *)(arg1 + 0x24) + 1;
        uVal3 = *(uint32_t *)(*(int32_t *)(arg1 + 0x28) + -4 + iVal2 * 4);
        *(int32_t *)(arg1 + 0x24) = iVal2;
      }
      else {
        if (*(char *)(arg1 + 0x34) == '\0') goto label_00415431;
        *(uint32_t *)(arg1 + 0x24) = 0;
        uVal3 = **(uint32_t **)(arg1 + 0x28);
        *(uint32_t *)(arg1 + 0x24) = 1;
      }
      uVal3 = Movie_Open(uVal3,IntroScreen_LoadSubtitles,0);
      *(uint32_t *)(arg1 + 0x2c) = uVal3;
    }
  }
  else if (*(int32_t *)(arg1 + 0x2c) != 0) {
    Display_CreateSurface(*(int32_t *)(arg1 + 0x2c));
    *(uint32_t *)(arg1 + 0x2c) = 0;
  }
label_00415431:
  if (*(int32_t *)(arg1 + 0x2c) == 0) {
    Flow_SetRequest(3);
    QTask_FindType(arg1);
  }
  return;
}
