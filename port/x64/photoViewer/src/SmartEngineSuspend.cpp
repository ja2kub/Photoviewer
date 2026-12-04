// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartEngineSuspend
#include "../types.h"

// ==========================================================================
// SmartEngineSuspend__SmartEngineSuspend
// Address: 18000df8c   Size: 67 bytes
// Mangled: ??0SmartEngineSuspend@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl SmartEngineSuspend__SmartEngineSuspend(void) __ptr64 */

SmartEngineSuspend * __thiscall SmartEngineSuspend__SmartEngineSuspend(SmartEngineSuspend *self)

{
  int iVar1;
  
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  iVar1 = (**(code **)(*_s_engineWrapper + 0x78))((longlong *)_s_engineWrapper);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return self;
}

// ==========================================================================
// SmartEngineSuspend__dtor_SmartEngineSuspend
// Address: 180028368   Size: 51 bytes
// Mangled: ??1SmartEngineSuspend@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl SmartEngineSuspend__dtor_SmartEngineSuspend(void) __ptr64 */

void __thiscall SmartEngineSuspend__dtor_SmartEngineSuspend(SmartEngineSuspend *self)

{
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine__Initialize((PhotoEngine *)0x0);
  }
  (**(code **)(*_s_engineWrapper + 0x80))((longlong *)_s_engineWrapper);
  return;
}

