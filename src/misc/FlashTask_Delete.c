/*
 * Project I.G.I. (2000) - decompiled function 00530C40
 *
 * Name      : FlashTask_Delete
 * Module    : misc
 * Signature : void FlashTask_Delete(FlashTask * flashTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlashTask_Delete(FlashTask * flashTask)
{
  rt_native_method_enter(0x00530C40u, "FlashTask_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flashTask))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flashTask)))));
  PointLightObj_Delete
            (((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x24)))))))), ((PointLightObj *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))))))));
  return;

}
