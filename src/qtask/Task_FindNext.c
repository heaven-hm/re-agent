/*
 * Project I.G.I. (2000) - decompiled function 00401C40
 *
 * Name      : Task_FindNext
 * Module    : qtask
 * Signature : int32_t * Task_FindNext(int32_t *parameter1,int16_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t * Task_FindNext(int32_t *parameter1,int16_t parameter2)
{
  int32_t integerValue1;

  parameter1 = (int32_t *)*parameter1;
  if (parameter1 != (int32_t *)0x0) {
    integerValue1 = *parameter1;
    while (integerValue1 != 0) {
      if (parameter1 == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      if ((int16_t)parameter1[7] == parameter2) {
        return parameter1;
      }
      parameter1 = (int32_t *)*parameter1;
      if (parameter1 == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      integerValue1 = *parameter1;
    }
  }
  return (int32_t *)0x0;
}
