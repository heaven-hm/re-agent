/*
 * Project I.G.I. (2000) - decompiled function 004F0E10
 *
 * Name      : LevelLoad
 * Module    : core
 * Signature : void LevelLoad(const char * dir, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void LevelLoad(const char * dir, int intValue)
{
  rt_native_method_enter(0x004F0E10u, "LevelLoad", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dir))))), (uint64_t)(uint32_t)(intValue));
  uint32_t direction = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dir)))));
  uint32_t fps = (uint32_t)(intValue);
  uint32_t buffer = src_guest_stack_alloc(0x100u);

  Game_DataSymbolLoad(((uint8_t *)igi_ptr((uintptr_t)((buffer)))),string_s_objects_qsc_0054e090,direction);
  Level_Load(((const char *)igi_ptr((uintptr_t)((buffer)))), (int)(fps));
  src_guest_stack_free(0x100u);
  return;

}
