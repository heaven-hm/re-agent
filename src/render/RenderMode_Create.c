/*
 * Project I.G.I. (2000) - decompiled function 004B0E00
 *
 * Name      : RenderMode_Create
 * Module    : render
 * Signature : uint32_t RenderMode_Create(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t RenderMode_Create(uint32_t arg1)
{
  int32_t iVal1;
  char * cPtr2;

  iVal1 = 0;
  cPtr2 = &globalData_00a952a4;
  do {
    if (*cPtr2 == '\0') {
      (&globalData_00a950a0)[iVal1 * 0x82] = arg1;
      (&globalData_00a952a4)[iVal1 * 0x208] = 1;
      return;
    }
    cPtr2 = cPtr2 + 0x208;
    iVal1 = iVal1 + 1;
  } while ((int32_t)cPtr2 < 0xa962e4);
  Error_Show(string_RenderMode_Failed_to_create_new_00546ea0,arg1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
