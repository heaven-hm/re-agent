/*
 * Project I.G.I. (2000) - decompiled function 0051EE80
 *
 * Name      : MipMapControl_Create
 * Module    : misc
 * Signature : void MipMapControl_Create(MipMapControl * mipMapControl)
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

void MipMapControl_Create(MipMapControl * mipMapControl)
{
  rt_native_method_enter(0x0051EE80u, "MipMapControl_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((mipMapControl))))));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((mipMapControl)))));
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x20)))) = _globalData_00bc79f0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x24)))) = globalData_00bc79e8;
  *((int32_t *)igi_ptr((uintptr_t)((matrix + 0x28)))) = (int32_t)globalData_00bc79ec;
  *((uint8_t *)igi_ptr((uintptr_t)((matrix + 0x2c)))) = globalData_00bc79ed;
  return;

}
