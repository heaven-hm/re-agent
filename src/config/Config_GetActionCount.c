/*
 * Project I.G.I. (2000) - decompiled function 004062B0
 *
 * Name      : Config_GetActionCount
 * Module    : config
 * Signature : int Config_GetActionCount(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Number of bindable actions the input configuration knows about. */
#define CONFIG_ACTION_COUNT 0x1b

#include "config.h"

int Config_GetActionCount(void)
{
  rt_native_method_enter(0x004062B0u, "Config_GetActionCount", 0u);
  return CONFIG_ACTION_COUNT;
}
