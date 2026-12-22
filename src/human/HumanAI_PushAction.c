/*
 * Project I.G.I. (2000) - decompiled function 00450E10
 *
 * Name      : HumanAI_PushAction
 * Module    : human
 * Signature : uint32_t HumanAI_PushAction(uint32_t start, uint32_t param, uint32_t flags)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_PushAction(uint32_t start, uint32_t param, uint32_t flags)
{
  rt_native_method_enter(0x00450E10u, "HumanAI_PushAction", 3u, (uint64_t)(uint32_t)(start), (uint64_t)(uint32_t)(param), (uint64_t)(uint32_t)(flags));
  uint32_t uintValue1;
  uint32_t * freeAction;

  freeAction = ((uint32_t *)igi_ptr((uintptr_t)(HumanAI_FindFreeAction(((HumanAI *)igi_ptr((uintptr_t)((globalData_005bda58))))))));
  freeAction[1] = 0;
  *freeAction = 0;
  uintValue1 = globalData_005bda64;
  freeAction[6] = 0;
  freeAction[2] = uintValue1;
  freeAction[4] = flags;
  freeAction[7] = 0;
  freeAction[8] = 0;
  freeAction[9] = 0;
  freeAction[5] = start;
  freeAction[10] = param;
  *((uint8_t *)igi_ptr((uintptr_t)((freeAction + 0xb)))) = 1;
  List_AddTail(((List *)igi_ptr((uintptr_t)((globalData_005bda5c)))), ((Node *)igi_ptr((uintptr_t)((freeAction)))));
  return 0;
}
