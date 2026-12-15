/*
 * Project I.G.I. (2000) - decompiled function 0047B690
 *
 * Name      : GunShot_Run
 * Module    : weapon
 * Signature : uint32_t GunShot_Run(int32_t arg1)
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

uint32_t GunShot_Run(int32_t arg1)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t stackI_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  if (*(int32_t *)(arg1 + 0x94) != 0) {
    stackU_8 = *(uint32_t *)(arg1 + 0x6c);
    stackU_4 = *(uint32_t *)(arg1 + 0x70);
    stackI_c = arg1;
    iVal7 = 0;
    ptrVal3 = (int32_t *)Human_GetList();
    if (0 < *ptrVal3) {
      iVal6 = 8;
      do {
        iVal4 = Human_GetList();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal4 + iVal6) + 0x1c);
        uVal5 = Human_GetGunshotEvent();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal5 & 0xff) * 0x180];
        iVal4 = Human_GetList(&stackI_c);
        (*cPtr2)(*(uint32_t *)(iVal4 + iVal6));
        iVal7 = iVal7 + 1;
        iVal6 = iVal6 + 4;
        ptrVal3 = (int32_t *)Human_GetList();
      } while (iVal7 < *ptrVal3);
    }
  }
  GunShot_MoveBullets(arg1);
  GunShot_UpdateTrails(arg1);
  if (((*(int32_t *)(arg1 + 0x94) == 0) && (*(int32_t *)(arg1 + 0x68) != 0)) &&
     (*(int32_t *)(arg1 + 0x9c) == 0)) {
    QTask_FindType(arg1);
  }
  return;
}
