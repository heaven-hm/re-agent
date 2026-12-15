/*
 * Project I.G.I. (2000) - decompiled function 00479AA0
 *
 * Name      : Gun_GetAmmoHandler
 * Module    : weapon
 * Signature : uint32_t Gun_GetAmmoHandler(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_GetAmmoHandler(int32_t param1, uint32_t * param2)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t event;
  int32_t find;

  uintPtr2 = param2;
  uintPtr1 = *(uint32_t **)(param1 + 300);
  *param2 = *(uint32_t *)(param1 + 0x144);
  param2[1] = 0;
  if (uintPtr1 != (uint32_t *)0x0) {
    find = *(int32_t *)(param1 + 0x14);
    param1 = 0;
    event = AmmoList_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
                (find,&param1);
    }
    if (param1 != 0) {
      find = AmmoList_Find(param1,*uintPtr1);
      if (find != 0) {
        uintPtr2[1] = *(uint32_t *)(find + 4);
      }
    }
  }
  return 0;
}
