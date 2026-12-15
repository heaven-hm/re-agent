/*
 * Project I.G.I. (2000) - decompiled function 00532490
 *
 * Name      : Core_Shutdown
 * Module    : misc
 * Signature : uint32_t Core_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.944, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Core_Shutdown(void)
{
  Movie_Shutdown();
  SortRender_Shutdown();
  Debug_Log();
  Timer_Open();
  TransContext_Shutdown();
  Debug_Log();
  Joystick_Shutdown();
  Mouse_Close();
  Keyboard_Close();
  QVertex_Shutdown();
  Sound_Shutdown();
  Texture_Shutdown();
  Palette_Unregister();
  Resource_Shutdown();
  Display_Close();
  Debug_Log();
  File_Shutdown();
  Unresolved_004B0B90();
  Mem_Shutdown();
  Debug_Log();
  Debug_Log();
  AppContext_Close();
  Unresolved_004B0B90();
  Debug_Log();
  return 0;
}
