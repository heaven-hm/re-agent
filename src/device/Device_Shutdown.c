/*
 * Project I.G.I. (2000) - decompiled function 004B1BC0
 *
 * Name      : Device_Shutdown
 * Module    : device
 * Signature : void Device_Shutdown(int device_index)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

void Device_Shutdown(int device_index)
{
  int32_t dev = (int32_t)(device_index);
  (*(CodePointer *)(&globalData_009436b4)[dev * 0x23])(dev);
  return;

}
