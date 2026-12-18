/*
 * Project I.G.I. (2000) - decompiled function 004CE530
 *
 * Name      : DynCube_CountSlots
 * Module    : object
 * Signature : void DynCube_CountSlots(Terrain * terrain, DynCubeNode * dynCubeNode)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_CountSlots(Terrain * terrain, DynCubeNode * dynCubeNode)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  int32_t node = (int32_t)igi_guest_addr((const void *)(dynCubeNode));
  int16_t * shortPtr1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t intValue5;
  int32_t intValue6;

  ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)((node + 0xc))));
  intValue6 = 8;
  do {
    if (*ptrVal4 != 0) {
      ((uint32_t (*)())DynCube_CountSlots)(task,*ptrVal4);
    }
    ptrVal4 = ptrVal4 + 1;
    intValue6 = intValue6 + -1;
  } while (intValue6 != 0);
  for (intValue6 = *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c)))); intValue6 != 0; intValue6 = *((int32_t *)igi_ptr((uintptr_t)((intValue6 + 0x58))))) {
    intValue2 = 0;
    intValue5 = 0;
    intValue3 = 0xfe;
    do {
      shortPtr1 = ((int16_t *)igi_ptr((uintptr_t)((task + 0x118 + (intValue2 + *(int32_t *)(node + 0x34) * 0xfe) * 2))));
      *shortPtr1 = *shortPtr1 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((intValue6 + 0x1c)))) + intValue5] != 0);
      intValue2 = intValue2 + 1;
      intValue5 = intValue5 + 0x180;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
  }
  return;

}
