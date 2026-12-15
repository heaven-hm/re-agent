/*
 * Project I.G.I. (2000) - decompiled function 004B6F90
 *
 * Name      : Text_GetRect
 * Module    : menu
 * Signature : uint32_t Text_GetRect(int32_t task, float * rect)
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

uint32_t Text_GetRect(int32_t task, float * rect)
{
  int32_t width;
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(task + 4));
  *rect = (float)localVar_8;
  localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(task + 8));
  rect[1] = (float)localVar_8;
  width = Text_GetWidth(task);
  rect[2] = (float)width;
  width = Text_GetHeight(task);
  rect[3] = (float)width;
  return 0;
}
