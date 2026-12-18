/*
 * Project I.G.I. (2000) - decompiled function 00528180
 *
 * Name      : GlobalLight_ParamsChanged
 * Module    : globallight
 * Signature : void GlobalLight_ParamsChanged(GlobalLight * globalLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_ParamsChanged(GlobalLight * globalLight)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(globalLight));
  uint32_t next;
  uint32_t uintValue2;
  uint32_t inEDX;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t uintValue3;

  uintValue3 = (uint16_t)((uint32_t)inEDX >> 0x10);
  if (*(char *)(group + 0x1b4) != '\0') {
    Texture_ResetColorParams((float *)(uintptr_t)(group + 0x198));
    *(uint8_t *)(group + 0x1b5) = 1;
    *(uint8_t *)(group + 0x1b4) = 0;
    uintValue3 = extraOutVar;
  }
  if (*(char *)(group + 0x1b5) != '\0') {
    Texture_SetColorParams((const float *)(uintptr_t)(group + 0x198));
    Texture_ReloadAll();
    *(uint8_t *)(group + 0x1b5) = 0;
    uintValue3 = extraOutVar00;
  }
  *(uint32_t *)(group + 0x18c) = 0x7f7fffff;
  *(uint32_t *)(group + 0x194) = 0xff7fffff;
  *(uint32_t *)(group + 400) = 0xff7fffff;
  for (next = Task_FindChild((Task *)(uintptr_t)(group), (uint16_t)(((uint32_t)(((uint64_t)(uintValue3) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))))); next != 0;
      next = Task_FindNext((Task *)(uintptr_t)(next), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)(uintValue2 >> 0x10)) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))))) {
    uintValue2 = next & 0xffff0000;
    if (*(float *)(group + 400) < *(float *)(next + 0x48)) {
      uintValue2 = *(uint32_t *)(next + 0x48);
      *(uint32_t *)(group + 400) = uintValue2;
    }
    if (*(float *)(next + 0x48) < *(float *)(group + 0x18c)) {
      *(uint32_t *)(group + 0x18c) = *(uint32_t *)(next + 0x48);
    }
  }
  GlobalLight_SetTime((float)(0));
  return;

}
