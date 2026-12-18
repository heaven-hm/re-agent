/*
 * Project I.G.I. (2000) - decompiled function 00404590
 *
 * Name      : Config_GetGraphicOptions
 * Module    : config
 * Signature : GraphicOptions * Config_GetGraphicOptions(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

GraphicOptions * Config_GetGraphicOptions(void)
{
  rt_native_method_enter(0x00404590u, "Config_GetGraphicOptions", 0u);
  return ((GraphicOptions *)igi_ptr((uintptr_t)((&globalData_00bc2394 + globalData_00bc2384 * 0x159))));

}
