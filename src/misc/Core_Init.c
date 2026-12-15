/*
 * Project I.G.I. (2000) - decompiled function 00532400
 *
 * Name      : Core_Init
 * Module    : misc
 * Signature : uint32_t Core_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Core_Init(void)
{
  Debug_Log();
  App_ResetErrorHandlers();
  Error_SetUnusedFlag(1);
  AppContext_Open();
  Debug_Log();
  Math_InitTables();
  Mem_Init();
  Debug_Log();
  File_Init();
  RenderMode_Init();
  Display_Open();
  Resource_Init();
  Palette_Register();
  Texture_Init();
  Sound_Init();
  QVertex_Init();
  Keyboard_Open();
  Mouse_Open();
  Joystick_Init();
  Scene_InitList();
  TransContext_Init();
  Timer_Open();
  Debug_Log();
  SortRender_Init();
  Display_CheckCapabilities();
  return 0;
}
