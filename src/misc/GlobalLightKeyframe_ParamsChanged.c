/*
 * Project I.G.I. (2000) - decompiled function 005282C0
 *
 * Name      : GlobalLightKeyframe_ParamsChanged
 * Module    : misc
 * Signature : uint32_t GlobalLightKeyframe_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GlobalLightKeyframe_ParamsChanged(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t * ptrVal6;

  iVal2 = arg1;
  if (*(char *)(arg1 + 0x1a0) != '\0') {
    if (*(int32_t *)(arg1 + 0xd0) == 0) {
      uPtr5 = (uint32_t *)(arg1 + 0x8c);
      iVal3 = 5;
      do {
        *uPtr5 = 0xffffffff;
        uPtr5 = uPtr5 + 0x11;
        iVal3 = iVal3 + -1;
      } while (iVal3 != 0);
    }
    else {
      iVal3 = 0;
      ptrVal6 = (int32_t *)(arg1 + 0x8c);
      do {
        iVal1 = iVal3 + -1;
        iVal3 = iVal3 + 1;
        *ptrVal6 = iVal1;
        ptrVal6 = ptrVal6 + 0x11;
      } while (iVal3 < 5);
    }
    *(uint8_t *)(arg1 + 0x1a0) = 0;
  }
  if (globalData_00a84380 == 0) {
    globalData_00a84380 = arg1;
  }
  _globalData_00a83ea0 = *(uint32_t *)(arg1 + 0x44);
  *(uint32_t *)(arg1 + 0x48) = _globalData_00a83ea0;
  if ((*(int32_t *)(arg1 + 0x14) != 0) &&
     (*(int16_t *)(*(int32_t *)(arg1 + 0x14) + 0x1c) == globalData_00a8408c)) {
    iVal3 = *(int32_t *)(arg1 + 0x14);
    uVal4 = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
              (iVal3,arg1);
  }
  arg1 = 5;
  do {
    uPtr5 = (uint32_t *)(iVal2 + 0x4c);
    iVal3 = 5;
    do {
      iVal1 = uPtr5[0x10];
      if ((-1 < iVal1) && (iVal1 < 5)) {
        iVal1 = iVal2 + iVal1 * 0x44;
        *uPtr5 = *(uint32_t *)(iVal1 + 0x4c);
        uPtr5[1] = *(uint32_t *)(iVal1 + 0x50);
        uPtr5[2] = *(uint32_t *)(iVal1 + 0x54);
        uPtr5[3] = *(uint32_t *)(iVal1 + 0x58);
        uPtr5[4] = *(uint32_t *)(iVal1 + 0x5c);
        uPtr5[5] = *(uint32_t *)(iVal1 + 0x60);
        uPtr5[6] = *(uint32_t *)(iVal1 + 100);
      }
      uPtr5 = uPtr5 + 0x11;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
    arg1 = arg1 + -1;
  } while (arg1 != 0);
  if (globalData_00a84380 == iVal2) {
    globalData_00a84380 = 0;
  }
  return;
}
