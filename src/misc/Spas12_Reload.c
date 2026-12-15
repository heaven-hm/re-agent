/*
 * Project I.G.I. (2000) - decompiled function 00472AE0
 *
 * Name      : Spas12_Reload
 * Module    : misc
 * Signature : uint32_t Spas12_Reload(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Spas12_Reload(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  char cVal7;
  uint32_t uVal8;
  int32_t iVal9;

  uPtr5 = arg2;
  iVal4 = arg1;
  arg2 = (uint32_t *)*arg2;
  iVal1 = *(int32_t *)(arg1 + 0x128);
  uPtr2 = *(uint32_t **)(arg1 + 300);
  iVal9 = *(int32_t *)(arg1 + 0x14);
  arg1 = 0;
  uVal8 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)])
              (iVal9,&arg1);
  }
  iVal9 = AmmoList_Find(arg1,*uPtr2);
  uVal6 = arg2;
  *(uint8_t *)(uPtr5 + 8) = 0;
  if (((iVal9 == 0) || (*(int32_t *)(iVal9 + 4) == 0)) && (*(int32_t *)(iVal4 + 0x1ac) == 0)) {
    *(uint8_t *)(uPtr5 + 8) = 1;
  }
  else {
    switch(igi_float_bits(*(uint32_t *)(iVal4 + 0x1ac))) {
    case 0u:
      HumanPlayer_PlayAnim(arg2,0x3d,0,0x3ecccccd);
      *(uint32_t *)(iVal4 + 0x1ac) = 1;
      return;
    case 1065353216u:
      cVal7 = HumanPlayer_AnimDone(arg2);
      if (cVal7 != '\0') {
        HumanPlayer_PlayAnim(uVal6,0x3e,0,0);
        *(uint32_t *)(iVal4 + 0x1ac) = 2;
        return;
      }
      break;
    case 1073741824u:
      cVal7 = HumanPlayer_AnimDone(arg2);
      if (cVal7 != '\0') {
        iVal3 = *(int32_t *)(iVal4 + 0x144);
        iVal1 = *(int32_t *)(iVal1 + 0x648);
        if ((iVal1 != iVal3) && (*(int32_t *)(iVal9 + 4) != 0)) {
          *(int32_t *)(iVal9 + 4) = *(int32_t *)(iVal9 + 4) + -1;
          *(int32_t *)(iVal4 + 0x144) = *(int32_t *)(iVal4 + 0x144) + 1;
          if (iVal1 - iVal3 != 1) {
            HumanPlayer_PlayAnim(uVal6,0x3e,0,0);
            return;
          }
        }
        HumanPlayer_PlayAnim(uVal6,0x3f,0,0);
        *(uint32_t *)(iVal4 + 0x1ac) = 3;
        return;
      }
      break;
    case 1077936128u:
      cVal7 = HumanPlayer_AnimDone(arg2);
      if (cVal7 != '\0') {
        *(uint8_t *)(uPtr5 + 8) = 1;
        *(uint32_t *)(iVal4 + 0x1ac) = 0;
        return;
      }
    }
  }
  return;
}
