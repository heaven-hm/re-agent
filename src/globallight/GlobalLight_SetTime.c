/*
 * Project I.G.I. (2000) - decompiled function 00528460
 *
 * Name      : GlobalLight_SetTime
 * Module    : globallight
 * Signature : void GlobalLight_SetTime(float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_SetTime(float floatValue)
{
  double time = (double)(floatValue);
  if ((globalData_00a8437c != 0) && (time != *(float *)(globalData_00a8437c + 0x194))) {
    *(float *)(globalData_00a8437c + 0x194) = time;
    GlobalLight_Apply((GlobalLight *)(uintptr_t)(globalData_00a8437c));
  }
  return;

}
