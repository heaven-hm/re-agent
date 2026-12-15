/*
 * Project I.G.I. (2000) - decompiled function 004C5CE0
 *
 * Name      : World_Free
 * Module    : world
 * Signature : void World_Free(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_Free(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint8_t *unsignedPointer7;
  int32_t localValue_4;

  integerValue3 = (int32_t)parameter1;
  if (*(int32_t *)((int32_t)parameter1 + 0xdc0) != 0) {
    Mem_Free(*(int32_t *)((int32_t)parameter1 + 0xdc0));
    *(uint32_t *)((int32_t)parameter1 + 0xdc0) = 0;
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdc4) != 0) {
    Mem_Free(*(int32_t *)((int32_t)parameter1 + 0xdc4));
    *(uint32_t *)((int32_t)parameter1 + 0xdc4) = 0;
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdbc) != 0) {
    TexSet_Free(*(int32_t *)((int32_t)parameter1 + 0xdbc));
    *(uint32_t *)((int32_t)parameter1 + 0xdbc) = 0;
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdf4) != 0) {
    Palette_Free(*(int32_t *)((int32_t)parameter1 + 0xdf4));
    Mem_Free(*(uint32_t *)((int32_t)parameter1 + 0xdf4));
    *(uint32_t *)((int32_t)parameter1 + 0xdf4) = 0;
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdcc) != 0) {
    integerValue5 = 0;
    integerValue6 = 0;
    do {
      integerValue1 = *(int32_t *)(integerValue6 + *(int32_t *)((int32_t)parameter1 + 0xdcc));
      if ((integerValue1 != 0) && ((&globalData_00b81a20)[integerValue5] == '\0')) {
        Mem_Free(integerValue1);
        *(uint32_t *)(integerValue6 + *(int32_t *)((int32_t)parameter1 + 0xdcc)) = 0;
      }
      integerValue6 = integerValue6 + 0xc;
      integerValue5 = integerValue5 + 1;
    } while (integerValue6 < 0xc00);
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdd0) != 0) {
    integerValue5 = 0;
    integerValue6 = 0;
    do {
      integerValue1 = *(int32_t *)(integerValue6 + *(int32_t *)((int32_t)parameter1 + 0xdd0));
      if ((integerValue1 != 0) && ((&globalData_00b81920)[integerValue5] == '\0')) {
        Mem_Free(integerValue1);
        *(uint32_t *)(integerValue6 + *(int32_t *)((int32_t)parameter1 + 0xdd0)) = 0;
      }
      integerValue6 = integerValue6 + 0xc;
      integerValue5 = integerValue5 + 1;
    } while (integerValue6 < 0xc00);
  }
  if (*(int32_t *)((int32_t)parameter1 + 8) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)parameter1 + 8));
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xc) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)parameter1 + 0xc));
    QCube_Clear();
  }
  if (*(int32_t *)((int32_t)parameter1 + 4) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)parameter1 + 4));
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdcc) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)parameter1 + 0xdcc));
  }
  if (*(int32_t *)((int32_t)parameter1 + 0xdd0) != 0) {
    Resource_Flush(*(int32_t *)((int32_t)parameter1 + 0xdd0));
  }
  unsignedPointer7 = &globalData_00b81b28;
  do {
    if (*(int32_t *)(unsignedPointer7 + -4) != 0) {
      Struct_Clear36(unsignedPointer7);
    }
    unsignedPointer7 = unsignedPointer7 + 0x2c;
  } while ((int32_t)unsignedPointer7 < 0xb97b28);
  parameter1 = (int32_t *)((int32_t)parameter1 + 0x10);
  localValue_4 = 6;
  do {
    if (*(int32_t *)(*parameter1 + 0x3c) != 0) {
      DynCubeObj_Action(*(int32_t *)(*parameter1 + 0x3c));
    }
    integerValue5 = *(int32_t *)(*(int32_t *)(integerValue3 + 0xd14) + *parameter1);
    integerValue6 = *(int32_t *)(integerValue3 + 0xd08) + -1;
    *(int32_t *)(integerValue3 + 0xd08) = integerValue6;
    if (integerValue5 != integerValue6) {
      integerValue1 = *(int32_t *)(integerValue3 + 0xd04);
      unsignedValue2 = *(uint32_t *)(integerValue1 + integerValue5 * 4);
      integerValue4 = *(int32_t *)(integerValue1 + integerValue6 * 4) * *(int32_t *)(integerValue3 + 0xd10) + *(int32_t *)(integerValue3 + 0xd00);
      integerValue6 = *(int32_t *)(*(int32_t *)(integerValue3 + 0xd14) + integerValue4);
      *(uint32_t *)(integerValue1 + integerValue5 * 4) = *(uint32_t *)(integerValue1 + integerValue6 * 4);
      *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd04) + integerValue6 * 4) = unsignedValue2;
      *(int32_t *)(*(int32_t *)(integerValue3 + 0xd14) + integerValue4) = integerValue5;
    }
    parameter1 = parameter1 + 1;
    localValue_4 = localValue_4 + -1;
  } while (localValue_4 != 0);
  Pool_Free(integerValue3 + 0xd00);
  Mem_Free(integerValue3);
  return;
}
