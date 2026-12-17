/*
 * Project I.G.I. (2000) - decompiled function 0048F930
 *
 * Name      : Main_ParseGermanyCB
 * Module    : core
 * Signature : uint32_t Main_ParseGermanyCB(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Main_ParseGermanyCB(void)
{
  rt_native_method_enter(0x0048F930u, "Main_ParseGermanyCB", 0u);
  AppContext_SetCountry(((const char *)igi_ptr((uintptr_t)((string_Germany_00541d60)))));
  AppContext_SetGerman((int)(1));
  return 0;
}
