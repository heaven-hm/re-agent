/*
 * Project I.G.I. (2000) - decompiled function 00532400
 *
 * Name      : Core_Init
 * Module    : misc
 * Signature : void Core_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Core_Init(void)
{
  AnimSound_LoadParameters();
  App_ResetErrorHandlers();
  Error_SetUnusedFlag(1);
  FX_Germany();
  AnimSound_LoadParameters();
  Math_InitTables();
  Mem_Init();
  AnimSound_LoadParameters();
  File_Init();
  RenderMode_Init();
  Display_DisplayCanOnlyBeOpen();
  Resource_Init();
  Sys_Allocpalette();
  Sys_Alloctexture();
  Sound_Init();
  Sys_QvertexRegisterstrip();
  Keyboard_Open();
  FX_CouldNotCreateDirect();
  Physics_CouldNotCreateDirect();
  Scene_InitList();
  Display_Transcontextprimitiv();
  Display_ClearSurfaces();
  AnimSound_LoadParameters();
  Sys_Sortrender();
  Display_CheckCapabilities();
  return;
}
