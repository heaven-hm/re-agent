/*
 * Project I.G.I. (2000) - decompiled function 004952A0
 *
 * Name      : CD_Open
 * Module    : misc
 * Signature : uint32_t CD_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t CD_Open(void)
{
  MCIERROR MVar1;
  uint8_t localVar_14 [4];
  uint32_t localVar_10;
  char * localVar_c;

  localVar_c = string_cdaudio_005439e4;
  MVar1 = mciSendCommandA(0,0x803,0x2000,(uintptr_t)localVar_14);
  if (MVar1 == 0) {
    globalData_006840e8 = 1;
    globalData_005ca130 = localVar_10;
    globalData_005ca188 = 0;
    globalData_00676ab4 = 0;
  }
  return 0;
}
