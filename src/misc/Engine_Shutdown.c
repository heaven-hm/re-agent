/*
 * Project I.G.I. (2000) - decompiled function 005302A0
 *
 * Name      : Engine_Shutdown
 * Module    : misc
 * Signature : void Engine_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Engine_Shutdown(void)
{
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimTrigger_Shutdown();
  AnimTriggerEvent_Shutdown();
  EngineEvents_Shutdown();
  ViewModules_Shutdown();
  return;
}
