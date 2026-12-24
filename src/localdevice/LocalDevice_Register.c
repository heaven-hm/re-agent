/*
 * Project I.G.I. (2000) - decompiled function 005098B0
 *
 * Name      : LocalDevice_Register
 * Module    : localdevice
 * Signature : void LocalDevice_Register(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

void LocalDevice_Register(void)
{
  rt_native_method_enter(0x005098B0u, "LocalDevice_Register", 0u);
  Device_Register(string_LOCAL_0053f30c,(uint32_t)igi_guest_function("LocalDevice_Init"));
  return;

}
