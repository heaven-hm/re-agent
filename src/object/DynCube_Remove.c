/*
 * Project I.G.I. (2000) - decompiled function 004C7560
 *
 * Name      : DynCube_Remove
 * Module    : object
 * Signature : uint32_t DynCube_Remove(int32_t task, int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

#define US_DYN_CUBE_MASK_TABLE 0x00A96AE0u /* terrain occupancy mask table */

uint32_t DynCube_Remove(int32_t task, int32_t object)
{
  int16_t * shortPtr1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t * maskTable = (uint8_t *)igi_ptr((uintptr_t)US_DYN_CUBE_MASK_TABLE);

  intValue3 = object;
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((object + 0x50))));
  intValue5 = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xe8 + *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x34)))) * 4)))) = 0;
  DynCubeNode_Unlink(((DynCubeNode *)igi_ptr((uintptr_t)((intValue2)))), ((DynCubeObj *)igi_ptr((uintptr_t)((object)))));
  DynCube_Prune(((Terrain *)igi_ptr((uintptr_t)((task)))), ((DynCubeNode *)igi_ptr((uintptr_t)((intValue2)))));
  intValue4 = 0;
  object = 0xfe;
  do {
    shortPtr1 = ((int16_t *)igi_ptr((uintptr_t)((task + 0x118 + (intValue4 + *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x34)))) * 0xfe) * 2))));
    *shortPtr1 = *shortPtr1 - (uint16_t)(maskTable[(uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((intValue3 + 0x1c)))) + intValue5] != 0);
    intValue4 = intValue4 + 1;
    intValue5 = intValue5 + 0x180;
    object = object + -1;
  } while (object != 0);
  *((uint32_t *)igi_ptr((uintptr_t)((intValue3 + 0x50)))) = 0;
  return 0;
}
