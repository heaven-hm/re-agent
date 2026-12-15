/*
 * Project I.G.I. (2000) - decompiled function 0044FD50
 *
 * Name      : HumanAI_ProcessEvents
 * Module    : human
 * Signature : uint32_t HumanAI_ProcessEvents(int32_t *arg1)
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

uint32_t HumanAI_ProcessEvents(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  char local_5;
  int32_t local_4;

  iVal4 = (int32_t)arg1;
  local_4 = 0x18;
  local_5 = '\0';
  if (*(int32_t *)((int32_t)arg1 + 0x3c70) != 0) {
    iVal5 = HumanAI_GetTopAction(arg1);
    if (iVal5 != 0) {
      iVal5 = HumanAI_GetTopAction(arg1);
      local_4 = *(int32_t *)(iVal5 + 8);
    }
    iVal5 = 0;
    if (0 < *(int32_t *)((int32_t)arg1 + 0x8dc)) {
      arg1 = (int32_t *)((int32_t)arg1 + 0x81c);
      do {
        iVal1 = *arg1;
        if (((iVal5 < local_4) && (iVal6 = List_Count(iVal4 + (iVal1 * 3 + 0x1bc) * 4), iVal6 != 0))
           && (local_5 == '\0')) {
          local_5 = HumanAI_RunScript(iVal4,iVal1,iVal5);
        }
        *(uint32_t *)(iVal4 + 0x87c + iVal1 * 4) = 0;
        uPtr2 = *(uint32_t **)(iVal4 + (iVal1 * 3 + 0x1bc) * 4);
        for (uPtr3 = (uint32_t *)*uPtr2; uPtr3 != (uint32_t *)0x0;
            uPtr3 = (uint32_t *)*uPtr3) {
          HumanAI_FreeEvent(iVal4,uPtr2);
          *(int32_t *)(iVal4 + 0x87c + iVal1 * 4) = *(int32_t *)(iVal4 + 0x87c + iVal1 * 4) + 1;
          uPtr2 = uPtr3;
        }
        iVal5 = iVal5 + 1;
        arg1 = arg1 + 1;
      } while (iVal5 < *(int32_t *)(iVal4 + 0x8dc));
    }
  }
  return;
}
