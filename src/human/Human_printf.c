/*
 * Project I.G.I. (2000) - decompiled function 00460C80
 *
 * Name      : Human_printf
 * Module    : human
 * Signature : void Human_printf(uint32_t parameter1,uint32_t parameter2,uint8_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_printf(uint32_t parameter1,uint32_t parameter2,uint8_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;

  characterValue1 = Human_IsActivePlayer(parameter1);
  if (characterValue1 != '\0') {
    integerValue2 = DEBUG_KEYSENABLEINVALID(0x44);
    if (integerValue2 != 0) {
      integerValue2 = Frames_GetTaskCounter();
      if (globalData_005bdafc != integerValue2) {
        globalData_005bdc1c = globalData_005bdc1c ^ 1;
        globalData_005bdafc = Frames_GetTaskCounter();
      }
    }
    if (globalData_005bdc1c != 0) {
      Console_Print(parameter2,&parameter3);
    }
  }
  return;
}
