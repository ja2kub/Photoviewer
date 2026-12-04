// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<114229248,262400>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400__WindowProc
// Address: 180020570   Size: 426 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__114229248_262400 >::WindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400__WindowProc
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
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400__GetWindowProc
// Address: 180064a10   Size: 8 bytes
// Mangled: ?GetWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@ATL@@UEAAP6A_JPEAUHWND__@@I_K_J@ZXZ
// ==========================================================================
/* public: virtual __int64 (__cdecl*__cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__114229248_262400 >::GetWindowProc(void) __ptr64)(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64) */

_func___int64_HWND___ptr_uint___uint64___int64 * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400__GetWindowProc
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400 *self)

{
  return (_func___int64_HWND___ptr_uint___uint64___int64 *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_114229248_262400__WindowProc;
}

