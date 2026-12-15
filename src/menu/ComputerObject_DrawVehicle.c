/*
 * Project I.G.I. (2000) - decompiled function 00467C60
 *
 * Name      : ComputerObject_DrawVehicle
 * Module    : menu
 * Signature : void ComputerObject_DrawVehicle(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawVehicle(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int16_t shortValue2;
  long double floatValue3;

  shortValue2 = ComputerMap_GetZoom();
  if (shortValue2 != 0) {
    shortValue2 = ComputerMap_GetZoom();
    if ((shortValue2 != 3) && (*(char *)(parameter1 + 0x745) != '\0')) {
      *(int32_t *)(parameter2 + 0xc) = parameter1 + 0x20;
      *(int32_t *)(parameter2 + 0x10) = parameter1 + 0x70;
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
      if (*(float *)(parameter1 + 0x98) <= floatValue1) {
        if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
          floatValue1 = *(float *)(parameter1 + 0xa0);
        }
        else {
          floatValue1 = *(float *)(parameter1 + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x98);
      }
      floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
      *(uint32_t *)(parameter2 + 0x1c) = 0;
      *(uint32_t *)(parameter2 + 0x20) = 1;
      *(float *)(parameter2 + 0x14) = (float)(floatValue3 * (long double)floatValue1);
      ComputerObject_DrawMarker(parameter2);
    }
  }
  return;
}
