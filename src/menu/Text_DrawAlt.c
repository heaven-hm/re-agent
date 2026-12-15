/*
 * Project I.G.I. (2000) - decompiled function 004B6F50
 *
 * Name      : Text_DrawAlt
 * Module    : menu
 * Signature : uint32_t Text_DrawAlt(uint32_t * task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t Text_DrawAlt(uint32_t * task)
{
  Grid_Draw(*task,task[1],task[2],task[5],task[6],task[7],task[4],task[3],
            task[9] | 0x40000000,task[8]);
  return 0;
}
