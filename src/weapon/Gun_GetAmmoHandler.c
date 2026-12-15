/*
 * Project I.G.I. (2000) - decompiled function 00479AA0
 *
 * Name      : Gun_GetAmmoHandler
 * Module    : weapon
 * Signature : uint32_t Gun_GetAmmoHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_GetAmmoHandler(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  int32_t iVal4;

  uPtr2 = arg2;
  uPtr1 = *(uint32_t **)(arg1 + 300);
  *arg2 = *(uint32_t *)(arg1 + 0x144);
  arg2[1] = 0;
  if (uPtr1 != (uint32_t *)0x0) {
    iVal4 = *(int32_t *)(arg1 + 0x14);
    arg1 = 0;
    uVal3 = AmmoList_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
                (iVal4,&arg1);
    }
    if (arg1 != 0) {
      iVal4 = AmmoList_Find(arg1,*uPtr1);
      if (iVal4 != 0) {
        uPtr2[1] = *(uint32_t *)(iVal4 + 4);
      }
    }
  }
  return;
}
