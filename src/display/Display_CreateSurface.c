/*
 * Project I.G.I. (2000) - decompiled function 004903B0
 *
 * Name      : Display_CreateSurface
 * Module    : display
 * Signature : void Display_CreateSurface(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_CreateSurface(uint32_t *parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer4 = parameter1;
  if (*(char *)((int32_t)parameter1 + 0x2a) != '\0') {
    FX_UnableToRemoveWinpro(DisplayRender_InvokeRestoreDevice);
  }
  if (*(char *)(parameter1 + 0x5a) != '\0') {
    pointerValue3 = parameter1 + 0x452;
    parameter1 = (uint32_t *)0x0;
    if (0 < *pointerValue3) {
      pointerValue3 = unsignedPointer4 + 0x7b;
      do {
        integerValue2 = 0;
        Mem_Free(pointerValue3[4]);
        pointerValue3[4] = 0;
        if (0 < *pointerValue3) {
          pointerValue1 = pointerValue3 + 0xd;
          do {
            Text_Free(*pointerValue1);
            integerValue2 = integerValue2 + 1;
            pointerValue1 = pointerValue1 + 1;
          } while (integerValue2 < *pointerValue3);
        }
        parameter1 = (uint32_t *)((int32_t)parameter1 + 1);
        pointerValue3 = pointerValue3 + 0x1f;
      } while ((int32_t)parameter1 < (int32_t)unsignedPointer4[0x452]);
    }
    pointerValue3 = unsignedPointer4 + 0x6e;
    integerValue2 = 4;
    do {
      if (*pointerValue3 != 0) {
        Heap_FreeEntry(*pointerValue3);
      }
      pointerValue3 = pointerValue3 + 1;
      integerValue2 = integerValue2 + -1;
    } while (integerValue2 != 0);
    Scene_Free(unsignedPointer4 + 0x5b);
  }
  if ((unsignedPointer4[0x56] != 0) && (*(char *)((int32_t)unsignedPointer4 + 0x29) != '\0')) {
    Voice_Stop(unsignedPointer4[0x56]);
    Voice_Free(unsignedPointer4[0x56]);
  }
  if (unsignedPointer4[0x58] != 0) {
    Mem_Free(unsignedPointer4[0x58]);
    unsignedPointer4[0x58] = 0;
  }
  if (unsignedPointer4[0x59] != 0) {
    Mem_Free(unsignedPointer4[0x59]);
    unsignedPointer4[0x59] = 0;
  }
  if (unsignedPointer4[0x55] != 0) {
    Mem_Free(unsignedPointer4[0x55]);
    unsignedPointer4[0x55] = 0;
  }
  if (unsignedPointer4[0x57] != 0) {
    Unresolved_004AF776(unsignedPointer4[0x57],0x400e,0,0);
    Unresolved_004AF770(unsignedPointer4[0x57]);
  }
  if (unsignedPointer4[0x27] != 0) {
    Unresolved_004AF76A(unsignedPointer4[0x27]);
  }
  if (unsignedPointer4[0xb] != 0) {
    Unresolved_004AF764(unsignedPointer4[0xb]);
  }
  for (integerValue2 = 0x454; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  return;
}
