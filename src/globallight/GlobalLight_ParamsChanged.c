/*
 * Project I.G.I. (2000) - decompiled function 00528180
 *
 * Name      : GlobalLight_ParamsChanged
 * Module    : globallight
 * Signature : void GlobalLight_ParamsChanged(int32_t parameter1)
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

void GlobalLight_ParamsChanged(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t inputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t unsignedValue3;

  unsignedValue3 = (uint16_t)((uint32_t)inputRegister >> 0x10);
  if (*(char *)(parameter1 + 0x1b4) != '\0') {
    Texture_ResetColorParams(parameter1 + 0x198);
    *(uint8_t *)(parameter1 + 0x1b5) = 1;
    *(uint8_t *)(parameter1 + 0x1b4) = 0;
    unsignedValue3 = extraOutputRegister;
  }
  if (*(char *)(parameter1 + 0x1b5) != '\0') {
    Texture_SetColorParams(parameter1 + 0x198);
    Texture_ReloadAll();
    *(uint8_t *)(parameter1 + 0x1b5) = 0;
    unsignedValue3 = extraOutputRegister;
  }
  *(uint32_t *)(parameter1 + 0x18c) = 0x7f7fffff;
  *(uint32_t *)(parameter1 + 0x194) = 0xff7fffff;
  *(uint32_t *)(parameter1 + 400) = 0xff7fffff;
  for (unsignedValue1 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(unsignedValue3) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))); unsignedValue1 != 0;
      unsignedValue1 = Task_FindNext(unsignedValue1,((uint32_t)(((uint64_t)((int16_t)(unsignedValue2 >> 0x10)) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))))) {
    unsignedValue2 = unsignedValue1 & 0xffff0000;
    if (*(float *)(parameter1 + 400) < *(float *)(unsignedValue1 + 0x48)) {
      unsignedValue2 = *(uint32_t *)(unsignedValue1 + 0x48);
      *(uint32_t *)(parameter1 + 400) = unsignedValue2;
    }
    if (*(float *)(unsignedValue1 + 0x48) < *(float *)(parameter1 + 0x18c)) {
      *(uint32_t *)(parameter1 + 0x18c) = *(uint32_t *)(unsignedValue1 + 0x48);
    }
  }
  GlobalLight_SetTime(0);
  return;
}
