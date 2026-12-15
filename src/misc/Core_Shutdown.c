/*
 * Project I.G.I. (2000) - decompiled function 00532490
 *
 * Name      : Core_Shutdown
 * Module    : misc
 * Signature : void Core_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.944, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Core_Shutdown(void)
{
  Display_SetGammaRamp();
  SortRender_Shutdown();
  AnimSound_LoadParameters();
  Display_ClearSurfaces();
  TransContext_Shutdown();
  AnimSound_LoadParameters();
  Joystick_Shutdown();
  Mouse_Close();
  Display_SetDisplayMode();
  QVertex_Shutdown();
  Sound_Shutdown();
  Texture_Shutdown();
  Palette_Unregister();
  Resource_Shutdown();
  Display_Close();
  AnimSound_LoadParameters();
  File_Shutdown();
  Unresolved_004B0B90();
  Mem_DeallocAll();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AppContext_Close();
  Unresolved_004B0B90();
  AnimSound_LoadParameters();
  return;
}
