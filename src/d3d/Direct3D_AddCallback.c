/*
 * Project I.G.I. (2000) - decompiled function 00495190
 *
 * Name      : Direct3D_AddCallback
 * Module    : d3d
 * Signature : void Direct3D_AddCallback(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_AddCallback(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  pointerValue1 = &globalData_00bcad24;
  do {
    if (*pointerValue1 == 0) {
      (&globalData_00bcad20)[integerValue2 * 2] = *parameter2;
      (&globalData_00bcad24)[integerValue2 * 2] = parameter1;
      *parameter2 = &globalData_00bcad20 + integerValue2 * 2;
      return;
    }
    pointerValue1 = pointerValue1 + 2;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)pointerValue1 < 0xbcad74);
  Error_Show(string_No_more_Direct3D_callbacks_avail_005438d8);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
