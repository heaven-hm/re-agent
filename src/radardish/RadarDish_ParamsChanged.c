/*
 * Project I.G.I. (2000) - decompiled function 00449180
 *
 * Name      : RadarDish_ParamsChanged
 * Module    : radardish
 * Signature : void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_ParamsChanged(RadarDish * radarDish, char * text)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(radarDish));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  uint32_t changedEvent;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;

  uintPtr4 = (uint32_t *)(result + 0x70);
  uintPtr6 = (uint32_t *)(result + 0x148);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr5 = *(uint32_t **)(result + 8), *uintPtr5 != 0)) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
