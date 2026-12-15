/*
 * Project I.G.I. (2000) - draw module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DRAW_DRAW_H
#define IGI_DRAW_DRAW_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Draw_Rect(float arg1,float arg2,float arg3,float arg4,float arg5,float arg6, float arg7,uint32_t arg8,uint32_t arg9);
void Draw_RectA(float arg1,float arg2,float arg3,float arg4,float arg5,float arg6, float arg7,uint32_t arg8,uint32_t arg9,uint32_t arg10);
void Draw_RectAZ(float arg1,float arg2,float arg3,float arg4,float arg5,float arg6 ,float arg7,uint32_t arg8,uint32_t arg9,uint32_t arg10, uint32_t arg11);
void Draw_RectGradient(float arg1,float arg2,float arg3,float arg4,float arg5, float arg6,float arg7,float arg8,float arg9,float arg10, float arg11,float arg12,float arg13,float arg14,float arg15, float arg16,uint32_t arg17,uint32_t arg18,uint32_t arg19, uint32_t arg20,uint32_t arg21,uint32_t arg22, uint32_t arg23);
void Draw_RectZ(float arg1,float arg2,float arg3,float arg4,float arg5,float arg6, float arg7,uint32_t arg8,uint32_t arg9,uint32_t arg10);
void Draw_Sprite(uint32_t *arg1,float arg2,float arg3,float arg4,float arg5, float arg6,int32_t arg7,uint32_t arg8,uint32_t arg9);
void Draw_SpriteZ(uint32_t *arg1,float arg2,float arg3,float arg4,float arg5, float arg6,int32_t arg7,uint32_t arg8,uint32_t arg9,uint32_t arg10 );

#ifdef __cplusplus
}
#endif

#endif
