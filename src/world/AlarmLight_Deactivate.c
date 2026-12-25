/*
 * Project I.G.I. (2000) - decompiled function 0043A790
 *
 * Name      : AlarmLight_Deactivate
 * Module    : world
 * Signature : void AlarmLight_Deactivate(AlarmLight * alarmLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Deactivate(AlarmLight * alarmLight)
{
  rt_native_method_enter(0x0043A790u, "AlarmLight_Deactivate", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(alarmLight)));
  int32_t alphaAngle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((alarmLight)))));
  uint8_t * stackBytes_c0 = igi_guest_ptr(scratch_alloc(64u, 4u));
  uint8_t * stackBytes_80 = igi_guest_ptr(scratch_alloc(128u, 4u));

  if (*((char *)igi_ptr((uintptr_t)((alphaAngle + 0x1a2)))) != '\0') {
    Task_GetName(((char *)igi_ptr((uintptr_t)((stackBytes_c0)))), ((Task *)igi_ptr((uintptr_t)((alphaAngle)))));
    *((uint8_t *)igi_ptr((uintptr_t)((alphaAngle + 0x1a2)))) = 0;
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isOn_0053b68c,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_isDestroyed_0053c2c0,stackBytes_c0);
    Script_RemoveSymbol(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))));
  }
  return;

}
