/*
 * Project I.G.I. (2000) - decompiled function 0044FD50
 *
 * Name      : HumanAI_ProcessEvents
 * Module    : human
 * Signature : void HumanAI_ProcessEvents(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_ProcessEvents(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  char localValue_5;
  int32_t localValue_4;

  integerValue4 = (int32_t)parameter1;
  localValue_4 = 0x18;
  localValue_5 = '\0';
  if (*(int32_t *)((int32_t)parameter1 + 0x3c70) != 0) {
    integerValue5 = HumanAI_GetTopAction(parameter1);
    if (integerValue5 != 0) {
      integerValue5 = HumanAI_GetTopAction(parameter1);
      localValue_4 = *(int32_t *)(integerValue5 + 8);
    }
    integerValue5 = 0;
    if (0 < *(int32_t *)((int32_t)parameter1 + 0x8dc)) {
      parameter1 = (int32_t *)((int32_t)parameter1 + 0x81c);
      do {
        integerValue1 = *parameter1;
        if (((integerValue5 < localValue_4) && (integerValue6 = List_Count(integerValue4 + (integerValue1 * 3 + 0x1bc) * 4), integerValue6 != 0))
           && (localValue_5 == '\0')) {
          localValue_5 = HumanAI_RunScript(integerValue4,integerValue1,integerValue5);
        }
        *(uint32_t *)(integerValue4 + 0x87c + integerValue1 * 4) = 0;
        unsignedPointer2 = *(uint32_t **)(integerValue4 + (integerValue1 * 3 + 0x1bc) * 4);
        for (unsignedPointer3 = (uint32_t *)*unsignedPointer2; unsignedPointer3 != (uint32_t *)0x0;
            unsignedPointer3 = (uint32_t *)*unsignedPointer3) {
          HumanAI_FreeEvent(integerValue4,unsignedPointer2);
          *(int32_t *)(integerValue4 + 0x87c + integerValue1 * 4) = *(int32_t *)(integerValue4 + 0x87c + integerValue1 * 4) + 1;
          unsignedPointer2 = unsignedPointer3;
        }
        integerValue5 = integerValue5 + 1;
        parameter1 = parameter1 + 1;
      } while (integerValue5 < *(int32_t *)(integerValue4 + 0x8dc));
    }
  }
  return;
}
