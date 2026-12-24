/*
 * Project I.G.I. (2000) - decompiled function 00465B80
 *
 * Name      : HumanAttach_Detect
 * Module    : human
 * Signature : void HumanAttach_Detect(HumanAttach * humanAttach, DetectQuery * detectQuery)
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

void HumanAttach_Detect(HumanAttach * humanAttach, DetectQuery * detectQuery)
{
  rt_native_method_enter(0x00465B80u, "HumanAttach_Detect", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAttach))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((detectQuery))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAttach)))));
  uint8_t * quat = (uint8_t *)igi_ptr((uintptr_t)(detectQuery));
  if ((((*((int32_t *)igi_ptr((uintptr_t)((quat + 8)))) == human) || (*((int32_t *)igi_ptr((uintptr_t)((quat + 8)))) == *((int32_t *)igi_ptr((uintptr_t)((human + 0x14))))))
      || (*((int32_t *)igi_ptr((uintptr_t)((quat + 0xc)))) == human)) ||
     (*((int32_t *)igi_ptr((uintptr_t)((quat + 0xc)))) == *((int32_t *)igi_ptr((uintptr_t)((human + 0x14)))))) {
    *quat = 0;
    return;
  }
  *quat = 1;
  return;

}
