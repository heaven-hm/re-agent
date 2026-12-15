/*
 * Project I.G.I. (2000) - decompiled function 004DE8A0
 *
 * Name      : SectorObject_NearClip
 * Module    : object
 * Signature : uint32_t SectorObject_NearClip(int32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_NearClip(int32_t *arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;

  ptrVal2 = arg1;
  do {
    if (ptrVal2 == (int32_t *)0x0) {
      return;
    }
    uVal3 = QCube_GetNearClipEvent();
    uVal4 = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(ptrVal2,arg2);
    iVal5 = 0;
    if (0 < ptrVal2[0x4e]) {
      do {
        iVal1 = *(int32_t *)(*(int32_t *)(ptrVal2[0x4d] + iVal5 * 4) * ptrVal2[0x50] + ptrVal2[0x4c]);
        uVal3 = QCube_GetNearClipEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                    (iVal1,arg2);
        }
        iVal5 = iVal5 + 1;
      } while (iVal5 < ptrVal2[0x4e]);
    }
    if (ptrVal2 == arg1) {
      if (ptrVal2[0x52] == 0) {
        return;
      }
      ptrVal2 = *(int32_t **)(ptrVal2[0x52] + 8);
      iVal5 = *ptrVal2;
    }
    else {
      ptrVal2 = (int32_t *)*ptrVal2;
      if (ptrVal2 == (int32_t *)0x0) {
        return;
      }
      iVal5 = *ptrVal2;
    }
  } while (iVal5 != 0);
  return;
}
