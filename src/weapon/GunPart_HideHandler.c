/*
 * Project I.G.I. (2000) - decompiled function 004779E0
 *
 * Name      : GunPart_HideHandler
 * Module    : weapon
 * Signature : uint32_t GunPart_HideHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPart_HideHandler(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = arg1;
  iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x20);
  uVal3 = Gun_GetEvent1();
  if ((&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(iVal1 + 0x14) + 0x1c)] !=
      0) {
    iVal1 = *(int32_t *)(iVal1 + 0x14);
    arg1 = *arg2;
    uVal3 = Gun_GetEvent1();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
              (iVal1,&arg1);
    if (arg1 != 0) {
      *(uint32_t *)(iVal2 + 0xec) = 0;
      return;
    }
    *(uint32_t *)(iVal2 + 0xec) = 1;
  }
  return;
}
