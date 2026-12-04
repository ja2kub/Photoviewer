// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<46137344,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<46137344,0>_>::StartWindowProc
// Address: 18003b700   Size: 295 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__46137344_0 >::StartWindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_46137344_0__StartWindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  long lVar1;
  DWORD DVar2;
  undefined8 uVar3;
  uint *puVar4;
  code *dwNewLong;
  __int64 _Var5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  CComCritSecLock__ATL_CComCriticalSection local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x1800ce308, 8);
  plVar8 = (longlong *)0x0;
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = 0;
  lVar1 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_28);
  puVar7 = DAT_1800ce330;
  if ((-1 < lVar1) && (DAT_1800ce330 != (undefined8 *)0x0)) {
    DVar2 = GetCurrentThreadId();
    puVar6 = (undefined8 *)0x0;
    for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)puVar7[2]) {
      if (*(DWORD *)(puVar7 + 1) == DVar2) {
        if (puVar6 == (undefined8 *)0x0) {
          DAT_1800ce330 = (undefined8 *)puVar7[2];
        }
        else {
          puVar6[2] = (undefined8 *)puVar7[2];
        }
        plVar8 = (longlong *)*puVar7;
        break;
      }
      puVar6 = puVar7;
    }
  }
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_28);
  if (plVar8 == (longlong *)0x0) {
    return 0;
  }
  plVar8[1] = (longlong)param_1;
  uVar3 = (**(code **)(*plVar8 + 0x10))(plVar8);
  puVar4 = (uint *)plVar8[5];
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    plVar8[5] = (longlong)puVar4;
    if (puVar4 == (uint *)0x0) goto LAB_18003b7d7;
  }
  AtlThunk_InitData((int *)puVar4,uVar3,plVar8);
LAB_18003b7d7:
  dwNewLong = (code *)AtlThunk_DataToCode((int *)plVar8[5]);
  SetWindowLongPtrW(param_1,-4,(LONG_PTR)dwNewLong);
  _Var5 = (*dwNewLong)(param_1,param_2,param_3,param_4);
  return _Var5;
}

