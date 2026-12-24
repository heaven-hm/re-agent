/*
 * Project I.G.I. (2000) - decompiled function 00439EC0
 *
 * Name      : AlarmLightReflector_Draw
 * Module    : world
 * Signature : void AlarmLightReflector_Draw(Reflector * reflector, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
void AlarmLightReflector_Draw(Reflector * reflector, void * dataPtr)
{
  rt_native_method_enter(0x00439EC0u, "AlarmLightReflector_Draw", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(reflector)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((reflector)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  if (*((char *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))) + 0x1a1)))) == '\0') {
    if (*((char *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))) + 0x1a0)))) != '\0') {
      AlarmLightReflector_DrawFlare(((Reflector *)igi_ptr((uintptr_t)(task))), (int)0);
    }
    uint32_t type = RigidDynCubeObj_GetType();
    GuestCodePointer handler = igi_guest_code_pointer(0x00a982e0u + (type & 0xffff) * 4u);
    uint32_t arguments[2] = { (uint32_t)task, arg };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
