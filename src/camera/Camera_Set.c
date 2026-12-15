/*
 * Project I.G.I. (2000) - decompiled function 004D9870
 *
 * Name      : Camera_Set
 * Module    : camera
 * Signature : uint32_t Camera_Set(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, double arg6, int32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_Set(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, double arg6, int32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;

  arg1[0x14] = arg1[0x14] + 1;
  if ((int32_t)arg1[0x13] < arg7) {
    arg1[0x13] = arg7;
    arg1[0x12] = 0xbf800000;
  }
  if ((float)arg1[0x12] <= arg6) {
    uPtr8 = arg1 + 10;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr8 = *arg2;
      arg2 = arg2 + 1;
      uPtr8 = uPtr8 + 1;
    }
    uPtr8 = arg1;
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr8 = *arg3;
      arg3 = arg3 + 1;
      uPtr8 = uPtr8 + 1;
    }
    arg1[0x10] = arg4;
    arg1[0x11] = arg5;
    arg1[0x15] = arg8;
    arg1[0x16] = arg9;
    arg1[0x17] = arg10;
    arg1[0x12] = arg6;
    arg6 = (float)arg10;
    iVal6 = 0;
    ptrVal3 = (int32_t *)Camera_GetListeners();
    if (0 < *ptrVal3) {
      iVal7 = 8;
      do {
        iVal4 = Camera_GetListeners();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal4 + iVal7) + 0x1c);
        uVal5 = Camera_GetChangedEvent();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal5 & 0xff) * 0x180];
        iVal4 = Camera_GetListeners(&arg6);
        (*cPtr2)(*(uint32_t *)(iVal4 + iVal7));
        iVal6 = iVal6 + 1;
        iVal7 = iVal7 + 4;
        ptrVal3 = (int32_t *)Camera_GetListeners();
      } while (iVal6 < *ptrVal3);
    }
  }
  return;
}
