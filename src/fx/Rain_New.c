/*
 * Project I.G.I. (2000) - decompiled function 00498960
 *
 * Name      : Rain_New
 * Module    : fx
 * Signature : Rain * Rain_New(void * dataPtr, char * text, int intValue, float floatValue, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

Rain * Rain_New(void * dataPtr, char * text, int intValue, float floatValue, float floatValue2)
{
  uint32_t world = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t texture = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t rain = (int32_t)(intValue);
  double height = (double)(floatValue);
  double depth = (double)(floatValue2);
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue1 = Task_New(0,globalData_00c311c0,0);
  *(uint32_t *)(intValue1 + 0xe3c) = 0;
  *(uint32_t *)(intValue1 + 0x564c) = 0;
  DynCube_ListAdd((Terrain *)(uintptr_t)(world), (DynCubeObj *)(uintptr_t)(intValue1), (int)(0));
  *(uint32_t *)(intValue1 + 0x68) = world;
  *(uint32_t *)(intValue1 + 0x5650) = (uint32_t)(rain == 0);
  *(uint32_t *)(intValue1 + 0x5654) = texture;
  *(uint32_t *)(intValue1 + 0x56a8) = 0;
  *(uint32_t *)(intValue1 + 0x5648) = 0;
  uintPtr2 = (uint32_t *)(intValue1 + 0xe5c);
  intValue3 = 0x240;
  do {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 8;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  *(double *)(intValue1 + 0x56a0) = (double)height;
  *(double *)(intValue1 + 0x5698) = (double)(height + depth);
  Rain_SetAlpha((Rain *)(uintptr_t)(intValue1), (float)(0x3ea00000));
  localVar_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  localVar_10 = 0x10;
  localVar_4 = 0x780;
  localVar_8 = 0x142;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x14))(globalData_005ca110,&localVar_10,intValue1 + 0x56cc,0);
  *(uint8_t *)(intValue1 + 0x56ad) = 0;
  globalData_006e5bd0 = intValue1;
  return (Rain *)igi_guest_ptr((uint32_t)(intValue1));

}
