/*
 * Project I.G.I. (2000) - decompiled function 0047E9A0
 *
 * Name      : FlashBang_Explode
 * Module    : flashbang
 * Signature : int32_t FlashBang_Explode(int32_t *arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

int32_t FlashBang_Explode(int32_t *arg1, int32_t *arg2, uint32_t arg3, uint32_t arg4)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t * local_10;
  uint32_t local_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  uVal3 = Level_GetDynamic(globalData_005c1144,0);
  iVal4 = Task_New(uVal3);
  local_10 = arg1;
  *(uint32_t *)(iVal4 + 0x40) = arg3;
  *(uint32_t *)(iVal4 + 0x3c) = arg4;
  ptrVal5 = (int32_t *)(iVal4 + 0x20);
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *ptrVal5 = *arg1;
    arg1 = arg1 + 1;
    ptrVal5 = ptrVal5 + 1;
  }
  local_c = arg3;
  iVal8 = 0;
  ptrVal5 = (int32_t *)Human_GetList();
  if (0 < *ptrVal5) {
    iVal9 = 8;
    do {
      iVal6 = Human_GetList();
      uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
      uVal7 = FlashBang_GetEvent();
      cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
      iVal6 = Human_GetList(&local_10);
      (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
      iVal8 = iVal8 + 1;
      iVal9 = iVal9 + 4;
      ptrVal5 = (int32_t *)Human_GetList();
    } while (iVal8 < *ptrVal5);
  }
  if (((arg2 != (int32_t *)0x0) && (*arg2 != 0)) &&
     (uVal7 = BulletHole_GetEvent(),
     (&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*arg2 + 0x1c)] != 0)) {
    local_10 = arg2;
    iVal8 = *arg2;
    stackI_8 = globalData_005c1148 + 0x18;
    local_c = 0;
    stackU_4 = 0x45000000;
    uVal7 = BulletHole_GetEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
              (iVal8,&local_10);
  }
  return iVal4;
}
