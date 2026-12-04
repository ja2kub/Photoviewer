// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootBase
#include "../../types.h"

// ==========================================================================
// ATL__CComObjectRootBase___Chain
// Address: 18000acc0   Size: 364 bytes
// Mangled: ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObjectRootBase___Chain(void * __ptr64,struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64,unsigned __int64) */

long __cdecl
ATL__CComObjectRootBase___Chain(void *param_1,_GUID *param_2,void **param_3,__uint64 param_4)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  bool bVar4;
  long lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  
  lVar8 = *(longlong *)param_4 + (longlong)param_1;
  lVar6 = (**(code **)(param_4 + 8))();
  if ((lVar8 == 0) || (lVar6 == 0)) {
    lVar5 = -0x7ff8ffa9;
  }
  else {
    if (param_3 == (void **)0x0) {
      return -0x7fffbffd;
    }
    *param_3 = (void *)0x0;
    if ((((param_2->Data1 == 0) &&
         (GhidraSub((void *)&(iVar2), 0, 2) = param_2->Data2, GhidraSub((void *)&(iVar2), 2, 2) = param_2->Data3, iVar2 == 0)) &&
        (*(int *)param_2->Data4 == 0xc0)) && (*(int *)(param_2->Data4 + 4) == 0x46000000)) {
      plVar7 = (longlong *)(*(longlong *)(lVar6 + 8) + lVar8);
      (**(code **)(*plVar7 + 8))(plVar7);
      lVar5 = 0;
      *param_3 = plVar7;
    }
    else {
      for (plVar7 = (longlong *)(lVar6 + 8); plVar7[1] != 0; plVar7 = plVar7 + 3) {
        puVar3 = (ulong *)plVar7[-1];
        if (puVar3 == (ulong *)0x0) {
          bVar4 = true;
LAB_18000ad54:
          if ((code *)plVar7[1] == (code *)0x1) {
            plVar7 = (longlong *)(*plVar7 + lVar8);
            (**(code **)(*plVar7 + 8))(plVar7);
            lVar5 = 0;
            *param_3 = plVar7;
            goto LAB_18000ad82;
          }
          lVar5 = (*(code *)plVar7[1])(lVar8,param_2,param_3,*plVar7);
          if ((lVar5 == 0) || ((!bVar4 && (lVar5 < 0)))) goto LAB_18000ad82;
        }
        else {
          bVar4 = false;
          if (((*puVar3 == param_2->Data1) &&
              (GhidraSub((void *)&(uVar1), 0, 2) = param_2->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_2->Data3, puVar3[1] == uVar1)) &&
             ((puVar3[2] == *(ulong *)param_2->Data4 &&
              (puVar3[3] == *(ulong *)(param_2->Data4 + 4))))) goto LAB_18000ad54;
        }
      }
      lVar5 = -0x7fffbffe;
    }
  }
LAB_18000ad82:
  return lVar5;
}

// ==========================================================================
// ATL__CComObjectRootBase___Creator
// Address: 180067460   Size: 8 bytes
// Mangled: ?_Creator@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObjectRootBase___Creator(void * __ptr64,struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64,unsigned __int64) */

long __cdecl
ATL__CComObjectRootBase___Creator(void *param_1,_GUID *param_2,void **param_3,__uint64 param_4)

{
  long lVar1;
  
  lVar1 = (**(code **)param_4)();
  return lVar1;
}

