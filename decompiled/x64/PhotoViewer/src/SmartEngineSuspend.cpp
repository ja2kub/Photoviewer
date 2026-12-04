// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartEngineSuspend
#include "../types.h"

// ==========================================================================
// SmartEngineSuspend::SmartEngineSuspend
// Address: 18000df8c   Size: 67 bytes
// Mangled: ??0SmartEngineSuspend@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl SmartEngineSuspend::SmartEngineSuspend(void) __ptr64 */

SmartEngineSuspend * __thiscall SmartEngineSuspend::SmartEngineSuspend(SmartEngineSuspend *this)

{
  int iVar1;
  
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  iVar1 = (**(code **)(*_s_engineWrapper + 0x78))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return this;
}

// ==========================================================================
// SmartEngineSuspend::~SmartEngineSuspend
// Address: 180028368   Size: 51 bytes
// Mangled: ??1SmartEngineSuspend@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl SmartEngineSuspend::~SmartEngineSuspend(void) __ptr64 */

void __thiscall SmartEngineSuspend::~SmartEngineSuspend(SmartEngineSuspend *this)

{
  if (_s_engineWrapper == (longlong *)0x0) {
    PhotoEngine::Initialize((PhotoEngine *)0x0);
  }
  (**(code **)(*_s_engineWrapper + 0x80))();
  return;
}

