/*
 * Project I.G.I. (2000) - decompiled function 00428A00
 *
 * Name      : Missile_SteerKeyboard
 * Module    : vehicle
 * Signature : uint32_t Missile_SteerKeyboard(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_SteerKeyboard(int32_t matrix)
{
  *(float *)(matrix + 0x73c) = (float)(int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7));
  *(float *)(matrix + 0x734) = (float)(int32_t)((uint32_t)(globalData_00c28d32 >> 7) - (uint32_t)(globalData_00c28d2a >> 7));
  return 0;
}
