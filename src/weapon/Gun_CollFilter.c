/*
 * Project I.G.I. (2000) - decompiled function 0047A8E0
 *
 * Name      : Gun_CollFilter
 * Module    : weapon
 * Signature : void Gun_CollFilter(Gun * gun, char * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_CollFilter(Gun * gun, char * msg)
{
  rt_native_method_enter(0x0047A8E0u, "Gun_CollFilter", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gun)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint8_t * message = (uint8_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  char charValue2;
  uint32_t type;

  if ((((*((int32_t *)igi_ptr((uintptr_t)((message + 8)))) == group) ||
       (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))), *((int32_t *)igi_ptr((uintptr_t)((message + 8)))) == intValue1)) ||
      (*((int32_t *)igi_ptr((uintptr_t)((message + 0xc)))) == group)) || (*((int32_t *)igi_ptr((uintptr_t)((message + 0xc)))) == intValue1)) {
label_0047a935:
    *message = 0;
    return;
  }
  if (intValue1 != 0) {
    type = MagicObj_GetType();
    charValue2 = TaskType_IsA
                      (*((uint16_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))) + 0x1c)))), (uint16_t)(type));
    if ((charValue2 != '\0') && (*((int32_t *)igi_ptr((uintptr_t)((message + 8)))) == *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))) + 0x130))))))
    goto label_0047a935;
  }
  *message = 1;
  return;

}
