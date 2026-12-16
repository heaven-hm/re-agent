/*
 * Project I.G.I. (2000) - decompiled function 00491700
 *
 * Name      : Display_Open
 * Module    : display
 * Signature : void Display_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_Open(void)
{
  uint32_t openMethod;
  uint32_t localVar_4;

  if (globalData_005ca02c == '\0') {
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005c9fa8))){(const void *)&(globalData_005c9fa8)}), 0, 0);
    globalData_00542314 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayOpen_00542430));
    globalData_00542318 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayClose_00542420));
    globalData_0054231c = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplaySetMode_00542410));
    globalData_00542320 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayUnsetMode_005423fc));
    _globalData_00542324 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayRestore_005423ec));
    globalData_00542328 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayVSync_005423dc));
    globalData_0054232c = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplaySwapBuffers_005423c8));
    globalData_00542330 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_DisplayClear_005423b8));
    globalData_00542334 = RenderMode_CreateMethod((const char *)(uintptr_t)(&globalData_005423b0));
    globalData_00542310 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_GetGFXCaps_005423a4));
    globalData_005ca02d = 0;
    globalData_00c10384 = 0;
    Display_ClearCallbacks();
    Debug_Log();
    globalData_00542340 = Primitive_Register((const char *)(uintptr_t)(string_ClipWindowPrimitive_00542390));
    globalData_00542338 = Primitive_Register((const char *)(uintptr_t)(string_BlitPrimitive_00542380));
    globalData_0054233c = Primitive_Register((const char *)(uintptr_t)(string_SnapshotPrimitive_0054236c));
    Direct3D_Init();
    Offscreen_Init();
    openMethod = Display_GetOpenMethod();
    localVar_4 = 0;
    RenderMode_ForEach(Display_CallMethodCB,&openMethod);
    Error_SetHandler(Display_ErrorHandler);
    Warning_SetHandler(Display_WarningHandler);
    Error_SetMessageBoxHandler(Display_WarningHandler);
    globalData_005ca02c = 1;
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Display_can_only_be_opened_once_0054243c));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
