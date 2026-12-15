/*
 * Project I.G.I. (2000) - decompiled function 004E7600
 *
 * Name      : TextWin_New
 * Module    : menu
 * Signature : uint32_t * TextWin_New(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t * TextWin_New(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x24,4);
  if (parameter1 == 0) {
    unsignedValue2 = 0;
  }
  else {
    unsignedValue2 = Grid_New(parameter2,parameter3,parameter1);
  }
  *unsignedPointer1 = unsignedValue2;
  unsignedPointer1[6] = 0;
  unsignedPointer1[7] = 0;
  unsignedPointer1[2] = 0;
  unsignedPointer1[3] = 0;
  unsignedPointer1[1] = 0;
  unsignedPointer1[4] = parameter2;
  unsignedPointer1[5] = parameter3;
  return unsignedPointer1;
}
