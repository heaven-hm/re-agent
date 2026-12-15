/*
 * Project I.G.I. (2000) - decompiled function 00458630
 *
 * Name      : SoldierPistol_MeleeUpdate
 * Module    : human
 * Signature : uint32_t SoldierPistol_MeleeUpdate(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierPistol_MeleeUpdate(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  CodePointer * cPtr3;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  long double fVal8;
  uint32_t stackU_8;
  int32_t stackI_4;

  uVal1 = *(uint32_t *)(arg1 + 8);
  iVal2 = *(int32_t *)(arg2 + 0x800);
  if ((uVal1 & 4) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x10000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1e;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x78);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x20;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x80);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if (*(int32_t *)(arg2 + 0x538) == 0xc) {
    iVal5 = Anim_GetId(arg2 + 0x68,0);
    if ((*(int32_t *)(arg2 + 0x53c) == iVal5) && (*(char *)(arg2 + 0xd19) == '\0')) {
      *(uint8_t *)(arg2 + 0xd19) = 1;
      uVal6 = Game_GetRandom();
      fVal8 = (long double)Random_Float(uVal6);
      if ((fVal8 <= (long double)*(float *)(iVal2 + 0x3da8)) &&
         (((*(int32_t *)(iVal2 + 0x3aa8) != 0 &&
           (ptrVal4 = *(int32_t **)(*(int32_t *)(iVal2 + 0x3aa8) + 0xc), ptrVal4 != (int32_t *)0x0)) &&
          (*ptrVal4 != 0)))) {
        stackU_8 = *(uint32_t *)(iVal2 + 0x3dac);
        stackI_4 = arg2;
        iVal2 = **(int32_t **)(*(int32_t *)(iVal2 + 0x3aa8) + 0xc);
        uVal7 = Human_GetPunchEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])
                    (iVal2,&stackU_8);
        }
      }
    }
  }
  if ((uVal1 & 1) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr3 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
  }
  return;
}
