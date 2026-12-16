/*
 * Project I.G.I. (2000) - decompiled function 00460A10
 *
 * Name      : Human_CountTeamCriteria
 * Module    : human
 * Signature : void Human_CountTeamCriteria(void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CountTeamCriteria(void ** msg)
{
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  char charValue1;
  int32_t * ptrVal2;
  uint32_t mask;
  int32_t list;
  int32_t intValue5;
  int32_t intValue6;

  ptrVal2 = (int32_t *)Human_GetList();
  intValue6 = *ptrVal2;
  mask = AreaActivate_GetMask((AreaActivate *)(uintptr_t)(*message));
  if (0 < intValue6) {
    intValue5 = 8;
    do {
      list = Human_GetList();
      if ((((&globalData_005bdad8)[*(int32_t *)(*(int32_t *)(list + intValue5) + 0xfc)] & mask) != 0) &&
         (charValue1 = AreaActivate_Contains((AreaActivate *)(uintptr_t)(*message), (Vec3d *)(uintptr_t)(*(int32_t *)(list + intValue5) + 0x20)), charValue1 != '\0')) {
        message[1] = message[1] + 1;
      }
      intValue5 = intValue5 + 4;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
  }
  return;

}
