/*
 * Project I.G.I. (2000) - modelviewbox module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELVIEWBOX_MODELVIEWBOX_H
#define IGI_MODELVIEWBOX_MODELVIEWBOX_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelViewBox_Activate(ModelViewBox * mv);
void ModelViewBox_Changed(ModelViewBox * mv, void * arg2);
void ModelViewBox_Create(ModelViewBox * mv, void * arg2);
void ModelViewBox_Deactivate(ModelViewBox * mv);
void ModelViewBox_Delete(ModelViewBox * mv);
void ModelViewBox_Draw(ModelViewBox * mv);
void ModelViewBox_GetParams(void * arg1, void ** arg2);
void ModelViewBox_Init(void);
void ModelViewBox_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
