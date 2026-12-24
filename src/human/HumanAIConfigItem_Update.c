/*
 * Project I.G.I. (2000) - decompiled function 00406D10
 *
 * Name      : HumanAIConfigItem_Update
 * Module    : human
 * Signature : void HumanAIConfigItem_Update(HumanAIConfigItem * humanAIConfigItem)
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

void HumanAIConfigItem_Update(HumanAIConfigItem * humanAIConfigItem)
{
  rt_native_method_enter(0x00406D10u, "HumanAIConfigItem_Update", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAIConfigItem))))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAIConfigItem)))));
  uint32_t uintValue1;

  uintValue1 = Script_EvalExpr(((const char *)igi_ptr((uintptr_t)((item + 0x128)))));
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x24)))) = uintValue1;
  uintValue1 = Script_EvalExpr(((const char *)igi_ptr((uintptr_t)((item + 0x28)))));
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x20)))) = uintValue1;
  HumanAIConfigItem_UpdateName(((HumanAIConfigItem *)igi_ptr((uintptr_t)((item)))));
  return;

}
