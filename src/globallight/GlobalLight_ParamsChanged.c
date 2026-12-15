/*
 * Project I.G.I. (2000) - decompiled function 00528180
 *
 * Name      : GlobalLight_ParamsChanged
 * Module    : globallight
 * Signature : uint32_t GlobalLight_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

uint32_t GlobalLight_ParamsChanged(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t inEDX;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t uVal3;

  uVal3 = (uint16_t)((uint32_t)inEDX >> 0x10);
  if (*(char *)(arg1 + 0x1b4) != '\0') {
    Texture_ResetColorParams(arg1 + 0x198);
    *(uint8_t *)(arg1 + 0x1b5) = 1;
    *(uint8_t *)(arg1 + 0x1b4) = 0;
    uVal3 = extraOutVar;
  }
  if (*(char *)(arg1 + 0x1b5) != '\0') {
    Texture_SetColorParams(arg1 + 0x198);
    Texture_ReloadAll();
    *(uint8_t *)(arg1 + 0x1b5) = 0;
    uVal3 = extraOutVar00;
  }
  *(uint32_t *)(arg1 + 0x18c) = 0x7f7fffff;
  *(uint32_t *)(arg1 + 0x194) = 0xff7fffff;
  *(uint32_t *)(arg1 + 400) = 0xff7fffff;
  for (uVal1 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(uVal3) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))); uVal1 != 0;
      uVal1 = Task_FindNext(uVal1,((uint32_t)(((uint64_t)((int16_t)(uVal2 >> 0x10)) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))))) {
    uVal2 = uVal1 & 0xffff0000;
    if (*(float *)(arg1 + 400) < *(float *)(uVal1 + 0x48)) {
      uVal2 = *(uint32_t *)(uVal1 + 0x48);
      *(uint32_t *)(arg1 + 400) = uVal2;
    }
    if (*(float *)(uVal1 + 0x48) < *(float *)(arg1 + 0x18c)) {
      *(uint32_t *)(arg1 + 0x18c) = *(uint32_t *)(uVal1 + 0x48);
    }
  }
  GlobalLight_SetTime(0);
  return;
}
