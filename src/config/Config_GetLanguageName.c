/*
 * Project I.G.I. (2000) - decompiled function 00406320
 *
 * Name      : Config_GetLanguageName
 * Module    : config
 * Signature : char * Config_GetLanguageName(int32_t language)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

char * Config_GetLanguageName(int32_t language)
{
  rt_native_method_enter(0x00406320u, "Config_GetLanguageName", 1u, (uint64_t)(uint32_t)(language));
  if (language < 0 || language >= 6)
    language = 0;
  return ((char *)igi_ptr((uintptr_t)(0x0053331Cu + (uint32_t)language * 0x10u)));
}
