/*
 * Project I.G.I. (2000) - decompiled function 004DE8A0
 *
 * Name      : SectorObject_NearClip
 * Module    : object
 * Signature : void SectorObject_NearClip(SectorObject * sectorObject, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_NearClip(SectorObject * sectorObject, void * dataPtr)
{
  int32_t * sectorObj = (int32_t *)igi_ptr((uintptr_t)(sectorObject));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t nearClipEvent;
  uint32_t type;
  int32_t intValue5;

  ptrVal2 = sectorObj;
  do {
    if (ptrVal2 == (int32_t *)0x0) {
      return;
    }
    nearClipEvent = QCube_GetNearClipEvent();
    type = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (type & 0xffff)])(ptrVal2,arg);
    intValue5 = 0;
    if (0 < ptrVal2[0x4e]) {
      do {
        intValue1 = *(int32_t *)(*(int32_t *)(ptrVal2[0x4d] + intValue5 * 4) * ptrVal2[0x50] + ptrVal2[0x4c]);
        nearClipEvent = QCube_GetNearClipEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                    (intValue1,arg);
        }
        intValue5 = intValue5 + 1;
      } while (intValue5 < ptrVal2[0x4e]);
    }
    if (ptrVal2 == sectorObj) {
      if (ptrVal2[0x52] == 0) {
        return;
      }
      ptrVal2 = *(int32_t **)(ptrVal2[0x52] + 8);
      intValue5 = *ptrVal2;
    }
    else {
      ptrVal2 = (int32_t *)*ptrVal2;
      if (ptrVal2 == (int32_t *)0x0) {
        return;
      }
      intValue5 = *ptrVal2;
    }
  } while (intValue5 != 0);
  return;

}
