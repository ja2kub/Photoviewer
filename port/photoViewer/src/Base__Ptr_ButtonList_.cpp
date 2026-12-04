// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ButtonList
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10067342   Size: 36 bytes
// Mangled: ??1?$Ptr@VButtonList@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall Base__Ptr_ButtonList__dtor_Ptr_ButtonList(Ptr_ButtonList *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY((CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *)
               ((int)pvVar1 + 8));
    operator_delete(pvVar1,0x18);
    *(undefined4 *)self = 0;
  }
  return;
}


