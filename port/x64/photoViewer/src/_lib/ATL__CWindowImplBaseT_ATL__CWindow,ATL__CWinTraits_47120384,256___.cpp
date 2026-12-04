// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<47120384,256>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__WindowProc
// Address: 1800207f0   Size: 423 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__47120384_256 >::WindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__WindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  LONG_PTR LVar4;
  LONG_PTR LVar5;
  LRESULT local_res8;
  undefined8 local_58;
  uint local_50;
  __uint64 local_48;
  __int64 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar1 = *(longlong *)(param_1 + 0xc);
  local_28 = 0x38;
  local_58 = *(undefined8 *)(param_1 + 2);
  local_24 = 1;
  *(undefined8 **)(param_1 + 0xc) = &local_58;
  local_38 = 0;
  local_30 = 0;
  local_res8 = 0;
  local_50 = param_2;
  local_48 = param_3;
  local_40 = param_4;
  iVar3 = (*(code *)**(undefined8 **)param_1)
                    (param_1,local_58,param_2,param_3,param_4,&local_res8,0);
  if (iVar3 == 0) {
    if (param_2 == 0x82) {
      LVar4 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),0x82,param_3,
                                   param_4);
      if (*(code **)(param_1 + 0x10) != DefWindowProcW_exref) {
        LVar5 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
        if (LVar5 == LVar4) {
          SetWindowLongPtrW(*(HWND *)(param_1 + 2),-4,*(LONG_PTR *)(param_1 + 0x10));
        }
      }
      param_1[0xe].unused = param_1[0xe].unused | 1;
    }
    else {
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),param_2,
                                   param_3,param_4);
    }
  }
  if (((param_1[0xe].unused & 1U) == 0) || (lVar1 != 0)) {
    *(longlong *)(param_1 + 0xc) = lVar1;
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 2);
    param_1[0xe].unused = param_1[0xe].unused & 0xfffffffe;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar2);
  }
  return local_res8;
}

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc
// Address: 180028be0   Size: 295 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__47120384_256 >::StartWindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  undefined8 *puVar1;
  DWORD DVar2;
  undefined8 uVar3;
  uint *puVar4;
  code *dwNewLong;
  __int64 _Var5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  plVar6 = (longlong *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ada78);
  puVar1 = DAT_1800adaa0;
  if (DAT_1800adaa0 != (undefined8 *)0x0) {
    DVar2 = GetCurrentThreadId();
    puVar8 = (undefined8 *)0x0;
    while (puVar7 = puVar1, puVar7 != (undefined8 *)0x0) {
      if (*(DWORD *)(puVar7 + 1) == DVar2) {
        if (puVar8 == (undefined8 *)0x0) {
          DAT_1800adaa0 = (undefined8 *)puVar7[2];
        }
        else {
          puVar8[2] = (undefined8 *)puVar7[2];
        }
        plVar6 = (longlong *)*puVar7;
        break;
      }
      puVar8 = puVar7;
      puVar1 = (undefined8 *)puVar7[2];
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ada78);
  if (plVar6 == (longlong *)0x0) {
    return 0;
  }
  plVar6[1] = (longlong)param_1;
  uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6);
  puVar4 = (uint *)plVar6[5];
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    plVar6[5] = (longlong)puVar4;
    if (puVar4 == (uint *)0x0) goto LAB_180028cb7;
  }
  AtlThunk_InitData((int *)puVar4,uVar3,plVar6);
LAB_180028cb7:
  dwNewLong = (code *)AtlThunk_DataToCode((int *)plVar6[5]);
  SetWindowLongPtrW(param_1,-4,(LONG_PTR)dwNewLong);
  _Var5 = (((code *)dwNewLong))(param_1,param_2,param_3,param_4);
  return _Var5;
}

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__GetWindowProc
// Address: 1800408b0   Size: 8 bytes
// Mangled: ?GetWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@UEAAP6A_JPEAUHWND__@@I_K_J@ZXZ
// ==========================================================================
/* public: virtual __int64 (__cdecl*__cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__47120384_256 >::GetWindowProc(void) __ptr64)(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64) */

_func___int64_HWND___ptr_uint___uint64___int64 * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__GetWindowProc
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256 *self)

{
  return (_func___int64_HWND___ptr_uint___uint64___int64 *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__WindowProc;
}

