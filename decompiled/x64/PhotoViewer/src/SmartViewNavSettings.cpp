// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartViewNavSettings
#include "../types.h"

// ==========================================================================
// SmartViewNavSettings::~SmartViewNavSettings
// Address: 1800549b4   Size: 45 bytes
// Mangled: ??1SmartViewNavSettings@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl SmartViewNavSettings::~SmartViewNavSettings(void) __ptr64 */

void __thiscall SmartViewNavSettings::~SmartViewNavSettings(SmartViewNavSettings *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this->pad_0x0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,*(undefined1 *)&this->field_0x8);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)this);
  return;
}

