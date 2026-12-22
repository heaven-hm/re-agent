/*
 * Project I.G.I. (2000) - decompiled function 00470BC0
 *
 * Name      : Binocular_StatusDisplay
 * Module    : camera
 * Signature : void Binocular_StatusDisplay(Binocular * binocular, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_StatusDisplay(Binocular * binocular, void * dataPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(binocular));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  uint32_t event;
  uint32_t * uintPtr3;

  if (*(int32_t *)(valueB + 0x1b0) != 0) {
    BinocularOverlay_SetPos((BinocularOverlay *)(uintptr_t)(**(uint32_t **)(valueB + 0x1c0)), (const Vec3d *)(uintptr_t)(valueB + 0x150));
    BinocularOverlay_SetDir((BinocularOverlay *)(uintptr_t)(**(uint32_t **)(valueB + 0x1c0)), (const Vec3f *)(uintptr_t)(valueB + 0x168));
    uintPtr3 = *(uint32_t **)(valueB + 8);
    if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr3;
        if (ptrVal1 == (int32_t *)0x0) {
          event = 0;
        }
        else {
          event = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = event;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        event = StatusScreen_GetEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])
                    (uintPtr3,arg);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr3 != (uint32_t *)0x0);
    }
  }
  return;

}
