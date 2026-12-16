/*
 * Project I.G.I. (2000) - decompiled function 004B0E70
 *
 * Name      : RenderMode_CreateMethod
 * Module    : render
 * Signature : int RenderMode_CreateMethod(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int RenderMode_CreateMethod(const char * arg1)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(arg1));
  int32_t intValue1;
  char * charPtr2;

  intValue1 = 0;
  charPtr2 = &globalData_00a94a84;
  do {
    if (*charPtr2 == '\0') {
      (&globalData_00a94a80)[intValue1 * 2] = name;
      (&globalData_00a94a84)[intValue1 * 8] = 1;
      return (int)(0);
    }
    charPtr2 = charPtr2 + 8;
    intValue1 = intValue1 + 1;
  } while ((int32_t)charPtr2 < 0xa94e84);
  Error_Show((const char *)(uintptr_t)(string_RenderMode_Failed_to_create_new_00546ed4), name);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
