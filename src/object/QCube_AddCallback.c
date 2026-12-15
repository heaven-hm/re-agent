/*
 * Project I.G.I. (2000) - decompiled function 004D2B80
 *
 * Name      : QCube_AddCallback
 * Module    : object
 * Signature : void QCube_AddCallback(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_AddCallback(uint32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  pointerValue2 = &globalData_00a4eeac;
  do {
    if (*pointerValue2 == 0) {
      unsignedPointer1 = (uint32_t *)(integerValue3 * 8 + 0xa4eea8);
      *unsignedPointer1 = globalData_00a538e4;
      globalData_00a538e4 = unsignedPointer1;
      (&globalData_00a4eeac)[integerValue3 * 2] = parameter1;
      return;
    }
    pointerValue2 = pointerValue2 + 2;
    integerValue3 = integerValue3 + 1;
  } while ((int32_t)pointerValue2 < 0xa4eefc);
  Error_Show(string_No_more_QCube_callbacks_availabl_005484dc);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
