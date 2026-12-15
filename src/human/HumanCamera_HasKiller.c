/*
 * Project I.G.I. (2000) - decompiled function 00482580
 *
 * Name      : HumanCamera_HasKiller
 * Module    : human
 * Signature : uint32_t HumanCamera_HasKiller(int32_t count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_HasKiller(int32_t count)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  char charValue3;
  uint32_t type;
  uint16_t extraOutVar;

  if (*(int32_t **)(count + 0x68) != (int32_t *)0x0) {
    intValue1 = **(int32_t **)(count + 0x68);
    type = HumanPlayer_GetType();
    charValue3 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(intValue1 + 0x1c)) & 0xFFFFULL))),type);
    if (((charValue3 != '\0') && (ptrVal2 = *(int32_t **)(intValue1 + 0xde8), ptrVal2 != (int32_t *)0x0)) &&
       (*ptrVal2 != 0)) {
      return 1;
    }
  }
  return 0;
}
