// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlComModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlComModule::~CAtlComModule
// Address: 180033904   Size: 112 bytes
// Mangled: ??1CAtlComModule@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CAtlComModule::~CAtlComModule(void) __ptr64 */

void __thiscall ATL::CAtlComModule::~CAtlComModule(CAtlComModule *this)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(int *)this->pad_0x0 != 0) {
    plVar2 = (longlong *)this->field_0x10;
    if (plVar2 < (longlong *)this->field_0x18) {
      do {
        lVar1 = *plVar2;
        if (lVar1 != 0) {
          if (*(longlong **)(lVar1 + 0x20) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(lVar1 + 0x20) + 0x10))();
          }
          *(undefined8 *)(lVar1 + 0x20) = 0;
        }
        plVar2 = plVar2 + 1;
      } while (plVar2 < (longlong *)this->field_0x18);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x20);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  return;
}

