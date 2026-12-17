/*
 * Project I.G.I. (2000) - decompiled function 004BCCC0
 *
 * Name      : Qvm_Pop
 * Module    : qtask
 * Signature : int Qvm_Pop(Qvm * vm, int * arg2, int * arg3, int * arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int Qvm_Pop(Qvm * vm, int * arg2, int * arg3, int * arg4)
{
  rt_native_method_enter(0x004BCCC0u, "Qvm_Pop", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vm)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg4)));
  int32_t virtualMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vm)))));
  int32_t * value = (int32_t *)igi_ptr((uintptr_t)(arg2));
  int32_t * size = (int32_t *)igi_ptr((uintptr_t)(arg3));
  uint32_t * type = (uint32_t *)igi_ptr((uintptr_t)(arg4));
  int32_t intValue1;
  int32_t intValue2;

  if (type != (uint32_t *)0x0) {
    *type = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x28)))) + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) * 4))));
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x28)))) + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) * 4))));
  if (((intValue2 == 1) || (intValue2 == 2)) || (intValue2 == 5)) {
label_004bcd14:
    if (value != (int32_t *)0x0) {
      *value = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) * 4))));
    }
    intValue1 = 4;
    *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) + 1;
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) + 1;
  }
  else {
    if ((intValue2 != 3) && (intValue2 != 4)) {
      if (intValue2 == 6) goto label_004bcd14;
      if (intValue2 != 7) {
        Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unknown_data_type_00547ab4)))));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    if (value != (int32_t *)0x0) {
      *value = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + 4 + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) * 4;
    }
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18))));
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + intValue2 * 4)))) + 1;
    *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) + 1;
    intValue2 = intValue2 + 1 + *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + intValue2 * 4))));
  }
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) = intValue2;
  if (size != (int32_t *)0x0) {
    *size = intValue1;
  }
  return (int)(1);

}
