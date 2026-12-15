/*
 * Project I.G.I. (2000) - decompiled function 0044EE40
 *
 * Name      : AIFunction_SendResponse
 * Module    : ai
 * Signature : uint32_t AIFunction_SendResponse(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_SendResponse(uint32_t *arg1)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  uint8_t * stackPtrArr_18 [6];

  if (*(int32_t *)*globalData_005bda60 == 0) {
    Error_Show(string_No_EVENT_to_respond_0053dad0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  HumanAI_SendSimple(*(uint32_t *)((int32_t *)*globalData_005bda60)[10],6,0x24);
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x0;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr2 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
