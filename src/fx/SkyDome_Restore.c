/*
 * Project I.G.I. (2000) - decompiled function 0052D370
 *
 * Name      : SkyDome_Restore
 * Module    : fx
 * Signature : uint32_t SkyDome_Restore(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Restore(void)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint8_t stackArr_e [14];

  iVal3 = globalData_00a84568;
  if (globalData_00a84568 != 0) {
    uPtr1 = (uint32_t *)(globalData_00a84568 + 0x50);
    ptrVal2 = (int32_t *)*uPtr1;
    (**(CodePointer **)(*ptrVal2 + 8))(ptrVal2);
    (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,stackArr_e + -6,uPtr1,0);
    SkyDome_Fill(iVal3);
  }
  return;
}
