// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::Create
// Address: 18009b458   Size: 363 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::Create(struct HWND__ * __ptr64,class ATL___U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,undefined8 param_2,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  tagRECT *ptVar5;
  HWND pHVar6;
  ulong uVar7;
  ULONG_PTR in_stack_ffffffffffffffc8;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  puVar4 = (uint *)self->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    self->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar7 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &self->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (self == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar7);
  }
  *puVar1 = self;
  DVar2 = GetCurrentThreadId();
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)(_AtlWinModule.pad_0x0 + 8), 8);
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  if (-1 < lVar3) {
    self->field_0x20 = DAT_1801d5f80;
    DAT_1801d5f80 = puVar1;
  }
  CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection(&local_18);
  if ((param_7 == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = self;
  }
  ptVar5 = &CWindow__rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar5 = param_3;
  }
  pHVar6 = CreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar5->left,ptVar5->top,
                      ptVar5->right - ptVar5->left,ptVar5->bottom - ptVar5->top,
                      (HWND)param_2,(HMENU)param_7,(HINSTANCE)DAT_1801d8c78,(LPVOID)0);
  return pHVar6;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::GetWindowProc
// Address: 18009c380   Size: 8 bytes
// Mangled: ?GetWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@UEAAP6A_JPEAUHWND__@@I_K_J@ZXZ
// ==========================================================================
/* public: virtual __int64 (__cdecl*__cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::GetWindowProc(void) __ptr64)(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64) */

_func___int64_HWND___ptr_uint___uint64___int64 * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__GetWindowProc
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self)

{
  return (_func___int64_HWND___ptr_uint___uint64___int64 *)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::StartWindowProc
// Address: 18009cc30   Size: 295 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::StartWindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__StartWindowProc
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
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)(_AtlWinModule.pad_0x0 + 8), 8);
  plVar8 = (longlong *)0x0;
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = 0;
  lVar1 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_28);
  puVar7 = DAT_1801d5f80;
  if ((-1 < lVar1) && (DAT_1801d5f80 != (undefined8 *)0x0)) {
    DVar2 = GetCurrentThreadId();
    puVar6 = (undefined8 *)0x0;
    for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)puVar7[2]) {
      if (*(DWORD *)(puVar7 + 1) == DVar2) {
        if (puVar6 == (undefined8 *)0x0) {
          DAT_1801d5f80 = (undefined8 *)puVar7[2];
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
  CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection(&local_28);
  if (plVar8 == (longlong *)0x0) {
    return 0;
  }
  plVar8[1] = (longlong)param_1;
  uVar3 = (**(code **)(*plVar8 + 0x10))(plVar8);
  puVar4 = (uint *)plVar8[5];
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    plVar8[5] = (longlong)puVar4;
    if (puVar4 == (uint *)0x0) goto LAB_18009cd07;
  }
  AtlThunk_InitData((int *)puVar4,uVar3,plVar8);
LAB_18009cd07:
  dwNewLong = (code *)AtlThunk_DataToCode((int *)plVar8[5]);
  SetWindowLongPtrW(param_1,-4,(LONG_PTR)dwNewLong);
  _Var5 = (*dwNewLong)(param_1,param_2,param_3,param_4);
  return _Var5;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::WindowProc
// Address: 18009ce20   Size: 406 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::WindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  LONG_PTR LVar5;
  LONG_PTR LVar6;
  LRESULT local_res8;
  undefined8 local_58;
  uint local_50;
  __uint64 local_48;
  __int64 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar2 = *(longlong *)(param_1 + 0xc);
  local_58 = *(undefined8 *)(param_1 + 2);
  local_38 = 0;
  local_30 = 0;
  local_34 = 0;
  local_res8 = 0;
  *(undefined8 **)(param_1 + 0xc) = &local_58;
  local_28 = 0x38;
  local_24 = 1;
  local_50 = param_2;
  local_48 = param_3;
  local_40 = param_4;
  iVar4 = (*(code *)**(undefined8 **)param_1)
                    (param_1,local_58,param_2,param_3,param_4,&local_res8,0);
  if (iVar4 == 0) {
    if (param_2 == 0x82) {
      LVar5 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),0x82,param_3,
                                   param_4);
      if (*(code **)(param_1 + 0x10) != DefWindowProcW_exref) {
        LVar6 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
        if (LVar6 == LVar5) {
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
  uVar1 = param_1[0xe].unused;
  if (((uVar1 & 1) == 0) || (lVar2 != 0)) {
    *(longlong *)(param_1 + 0xc) = lVar2;
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    param_1[0xe].unused = uVar1 & 0xfffffffe;
    (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar3);
  }
  return local_res8;
}

