/*
 * Project I.G.I. (2000) - decompiled function 004BCCC0
 *
 * Name      : Qvm_Pop
 * Module    : qtask
 * Signature : int Qvm_Pop(Qvm * vm, int * value, int * size, int * type)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

int Qvm_Pop(Qvm * qvm, int * value, int * size, int * type)
{
  rt_native_method_enter(0x004BCCC0u, "Qvm_Pop", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((value))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((size))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((type))))));
  GuestQvm *machine = (GuestQvm *)igi_ptr((uintptr_t)(qvm));
  int32_t *types = (int32_t *)igi_ptr(machine->types);
  int32_t *stack = (int32_t *)igi_ptr(machine->stack);
  int32_t *valueOut = (int32_t *)igi_ptr((uintptr_t)(value));
  int32_t *sizeOut = (int32_t *)igi_ptr((uintptr_t)(size));
  int32_t *typeOut = (int32_t *)igi_ptr((uintptr_t)(type));
  int32_t dataType;
  int32_t sizeValue;

  if (typeOut != (int32_t *)0x0)
    *typeOut = types[machine->tsp];
  dataType = types[machine->tsp];
  switch (dataType) {
  case QVM_INT:
  case QVM_REAL:
  case QVM_ADDRESS:
  case QVM_SYMBOL:
    if (valueOut != (int32_t *)0x0)
      *valueOut = stack[machine->sp];
    sizeValue = 4;
    machine->tsp++;
    machine->sp++;
    break;
  case QVM_STRING:
  case QVM_NAME:
  case QVM_DATA:
    if (valueOut != (int32_t *)0x0)
      *valueOut = (int32_t)(machine->stack + 4u + (uint32_t)machine->sp * 4u);
    sizeValue = stack[machine->sp] + 1;
    machine->tsp++;
    machine->sp += stack[machine->sp] + 1;
    break;
  default:
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unknown_data_type_00547ab4)))));
    for (;;) {
    }
  }
  if (sizeOut != (int32_t *)0x0)
    *sizeOut = sizeValue;
  return 1;

}
