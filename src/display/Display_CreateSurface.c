/*
 * Project I.G.I. (2000) - decompiled function 004903B0
 *
 * Name      : Display_CreateSurface
 * Module    : display
 * Signature : uint32_t Display_CreateSurface(uint32_t *arg1)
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

uint32_t Display_CreateSurface(uint32_t *arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t * uPtr4;

  uPtr4 = arg1;
  if (*(char *)((int32_t)arg1 + 0x2a) != '\0') {
    AppMain_RemoveWinProcCallback(Movie_WinProcCB);
  }
  if (*(char *)(arg1 + 0x5a) != '\0') {
    ptrVal3 = arg1 + 0x452;
    arg1 = (uint32_t *)0x0;
    if (0 < *ptrVal3) {
      ptrVal3 = uPtr4 + 0x7b;
      do {
        iVal2 = 0;
        Mem_Free(ptrVal3[4]);
        ptrVal3[4] = 0;
        if (0 < *ptrVal3) {
          ptrVal1 = ptrVal3 + 0xd;
          do {
            Text_Free(*ptrVal1);
            iVal2 = iVal2 + 1;
            ptrVal1 = ptrVal1 + 1;
          } while (iVal2 < *ptrVal3);
        }
        arg1 = (uint32_t *)((int32_t)arg1 + 1);
        ptrVal3 = ptrVal3 + 0x1f;
      } while ((int32_t)arg1 < (int32_t)uPtr4[0x452]);
    }
    ptrVal3 = uPtr4 + 0x6e;
    iVal2 = 4;
    do {
      if (*ptrVal3 != 0) {
        Sprite_Delete(*ptrVal3);
      }
      ptrVal3 = ptrVal3 + 1;
      iVal2 = iVal2 + -1;
    } while (iVal2 != 0);
    Scene_Free(uPtr4 + 0x5b);
  }
  if ((uPtr4[0x56] != 0) && (*(char *)((int32_t)uPtr4 + 0x29) != '\0')) {
    Voice_Stop(uPtr4[0x56]);
    Voice_Free(uPtr4[0x56]);
  }
  if (uPtr4[0x58] != 0) {
    Mem_Free(uPtr4[0x58]);
    uPtr4[0x58] = 0;
  }
  if (uPtr4[0x59] != 0) {
    Mem_Free(uPtr4[0x59]);
    uPtr4[0x59] = 0;
  }
  if (uPtr4[0x55] != 0) {
    Mem_Free(uPtr4[0x55]);
    uPtr4[0x55] = 0;
  }
  if (uPtr4[0x57] != 0) {
    Unresolved_004AF776(uPtr4[0x57],0x400e,0,0);
    Unresolved_004AF770(uPtr4[0x57]);
  }
  if (uPtr4[0x27] != 0) {
    Unresolved_004AF76A(uPtr4[0x27]);
  }
  if (uPtr4[0xb] != 0) {
    Unresolved_004AF764(uPtr4[0xb]);
  }
  for (iVal2 = 0x454; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
  }
  return;
}
