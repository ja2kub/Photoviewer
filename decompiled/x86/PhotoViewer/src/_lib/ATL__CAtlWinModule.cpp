// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlWinModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlWinModule::ExtractCreateWndData
// Address: 100290c4   Size: 87 bytes
// Mangled: ?ExtractCreateWndData@CAtlWinModule@ATL@@QAEPAXXZ
// ==========================================================================
/* public: void * __thiscall ATL::CAtlWinModule::ExtractCreateWndData(void) */

void * __thiscall ATL::CAtlWinModule::ExtractCreateWndData(CAtlWinModule *this)

{
  int *piVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  pvVar5 = (void *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
  puVar4 = DAT_1008ff9c;
  if (DAT_1008ff9c != (undefined4 *)0x0) {
    DVar2 = GetCurrentThreadId();
    puVar3 = (undefined4 *)0x0;
    do {
      if (puVar4[1] == DVar2) {
        if (puVar3 == (undefined4 *)0x0) {
          DAT_1008ff9c = (undefined4 *)puVar4[2];
        }
        else {
          puVar3[2] = (undefined4 *)puVar4[2];
        }
        pvVar5 = (void *)*puVar4;
        break;
      }
      piVar1 = puVar4 + 2;
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*piVar1;
    } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
  return pvVar5;
}

// ==========================================================================
// ATL::CAtlWinModule::AddCreateWndData
// Address: 10029235   Size: 81 bytes
// Mangled: ?AddCreateWndData@CAtlWinModule@ATL@@QAEXPAU_AtlCreateWndData@2@PAX@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlWinModule::AddCreateWndData(struct ATL::_AtlCreateWndData *,void
   *) */

void __thiscall
ATL::CAtlWinModule::AddCreateWndData(CAtlWinModule *this,_AtlCreateWndData *param_1,void *param_2)

{
  DWORD DVar1;
  ulong unaff_ESI;
  ulong unaff_EDI;
  
  if ((param_1 == (_AtlCreateWndData *)0x0) || (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(unaff_EDI,unaff_ESI);
  }
  *(void **)param_1 = param_2;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 4) = DVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
  *(_AtlCreateWndData **)(param_1 + 8) = DAT_1008ff9c;
  DAT_1008ff9c = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008ff84);
  return;
}

