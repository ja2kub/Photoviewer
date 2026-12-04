// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartViewNavSettings
#include "../types.h"

// ==========================================================================
// SmartViewNavSettings__dtor_SmartViewNavSettings
// Address: 1800549b4   Size: 45 bytes
// Mangled: ??1SmartViewNavSettings@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl SmartViewNavSettings__dtor_SmartViewNavSettings(void) __ptr64 */

void __thiscall SmartViewNavSettings__dtor_SmartViewNavSettings(SmartViewNavSettings *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self->pad_0x0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,*(undefined1 *)&self->field_0x8);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)self);
  return;
}

