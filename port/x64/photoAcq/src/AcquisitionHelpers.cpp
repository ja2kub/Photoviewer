// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers__GetKnownLastError
// Address: 180006c38   Size: 29 bytes
// Mangled: ?GetKnownLastError@AcquisitionHelpers@@YAJXZ
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetKnownLastError(void) */

long __cdecl AcquisitionHelpers__GetKnownLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  return DVar1 & 0xffff | 0x80070000;
}

// ==========================================================================
// AcquisitionHelpers__SysAllocString
// Address: 18000c4c8   Size: 42 bytes
// Mangled: ?SysAllocString@AcquisitionHelpers@@YAJPEBGPEAPEAG@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__SysAllocString(unsigned short const * __ptr64,unsigned short *
   __ptr64 * __ptr64) */

long __cdecl AcquisitionHelpers__SysAllocString(ushort *param_1,ushort **param_2)

{
  BSTR pOVar1;
  
  pOVar1 = ::SysAllocString((OLECHAR *)param_1);
  *param_2 = (ushort *)pOVar1;
  return ~-(uint)(pOVar1 != (BSTR)0x0) & 0x8007000e;
}

// ==========================================================================
// AcquisitionHelpers__CoTaskMemStringDup
// Address: 18000d1b0   Size: 218 bytes
// Mangled: ?CoTaskMemStringDup@AcquisitionHelpers@@YAJPEBGPEAPEAG@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__CoTaskMemStringDup(unsigned short const * __ptr64,unsigned short
   * __ptr64 * __ptr64) */

long __cdecl AcquisitionHelpers__CoTaskMemStringDup(ushort *param_1,ushort **param_2)

{
  __uint64 _Var1;
  uint uVar2;
  ushort *_Dst;
  ushort *puVar3;
  __uint64 local_res10;
  
  *param_2 = (ushort *)0x0;
  local_res10 = 0;
  uVar2 = StringCchLengthW(param_1,0x7fffffff,&local_res10);
  _Var1 = local_res10;
  if (-1 < (int)uVar2) {
    _Dst = (ushort *)0x0;
    local_res10 = 0;
    uVar2 = ULongLongMult(_Var1 + 1,2,&local_res10);
    if (-1 < (int)uVar2) {
      _Dst = CoTaskMemAlloc(local_res10);
      if (_Dst != (ushort *)0x0) {
        memset(_Dst,0,local_res10);
      }
      uVar2 = ~-(uint)(_Dst != (ushort *)0x0) & 0x8007000e;
    }
    if (-1 < (int)uVar2) {
      puVar3 = _Dst;
      uVar2 = StringCchCopyW(_Dst,_Var1 + 1,param_1);
      if (-1 < (int)uVar2) {
        _Dst = (ushort *)0x0;
        *param_2 = puVar3;
      }
    }
    CoTaskMemFree(_Dst);
  }
  return uVar2;
}

// ==========================================================================
// AcquisitionHelpers__IsTransferFlagSet
// Address: 18000ecf0   Size: 104 bytes
// Mangled: ?IsTransferFlagSet@AcquisitionHelpers@@YA_NPEAUIPhotoAcquireSource@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl AcquisitionHelpers__IsTransferFlagSet(struct IPhotoAcquireSource * __ptr64,unsigned
   long) */

bool __cdecl AcquisitionHelpers__IsTransferFlagSet(IPhotoAcquireSource *param_1,ulong param_2)

{
  int iVar1;
  bool bVar2;
  uint local_res8 [2];
  longlong *local_res18 [2];
  
  bVar2 = false;
  local_res18[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,local_res18);
  if (-1 < iVar1) {
    local_res8[0] = 0;
    iVar1 = (**(code **)(*local_res18[0] + 0x50))(local_res18[0],local_res8);
    if (-1 < iVar1) {
      bVar2 = (local_res8[0] & param_2) == param_2;
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  return bVar2;
}

// ==========================================================================
// AcquisitionHelpers__GetItemNameFromAbsoluteIdList
// Address: 180015758   Size: 200 bytes
// Mangled: ?GetItemNameFromAbsoluteIdList@AcquisitionHelpers@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__GetItemNameFromAbsoluteIdList(struct _ITEMIDLIST_ABSOLUTE const
   * __ptr64,unsigned long,unsigned short * __ptr64 * __ptr64) */

long __cdecl
AcquisitionHelpers__GetItemNameFromAbsoluteIdList
          (_ITEMIDLIST_ABSOLUTE *param_1,ulong param_2,ushort **param_3)

{
  LPCITEMIDLIST pidl;
  HRESULT HVar1;
  longlong *local_res18;
  LPCITEMIDLIST local_res20;
  STRRET local_118;
  
  *param_3 = (ushort *)0x0;
  local_res18 = (longlong *)0x0;
  local_res20 = (LPCITEMIDLIST)0x0;
  HVar1 = SHBindToParent((LPCITEMIDLIST)param_1,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,
                         &local_res18,&local_res20);
  pidl = local_res20;
  if (-1 < HVar1) {
    *param_3 = (ushort *)0x0;
    memset(&local_118,0,0x110);
    HVar1 = (**(code **)(*local_res18 + 0x58))(local_res18,pidl,1,&local_118);
    if (-1 < HVar1) {
      HVar1 = StrRetToBSTR(&local_118,pidl,(BSTR *)param_3);
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers__AllocRegistryString
// Address: 180026568   Size: 160 bytes
// Mangled: ?AllocRegistryString@AcquisitionHelpers@@YAJPEAUHKEY__@@PEBG11PEAVString@Base@@@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__AllocRegistryString(struct HKEY__ * __ptr64,unsigned short const
   * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,class Base__String *
   __ptr64) */

long __cdecl
AcquisitionHelpers__AllocRegistryString
          (HKEY__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4,String *param_5)

{
  long lVar1;
  CRegKey local_28;
  
  if (param_5 == (String *)0x0) {
    return -0x7fffbffd;
  }
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Open(&local_28,(HKEY__ *)0xffffffff80000001,param_2,0x20019);
  if ((lVar1 != 0) ||
     (lVar1 = Base__RegKey__QueryStringValue((RegKey *)&local_28,param_3,param_5), lVar1 != 0)) {
    Base__String__operator_assign(param_5,param_4);
  }
  ATL__CRegKey__Close(&local_28);
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__AssignBaseString
// Address: 180026618   Size: 24 bytes
// Mangled: ?AssignBaseString@AcquisitionHelpers@@YAJPEAVString@Base@@PEBG@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__AssignBaseString(class Base__String * __ptr64,unsigned short
   const * __ptr64) */

long __cdecl AcquisitionHelpers__AssignBaseString(String *param_1,ushort *param_2)

{
  Base__String__operator_assign(param_1,param_2);
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__BindToObject
// Address: 18002663c   Size: 126 bytes
// Mangled: ?BindToObject@AcquisitionHelpers@@YAJPEFBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__BindToObject(struct _ITEMIDLIST_ABSOLUTE const __unaligned *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
AcquisitionHelpers__BindToObject(_ITEMIDLIST_ABSOLUTE *param_1,_GUID *param_2,void **param_3)

{
  HRESULT HVar1;
  IShellFolder *local_res18;
  
  *param_3 = (void *)0x0;
  local_res18 = (IShellFolder *)0x0;
  HVar1 = SHGetDesktopFolder(&local_res18);
  if (-1 < HVar1) {
    HVar1 = (*local_res18->lpVtbl->BindToObject)
                      (local_res18,(LPCITEMIDLIST)param_1,(IBindCtx *)0x0,param_2,param_3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers__CenteredMessageBox
// Address: 180026898   Size: 270 bytes
// Mangled: ?CenteredMessageBox@AcquisitionHelpers@@YAHPEAUHWND__@@PEBG1I@Z
// ==========================================================================
/* int __cdecl AcquisitionHelpers__CenteredMessageBox(struct HWND__ * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned int) */

int __cdecl
AcquisitionHelpers__CenteredMessageBox(HWND__ *param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  BOOL BVar1;
  DWORD idThread;
  DWORD idProcess;
  HWINEVENTHOOK hWinEventHook;
  ulonglong uVar2;
  HANDLE pvVar3;
  
  hWinEventHook = (HWINEVENTHOOK)0x0;
  if (param_1 != (HWND__ *)0x0) {
    BVar1 = SetPropW(param_1,L"PixCenterWindowMessageBoxParent",(HANDLE)0x1);
    if (BVar1 != 0) {
      idThread = GetCurrentThreadId();
      idProcess = GetCurrentProcessId();
      hWinEventHook =
           SetWinEventHook(0x8002,0x8002,(HMODULE)&IMAGE_DOS_HEADER_180000000,
                           CenteredMessageBoxWinEventProc,idProcess,idThread,4);
    }
  }
  uVar2 = IsolationAwareMessageBoxW(param_1,(LPCWSTR)param_2,(LPCWSTR)param_3,param_4 | 0x10000);
  if (hWinEventHook != (HWINEVENTHOOK)0x0) {
    pvVar3 = GetPropW(param_1,L"PixCenterWindowMessageBoxParent");
    if (pvVar3 != (HANDLE)0x0) {
      RemovePropW(param_1,L"PixCenterWindowMessageBoxParent");
    }
    UnhookWinEvent(hWinEventHook);
  }
  return (int)uVar2;
}

// ==========================================================================
// AcquisitionHelpers__CenteredMessageBoxWinEventProc
// Address: 1800269b0   Size: 222 bytes
// Mangled: ?CenteredMessageBoxWinEventProc@AcquisitionHelpers@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl AcquisitionHelpers__CenteredMessageBoxWinEventProc(struct HWINEVENTHOOK__ *
   __ptr64,unsigned long,struct HWND__ * __ptr64,long,long,unsigned long,unsigned long) */

void __cdecl
AcquisitionHelpers__CenteredMessageBoxWinEventProc
          (HWINEVENTHOOK__ *param_1,ulong param_2,HWND__ *param_3,long param_4,long param_5,
          ulong param_6,ulong param_7)

{
  int iVar1;
  HWND hWnd;
  HANDLE pvVar2;
  undefined1 auStack_78[32];
  WCHAR local_58 [32];
  ulonglong local_18;
  
  if ((((param_2 == 0x8002) &&
       (local_18 = __security_cookie ^ (ulonglong)auStack_78, param_3 != (HWND__ *)0x0)) &&
      (hWnd = GetWindow(param_3,4), hWnd != (HWND)0x0)) &&
     ((pvVar2 = GetPropW(hWnd,L"PixCenterWindowMessageBoxParent"), pvVar2 != (HANDLE)0x0 &&
      (iVar1 = GetClassNameW(param_3,local_58,0x20), iVar1 != 0)))) {
    iVar1 = StrCmpICW(local_58,L"#32770");
    if (iVar1 == 0) {
      UIBase__CenterWindow(param_3,hWnd);
    }
    RemovePropW(hWnd,L"PixCenterWindowMessageBoxParent");
  }
  return;
}

// ==========================================================================
// AcquisitionHelpers__CheckDeviceInUseAndRegister
// Address: 180026a98   Size: 963 bytes
// Mangled: ?CheckDeviceInUseAndRegister@AcquisitionHelpers@@YAJPEAUIPhotoAcquireSource@@PEAUHWND__@@PEBGPEAVMutexAndApplicationData@@PEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl AcquisitionHelpers__CheckDeviceInUseAndRegister(struct IPhotoAcquireSource *
   __ptr64,struct HWND__ * __ptr64,unsigned short const * __ptr64,class MutexAndApplicationData *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64) */

long __cdecl
AcquisitionHelpers__CheckDeviceInUseAndRegister
          (IPhotoAcquireSource *param_1,HWND__ *param_2,ushort *param_3,
          MutexAndApplicationData *param_4,IPhotoAcquireProgressCB *param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  BOOL BVar5;
  CAtlStringMgr *pCVar6;
  CSimpleStringT__unsigned_short_0 *pCVar7;
  HWND hWnd;
  __uint64 _Var8;
  ApplicationInformation *pAVar9;
  undefined1 auStackY_6f8[32];
  bool local_6c8 [8];
  undefined4 local_6c0;
  undefined4 uStack_6bc;
  ApplicationInformation *local_6b8;
  undefined4 local_6b0;
  MutexAndApplicationData *local_6a8;
  longlong local_6a0;
  IPhotoAcquireProgressCB *local_698;
  ushort local_678;
  undefined1 local_676[526];
  ushort local_468 [37];
  undefined1 local_41e[454];
  ushort local_258 [37];
  undefined1 local_20e[454];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_6f8;
  local_698 = param_5;
  local_678 = 0;
  _Var8 = 0x206;
  local_6a8 = param_4;
  memset(local_676,0,0x206);
  lVar2 = GetSanitizedDeviceId(param_1,&local_678,_Var8);
  if (-1 < lVar2) {
    local_258[0] = 0x44;
    local_258[1] = 0x34;
    local_258[2] = 0x38;
    local_258[3] = 0x45;
    local_258[4] = 0x38;
    local_258[5] = 0x32;
    local_258[6] = 0x37;
    local_258[7] = 0x33;
    local_258[8] = 0x2d;
    local_258[9] = 0x44;
    local_258[10] = 0x31;
    local_258[0xb] = 0x39;
    local_258[0xc] = 0x31;
    local_258[0xd] = 0x2d;
    local_258[0xe] = 0x34;
    local_258[0xf] = 100;
    local_258[0x10] = 0x31;
    local_258[0x11] = 0x31;
    local_258[0x12] = 0x2d;
    local_258[0x13] = 0x38;
    local_258[0x14] = 0x41;
    local_258[0x15] = 0x30;
    local_258[0x16] = 0x33;
    local_258[0x17] = 0x2d;
    local_258[0x18] = 0x39;
    local_258[0x19] = 0x31;
    local_258[0x1a] = 0x30;
    local_258[0x1b] = 0x39;
    local_258[0x1c] = 0x33;
    local_258[0x1d] = 0x43;
    local_258[0x1e] = 0x35;
    local_258[0x1f] = 0x35;
    local_258[0x20] = 0x35;
    local_258[0x21] = 0x42;
    local_258[0x22] = 0x36;
    local_258[0x23] = 0x46;
    local_258[0x24] = 0;
    memset(local_20e,0,0x1be);
    StringCchCatW(local_258,0x104,&local_678);
    local_468[0] = 0x33;
    local_468[1] = 0x34;
    local_468[2] = 0x46;
    local_468[3] = 0x31;
    local_468[4] = 0x34;
    local_468[5] = 0x44;
    local_468[6] = 0x39;
    local_468[7] = 0x36;
    local_468[8] = 0x2d;
    local_468[9] = 0x46;
    local_468[10] = 0x44;
    local_468[0xb] = 0x38;
    local_468[0xc] = 0x31;
    local_468[0xd] = 0x2d;
    local_468[0xe] = 0x34;
    local_468[0xf] = 0x62;
    local_468[0x10] = 0x37;
    local_468[0x11] = 0x37;
    local_468[0x12] = 0x2d;
    local_468[0x13] = 0x38;
    local_468[0x14] = 0x38;
    local_468[0x15] = 0x31;
    local_468[0x16] = 0x34;
    local_468[0x17] = 0x2d;
    local_468[0x18] = 0x46;
    local_468[0x19] = 0x42;
    local_468[0x1a] = 0x34;
    local_468[0x1b] = 0x37;
    local_468[0x1c] = 0x31;
    local_468[0x1d] = 0x36;
    local_468[0x1e] = 0x31;
    local_468[0x1f] = 0x34;
    local_468[0x20] = 0x39;
    local_468[0x21] = 0x35;
    local_468[0x22] = 0x39;
    local_468[0x23] = 0x41;
    local_468[0x24] = 0;
    memset(local_41e,0,0x1be);
    StringCchCatW(local_468,0x104,&local_678);
    local_6c8[0] = false;
    if (param_3 == (ushort *)0x0) {
      param_3 = (ushort *)L"";
    }
    lVar2 = MutexAndApplicationData__Open(param_4,local_258,local_468,param_2,param_3,local_6c8);
    if ((-1 < lVar2) && (local_6c8[0] != false)) {
      lVar2 = -0x7ff8ff56;
      local_6b0 = 0x800700aa;
      memset(local_676,0,0x206);
      local_678 = 0;
      local_6b8 = (ApplicationInformation *)0x0;
      lVar3 = MutexAndApplicationData__LockSection(param_4,&local_6b8);
      if (-1 < lVar3) {
        pAVar9 = local_6b8;
        lVar3 = StringCchCopyW(&local_678,0x104,(ushort *)(local_6b8 + 4));
        MutexAndApplicationData__ReleaseSection(param_4,pAVar9);
        if (-1 < lVar3) {
          local_6b8 = (ApplicationInformation *)0x0;
          iVar4 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_6b8);
          if (-1 < iVar4) {
            pCVar6 = Base__String__GetBaseStringManager();
            ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                      ((CSimpleStringT__unsigned_short_0 *)&local_6a0,(IAtlStringMgr *)pCVar6);
            if (local_678 == 0) {
              pCVar7 = (CSimpleStringT__unsigned_short_0 *)
                       Base__ResourceStringFormat__ResourceStringFormat
                                 ((ResourceStringFormat *)&local_6c0,0x79,local_6b8);
              ATL__CSimpleStringT__unsigned_short_0__operator_assign
                        ((CSimpleStringT__unsigned_short_0 *)&local_6a0,pCVar7);
            }
            else {
              pCVar7 = (CSimpleStringT__unsigned_short_0 *)
                       Base__ResourceStringFormat__ResourceStringFormat
                                 ((ResourceStringFormat *)&local_6c0,0x78,local_6b8,&local_678);
              ATL__CSimpleStringT__unsigned_short_0__operator_assign
                        ((CSimpleStringT__unsigned_short_0 *)&local_6a0,pCVar7);
            }
            ATL__CStringData__Release((CStringData *)(CONCAT44(uStack_6bc,local_6c0) + -0x18));
            local_6c0 = 0;
            (**(code **)(*(longlong *)param_5 + 0xa0))(param_5,0x800700aa,local_6a0,3);
            ATL__CStringData__Release((CStringData *)(local_6a0 + -0x18));
          }
          SysFreeString((BSTR)local_6b8);
        }
      }
      local_6a8 = (MutexAndApplicationData *)0x0;
      lVar3 = MutexAndApplicationData__LockSection(param_4,(ApplicationInformation **)&local_6a8);
      if (-1 < lVar3) {
        uVar1 = *(uint *)local_6a8->pad_0x0;
        MutexAndApplicationData__ReleaseSection(param_4,(ApplicationInformation *)local_6a8);
        if ((HWND)(ulonglong)uVar1 != (HWND)0x0) {
          BVar5 = IsWindow((HWND)(ulonglong)uVar1);
          if (BVar5 != 0) {
            hWnd = GetLastActivePopup((HWND)(ulonglong)uVar1);
            SetForegroundWindow(hWnd);
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__ConstructErrorString
// Address: 180026e80   Size: 201 bytes
// Mangled: ?ConstructErrorString@AcquisitionHelpers@@YAJJHPEAVString@Base@@@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__ConstructErrorString(long,int,class Base__String * __ptr64) */

long __cdecl AcquisitionHelpers__ConstructErrorString(long param_1,int param_2,String *param_3)

{
  DWORD DVar1;
  HLOCAL local_res20;
  longlong local_28 [4];
  
  local_res20 = (HLOCAL)0x0;
  DVar1 = FormatMessageW(0x1300,(LPCVOID)0x0,param_1,0x400,(LPWSTR)&local_res20,0,(va_list *)0x0);
  if (DVar1 == 0) {
    Base__ResourceStringFormat__ResourceStringFormat
              ((ResourceStringFormat *)local_28,0x12d,(ulonglong)(uint)param_1);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)param_3,param_2,local_28[0]);
    ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
  }
  else {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)param_3,param_2,local_res20);
  }
  LocalFree(local_res20);
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__CreateBindCtxWithMode
// Address: 180026f58   Size: 112 bytes
// Mangled: ?CreateBindCtxWithMode@AcquisitionHelpers@@YAJKPEAPEAUIBindCtx@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl AcquisitionHelpers__CreateBindCtxWithMode(unsigned long,struct IBindCtx * __ptr64 *
   __ptr64) */

long __cdecl AcquisitionHelpers__CreateBindCtxWithMode(ulong param_1,IBindCtx **param_2)

{
  HRESULT HVar1;
  undefined1 auStack_48[32];
  BIND_OPTS local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  *param_2 = (IBindCtx *)0x0;
  HVar1 = CreateBindCtx(0,param_2);
  if (-1 < HVar1) {
    local_28.cbStruct = 0x10;
    local_28.grfFlags = 0;
    local_28.grfMode = 0x1000;
    local_28.dwTickCountDeadline = 0;
    HVar1 = (*(*param_2)->lpVtbl->SetBindOptions)(*param_2,&local_28);
  }
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers__CreateDirectoryWrapper
// Address: 180026fd0   Size: 38 bytes
// Mangled: ?CreateDirectoryWrapper@AcquisitionHelpers@@YAJPEBG@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__CreateDirectoryWrapper(unsigned short const * __ptr64) */

long __cdecl AcquisitionHelpers__CreateDirectoryWrapper(ushort *param_1)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = CreateDirectoryW((LPCWSTR)param_1,(LPSECURITY_ATTRIBUTES)0x0);
  lVar2 = 0;
  if (BVar1 == 0) {
    lVar2 = GetKnownLastError();
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__CreatePhotoSourceHelper
// Address: 180027000   Size: 244 bytes
// Mangled: ?CreatePhotoSourceHelper@AcquisitionHelpers@@YAJPEBGKPEAPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__CreatePhotoSourceHelper(unsigned short const * __ptr64,unsigned
   long,struct IPhotoAcquireSource * __ptr64 * __ptr64) */

long __cdecl
AcquisitionHelpers__CreatePhotoSourceHelper
          (ushort *param_1,ulong param_2,IPhotoAcquireSource **param_3)

{
  ShellPhotoAcquireSource *pSVar1;
  UINT uMode;
  long lVar2;
  undefined8 *local_res20;
  ShellPhotoAcquireSource *local_38 [2];
  
  if ((param_3 == (IPhotoAcquireSource **)0x0) ||
     (*param_3 = (IPhotoAcquireSource *)0x0, param_1 == (ushort *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*param_1 == 0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    uMode = SetErrorMode(1);
    local_res20 = (undefined8 *)0x0;
    local_38[0] = (ShellPhotoAcquireSource *)0x0;
    lVar2 = ATL__CComObject__ShellPhotoAcquireSource__CreateInstance
                      ((CComObject__class_ShellPhotoAcquireSource **)local_38);
    pSVar1 = local_38[0];
    if (-1 < lVar2) {
      lVar2 = ShellPhotoAcquireSource__Initialize(local_38[0],param_1,param_2);
      if (-1 < lVar2) {
        lVar2 = (*(code *)**(undefined8 **)pSVar1->pad_0x0)
                          (pSVar1,&_GUID_06de5481_cf1a_a347_d9a6_1bd18333c087,&local_res20);
      }
    }
    if (-1 < lVar2) {
      lVar2 = (**(code **)*local_res20)
                        (local_res20,&_GUID_00f2c703_8613_4282_a53b_6ec59c5883ac,param_3);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
    SetErrorMode(uMode);
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__CreateSimpleEvent
// Address: 1800270fc   Size: 55 bytes
// Mangled: ?CreateSimpleEvent@AcquisitionHelpers@@YAJPEAPEAXHH@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__CreateSimpleEvent(void * __ptr64 * __ptr64,int,int) */

long __cdecl AcquisitionHelpers__CreateSimpleEvent(void **param_1,int param_2,int param_3)

{
  long lVar1;
  HANDLE pvVar2;
  
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,param_3,(LPCWSTR)0x0);
  lVar1 = 0;
  *param_1 = pvVar2;
  if (pvVar2 == (HANDLE)0x0) {
    lVar1 = GetKnownLastError();
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionHelpers__DeleteFileWrapper
// Address: 18002713c   Size: 36 bytes
// Mangled: ?DeleteFileWrapper@AcquisitionHelpers@@YAJPEBG@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__DeleteFileWrapper(unsigned short const * __ptr64) */

long __cdecl AcquisitionHelpers__DeleteFileWrapper(ushort *param_1)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = DeleteFileW((LPCWSTR)param_1);
  lVar2 = 0;
  if (BVar1 == 0) {
    lVar2 = GetKnownLastError();
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__DisplayNameOf
// Address: 180027168   Size: 155 bytes
// Mangled: ?DisplayNameOf@AcquisitionHelpers@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__DisplayNameOf(struct IShellFolder * __ptr64,struct _ITEMID_CHILD
   const __unaligned * __ptr64,unsigned long,unsigned short * __ptr64,unsigned int) */

long __cdecl
AcquisitionHelpers__DisplayNameOf
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,ulong param_3,ushort *param_4,uint param_5)

{
  HRESULT HVar1;
  STRRET local_118;
  
  *param_4 = 0;
  memset(&local_118,0,0x110);
  HVar1 = (*param_1->lpVtbl->GetDisplayNameOf)(param_1,(LPCITEMIDLIST)param_2,param_3,&local_118);
  if (-1 < HVar1) {
    HVar1 = StrRetToBufW(&local_118,(LPCITEMIDLIST)param_2,(LPWSTR)param_4,0x104);
  }
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers__ErrorAdviseResultFromMessageBoxResult
// Address: 18002720c   Size: 71 bytes
// Mangled: ?ErrorAdviseResultFromMessageBoxResult@AcquisitionHelpers@@YA?AW4tagERROR_ADVISE_RESULT@@H@Z
// ==========================================================================
/* enum tagERROR_ADVISE_RESULT __cdecl
   AcquisitionHelpers__ErrorAdviseResultFromMessageBoxResult(int) */

tagERROR_ADVISE_RESULT __cdecl
AcquisitionHelpers__ErrorAdviseResultFromMessageBoxResult(int param_1)

{
  tagERROR_ADVISE_RESULT tVar1;
  
  tVar1 = 6;
  if (param_1 == 1) {
    tVar1 = 2;
  }
  else if (param_1 != 2) {
    if (param_1 != 4) {
      if (param_1 == 6) {
        return 0;
      }
      if (param_1 == 7) {
        return 1;
      }
      if (param_1 != 10) {
        if (param_1 == 0xb) {
          return 3;
        }
        return 6;
      }
    }
    tVar1 = 5;
  }
  return tVar1;
}

// ==========================================================================
// AcquisitionHelpers__FormatBaseString
// Address: 18002725c   Size: 50 bytes
// Mangled: ?FormatBaseString@AcquisitionHelpers@@YAJPEAVString@Base@@PEBGZZ
// ==========================================================================
/* long __cdecl AcquisitionHelpers__FormatBaseString(class Base__String * __ptr64,unsigned short
   const * __ptr64,...) */

long __cdecl AcquisitionHelpers__FormatBaseString(String *param_1,ushort *param_2,...)

{
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)param_1,param_2,(char *)&local_res18);
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__GetFiletimeFromPropVariant
// Address: 18002729c   Size: 221 bytes
// Mangled: ?GetFiletimeFromPropVariant@AcquisitionHelpers@@YAJPEBUtagPROPVARIANT@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl AcquisitionHelpers__GetFiletimeFromPropVariant(struct tagPROPVARIANT const *
   __ptr64,struct tagPROPVARIANT * __ptr64) */

long __cdecl
AcquisitionHelpers__GetFiletimeFromPropVariant(tagPROPVARIANT *param_1,tagPROPVARIANT *param_2)

{
  INT IVar1;
  BOOL BVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_48[32];
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  if (*(short *)param_1 == 7) {
    local_28.wYear = 0;
    local_28.wMonth = 0;
    local_28.wDayOfWeek = 0;
    local_28.wDay = 0;
    local_28.wHour = 0;
    local_28.wMinute = 0;
    local_28.wSecond = 0;
    local_28.wMilliseconds = 0;
    IVar1 = VariantTimeToSystemTime(*(DOUBLE *)(param_1 + 8),&local_28);
    if ((IVar1 == 0) ||
       (BVar2 = SystemTimeToFileTime(&local_28,(LPFILETIME)(param_2 + 8)), BVar2 == 0)) {
      return -0x7ffdfffb;
    }
    *(undefined2 *)param_2 = 0x40;
    iVar3 = 0;
  }
  else {
    iVar3 = PropVariantChangeType(param_2,param_1,0,0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  lVar4 = IsKnownBadDate((ulonglong *)(param_2 + 8));
  if ((char)lVar4 != '\0') {
    PropVariantClear(param_2);
    iVar3 = -0x7ff8fb70;
  }
  return iVar3;
}

// ==========================================================================
// AcquisitionHelpers__GetLabelNamingInfo
// Address: 180027380   Size: 128 bytes
// Mangled: ?GetLabelNamingInfo@AcquisitionHelpers@@YAJPEAKPEAPEAGPEAG2@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetLabelNamingInfo(unsigned long * __ptr64,unsigned short *
   __ptr64 * __ptr64,unsigned short * __ptr64,unsigned short * __ptr64) */

long __cdecl
AcquisitionHelpers__GetLabelNamingInfo
          (ulong *param_1,ushort **param_2,ushort *param_3,ushort *param_4)

{
  ushort *local_res8;
  
  if (param_1 != (ulong *)0x0) {
    *param_1 = 0x100;
  }
  if (param_2 != (ushort **)0x0) {
    ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res8,(ushort *)&DAT_1800b04b4);
    *param_2 = local_res8;
    SysFreeString((BSTR)0x0);
  }
  if (param_3 != (ushort *)0x0) {
    *param_3 = 0x2f;
  }
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0x3b;
  }
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__GetParseNameFromDataObject
// Address: 180027418   Size: 181 bytes
// Mangled: ?GetParseNameFromDataObject@AcquisitionHelpers@@YAJPEAUIDataObject@@PEAG_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__GetParseNameFromDataObject(struct IDataObject * __ptr64,unsigned
   short * __ptr64,unsigned __int64) */

long __cdecl
AcquisitionHelpers__GetParseNameFromDataObject
          (IDataObject *param_1,ushort *param_2,__uint64 param_3)

{
  int iVar1;
  UINT UVar2;
  STGMEDIUM local_48;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  
  *param_2 = 0;
  local_30 = 0xf;
  local_2e = 0;
  local_2a = 0;
  local_28 = 0;
  local_20 = 1;
  local_1c = 0xffffffff;
  local_18 = 1;
  local_48.tymed = 0;
  GhidraSub((void *)&(local_48), 4, 4) = 0;
  local_48.u.hBitmap = (HBITMAP)0x0;
  local_48.pUnkForRelease = (IUnknown *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(0,&local_30,&local_48);
  if (-1 < iVar1) {
    UVar2 = DragQueryFileW((HDROP)local_48.u.hBitmap,0,(LPWSTR)param_2,0x104);
    if (UVar2 == 0) {
      iVar1 = -0x7fffbffb;
    }
    ReleaseStgMedium(&local_48);
  }
  return iVar1;
}

// ==========================================================================
// AcquisitionHelpers__GetRegistryDWORD
// Address: 1800274d4   Size: 121 bytes
// Mangled: ?GetRegistryDWORD@AcquisitionHelpers@@YAJPEAUHKEY__@@PEBG1KPEAK@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetRegistryDWORD(struct HKEY__ * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long,unsigned long * __ptr64) */

long __cdecl
AcquisitionHelpers__GetRegistryDWORD
          (HKEY__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ulong *param_5)

{
  long lVar1;
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Open(&local_28,(HKEY__ *)0xffffffff80000001,param_2,0x20019);
  if (lVar1 == 0) {
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,param_3,param_5);
    if (lVar1 == 0) goto LAB_180027531;
  }
  *param_5 = param_4;
LAB_180027531:
  ATL__CRegKey__Close(&local_28);
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__GetSanitizedDeviceId
// Address: 180027554   Size: 210 bytes
// Mangled: ?GetSanitizedDeviceId@AcquisitionHelpers@@YAJPEAUIPhotoAcquireSource@@PEAG_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__GetSanitizedDeviceId(struct IPhotoAcquireSource *
   __ptr64,unsigned short * __ptr64,unsigned __int64) */

long __cdecl
AcquisitionHelpers__GetSanitizedDeviceId
          (IPhotoAcquireSource *param_1,ushort *param_2,__uint64 param_3)

{
  UINT UVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  BSTR local_res18 [2];
  
  local_res18[0] = (BSTR)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,local_res18);
  if (-1 < iVar2) {
    UVar1 = SysStringLen(local_res18[0]);
    if (UVar1 != 0) {
      lVar3 = 0;
      uVar4 = (ulonglong)UVar1;
      do {
        if (*(short *)(lVar3 + (longlong)local_res18[0]) == 0x5c) {
          *(undefined2 *)(lVar3 + (longlong)local_res18[0]) = 0x2f;
        }
        lVar3 = lVar3 + 2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    UVar1 = SysStringLen(local_res18[0]);
    if (UVar1 != 0) {
      UVar1 = SysStringLen(local_res18[0]);
      CharUpperBuffW(local_res18[0],UVar1);
    }
    iVar2 = StringCchCopyW(param_2,0x104,(ushort *)local_res18[0]);
  }
  SysFreeString(local_res18[0]);
  return iVar2;
}

// ==========================================================================
// AcquisitionHelpers__GetWiaDeviceIdFromPnpDeviceId
// Address: 180027630   Size: 629 bytes
// Mangled: ?GetWiaDeviceIdFromPnpDeviceId@AcquisitionHelpers@@YAJPEBGPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl AcquisitionHelpers__GetWiaDeviceIdFromPnpDeviceId(unsigned short const *
   __ptr64,unsigned short * __ptr64 * __ptr64) */

long __cdecl AcquisitionHelpers__GetWiaDeviceIdFromPnpDeviceId(ushort *param_1,ushort **param_2)

{
  BOOL BVar1;
  uint uVar2;
  long lVar3;
  HDEVINFO DeviceInfoSet;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_W DeviceInterfaceDetailData;
  undefined8 auVar4;
  CAtlStringMgr *pCVar5;
  int iVar6;
  undefined1 auStackY_d8[32];
  ushort *local_a8;
  HDEVINFO local_a0;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_W local_98;
  CRegKey local_90;
  _SP_DEVICE_INTERFACE_DATA local_68;
  _SP_DEVINFO_DATA local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_d8;
  *param_2 = (ushort *)0x0;
  uVar2 = 0x80004005;
  DeviceInfoSet = SetupDiCreateDeviceInfoList((GUID *)0x0,(HWND)0x0);
  local_a0 = DeviceInfoSet;
  if (DeviceInfoSet == (HDEVINFO)0xffffffffffffffff) {
    lVar3 = GetKnownLastError();
    return lVar3;
  }
  local_68.InterfaceClassGuid.Data2 = 0;
  local_68.InterfaceClassGuid.Data3 = 0;
  local_68.InterfaceClassGuid.Data4[0] = '\0';
  local_68.InterfaceClassGuid.Data4[1] = '\0';
  local_68.InterfaceClassGuid.Data4[2] = '\0';
  local_68.InterfaceClassGuid.Data4[3] = '\0';
  local_68.InterfaceClassGuid.Data4[4] = '\0';
  local_68.InterfaceClassGuid.Data4[5] = '\0';
  local_68.InterfaceClassGuid.Data4[6] = '\0';
  local_68.InterfaceClassGuid.Data4[7] = '\0';
  local_68.Flags = 0;
  local_68.Reserved = 0;
  local_68.cbSize = 0x20;
  local_68.InterfaceClassGuid.Data1 = 0;
  BVar1 = SetupDiOpenDeviceInterfaceW(DeviceInfoSet,(PCWSTR)param_1,0,&local_68);
  if (BVar1 == 0) {
    uVar2 = GetKnownLastError();
    goto LAB_180027870;
  }
  DeviceInterfaceDetailData = LocalAlloc(0x40,0x208);
  local_98 = DeviceInterfaceDetailData;
  if (DeviceInterfaceDetailData == (PSP_DEVICE_INTERFACE_DETAIL_DATA_W)0x0) {
LAB_180027851:
    uVar2 = GetKnownLastError();
  }
  else {
    DeviceInterfaceDetailData->cbSize = 8;
    local_48.ClassGuid.Data2 = 0;
    local_48.ClassGuid.Data3 = 0;
    local_48.ClassGuid.Data4[0] = '\0';
    local_48.ClassGuid.Data4[1] = '\0';
    local_48.ClassGuid.Data4[2] = '\0';
    local_48.ClassGuid.Data4[3] = '\0';
    local_48.ClassGuid.Data4[4] = '\0';
    local_48.ClassGuid.Data4[5] = '\0';
    local_48.ClassGuid.Data4[6] = '\0';
    local_48.ClassGuid.Data4[7] = '\0';
    local_48.DevInst = 0;
    local_48.Reserved = 0;
    local_48.cbSize = 0x20;
    local_48.ClassGuid.Data1 = 0;
    BVar1 = SetupDiGetDeviceInterfaceDetailW
                      (DeviceInfoSet,&local_68,DeviceInterfaceDetailData,0x208,(PDWORD)0x0,&local_48
                      );
    if ((BVar1 == 0) ||
       (auVar4 = (undefined8)SetupDiOpenDevRegKey(DeviceInfoSet,&local_48,1,0,2,0x20019),
       auVar4 == (undefined8)0xffffffffffffffff)) goto LAB_180027851;
    local_90.field_0x8 = 0;
    local_90.field_0x10 = 0;
    GhidraArrFill((void *)&(local_90.pad_0x0), auVar4, 8);
    for (iVar6 = 0; iVar6 < 10; iVar6 = iVar6 + 1) {
      pCVar5 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_a8,(IAtlStringMgr *)pCVar5);
      uVar2 = Base__RegKey__QueryStringValue
                        ((RegKey *)&local_90,(ushort *)L"DeviceID",(String *)&local_a8);
      if (uVar2 == 0) {
        uVar2 = SysAllocString(local_a8,param_2);
LAB_18002782f:
        ATL__CStringData__Release((CStringData *)(local_a8 + -0xc));
        break;
      }
      if (uVar2 != 2) {
        if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        goto LAB_18002782f;
      }
      uVar2 = 0x80070002;
      Sleep(200);
      ATL__CStringData__Release((CStringData *)(local_a8 + -0xc));
    }
    ATL__CRegKey__Close(&local_90);
  }
  LocalFree(DeviceInterfaceDetailData);
LAB_180027870:
  SetupDiDestroyDeviceInfoList(DeviceInfoSet);
  return uVar2;
}

// ==========================================================================
// AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId
// Address: 1800278bc   Size: 239 bytes
// Mangled: ?GetWpdDeviceIdFromAutoplayDeviceId@AcquisitionHelpers@@YAJPEBGPEAG_K@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId(unsigned short const *
   __ptr64,unsigned short * __ptr64,unsigned __int64) */

long __cdecl
AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId
          (ushort *param_1,ushort *param_2,__uint64 param_3)

{
  long lVar1;
  wchar_t *pwVar2;
  __uint64 _Var3;
  __uint64 local_res18;
  __uint64 local_res20;
  
  local_res18 = param_3;
  lVar1 = StringCchCopyW(param_2,0x104,param_1);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  local_res20 = 0;
  local_res18 = 0;
  _Var3 = 0x7fffffff;
  lVar1 = StringCchLengthW(param_2,0x7fffffff,&local_res20);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  lVar1 = StringCchLengthW((ushort *)L"{6ac27878-a6fa-4155-ba85-f98f491d4f33}",_Var3,&local_res18);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  if (local_res20 < local_res18) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  pwVar2 = wcsrchr((wchar_t *)param_2,L'{');
  if (pwVar2 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  *pwVar2 = L'\0';
  lVar1 = StringCchCatW(param_2,0x104,(ushort *)L"{6ac27878-a6fa-4155-ba85-f98f491d4f33}");
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionHelpers__HasJpegExtension
// Address: 1800279d8   Size: 145 bytes
// Mangled: ?HasJpegExtension@AcquisitionHelpers@@YA_NPEBG@Z
// ==========================================================================
/* bool __cdecl AcquisitionHelpers__HasJpegExtension(unsigned short const * __ptr64) */

bool __cdecl AcquisitionHelpers__HasJpegExtension(ushort *param_1)

{
  int iVar1;
  LPWSTR lpString1;
  bool bVar2;
  
  bVar2 = false;
  lpString1 = PathFindExtensionW((LPCWSTR)param_1);
  if (lpString1 != (LPWSTR)0x0) {
    iVar1 = CompareStringW(0x400,1,lpString1,-1,L".jpg",-1);
    if ((iVar1 != 2) && (iVar1 = CompareStringW(0x400,1,lpString1,-1,L".jpeg",-1), iVar1 != 2)) {
      return false;
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// AcquisitionHelpers__InvokeContextMenuVerb
// Address: 180027a70   Size: 286 bytes
// Mangled: ?InvokeContextMenuVerb@AcquisitionHelpers@@YAJPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__InvokeContextMenuVerb(struct IShellFolder * __ptr64,struct
   _ITEMID_CHILD const * __ptr64,char const * __ptr64) */

long __cdecl
AcquisitionHelpers__InvokeContextMenuVerb
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,char *param_3)

{
  long lVar1;
  HMENU hMenu;
  _ITEMID_CHILD *local_res10;
  longlong *local_res18;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 local_78;
  undefined4 local_74;
  char *local_68;
  
  local_res10 = param_2;
  local_res18 = (longlong *)param_3;
  hMenu = CreatePopupMenu();
  if (hMenu == (HMENU)0x0) {
    lVar1 = GetKnownLastError();
  }
  else {
    local_res18 = (longlong *)0x0;
    uVar3 = 0;
    uVar2 = 1;
    lVar1 = (*param_1->lpVtbl->GetUIObjectOf)
                      (param_1,(HWND)0x0,1,(LPCITEMIDLIST *)&local_res10,(IID *)&IID_IContextMenu,
                       (UINT *)0x0,&local_res18);
    if (-1 < lVar1) {
      lVar1 = (**(code **)(*local_res18 + 0x18))
                        (local_res18,hMenu,0,1,CONCAT44(uVar2,0x100),uVar3 & 0xffffffff00000000);
      if (-1 < lVar1) {
        memset(&local_78,0,0x68);
        local_78 = 0x68;
        local_74 = 0x500;
        local_68 = "delete";
        lVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,&local_78);
      }
    }
    DestroyMenu(hMenu);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionHelpers__IsKnownBadDate
// Address: 180027b98   Size: 42 bytes
// ==========================================================================
longlong AcquisitionHelpers__IsKnownBadDate(ulonglong *param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  ulonglong *puVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  uVar4 = 0;
  puVar3 = &DAT_1800b0488;
  while( true ) {
    uVar2 = (uint7)(uVar1 >> 8);
    if (1 < uVar4) {
      return (ulonglong)uVar2 << 8;
    }
    if ((puVar3[-1] <= uVar1) && (uVar1 <= *puVar3)) break;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 2;
  }
  return CONCAT71(uVar2,1);
}

// ==========================================================================
// AcquisitionHelpers__IsTranscodedForSync
// Address: 180027bcc   Size: 168 bytes
// Mangled: ?IsTranscodedForSync@AcquisitionHelpers@@YA_NPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl AcquisitionHelpers__IsTranscodedForSync(struct IPhotoAcquireItem * __ptr64) */

bool __cdecl AcquisitionHelpers__IsTranscodedForSync(IPhotoAcquireItem *param_1)

{
  bool bVar1;
  short local_38 [12];
  short local_20 [12];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_20[8] = 0;
  local_20[9] = 0;
  local_20[10] = 0;
  local_20[0xb] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  (**(code **)(*(longlong *)param_1 + 0x28))(0,&PKEY_Photo_TranscodedForSync,local_38);
  (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_Video_TranscodedForSync,local_20);
  if (((local_20[0] == 0xb) && (local_20[4] == -1)) || ((local_38[0] == 0xb && (local_38[4] == -1)))
     ) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  PropVariantClear((PROPVARIANT *)local_38);
  PropVariantClear((PROPVARIANT *)local_20);
  return bVar1;
}

// ==========================================================================
// AcquisitionHelpers__LoadBaseString
// Address: 180027c7c   Size: 38 bytes
// Mangled: ?LoadBaseString@AcquisitionHelpers@@YAJIPEAVString@Base@@@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__LoadBaseString(unsigned int,class Base__String * __ptr64) */

long __cdecl AcquisitionHelpers__LoadBaseString(uint param_1,String *param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)param_2,param_1);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = GetKnownLastError();
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__LoadBaseString
// Address: 180027cb0   Size: 42 bytes
// Mangled: ?LoadBaseString@AcquisitionHelpers@@YAJPEAUHINSTANCE__@@IPEAVString@Base@@@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__LoadBaseString(struct HINSTANCE__ * __ptr64,unsigned int,class
   Base__String * __ptr64) */

long __cdecl AcquisitionHelpers__LoadBaseString(HINSTANCE__ *param_1,uint param_2,String *param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)param_3,param_1,param_2);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = GetKnownLastError();
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__MakeKeywordValid
// Address: 180027d5c   Size: 97 bytes
// Mangled: ?MakeKeywordValid@AcquisitionHelpers@@YA_NPEAVString@Base@@@Z
// ==========================================================================
/* bool __cdecl AcquisitionHelpers__MakeKeywordValid(class Base__String * __ptr64) */

bool __cdecl AcquisitionHelpers__MakeKeywordValid(String *param_1)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong local_res10 [6];
  
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *)
       param_1);
  uVar1 = *(uint *)(*(longlong *)param_1 + -0x10);
  if (uVar1 == 0) {
    bVar2 = false;
  }
  else {
    local_res10[0] = 0;
    lVar3 = GetLabelNamingInfo(local_res10,(ushort **)0x0,(ushort *)0x0,(ushort *)0x0);
    if (lVar3 < 0) {
      bVar2 = false;
    }
    else {
      if (local_res10[0] - 1 < uVar1) {
        ATL__CSimpleStringT__unsigned_short_0__Truncate
                  ((CSimpleStringT__unsigned_short_0 *)param_1,local_res10[0] - 1);
      }
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// AcquisitionHelpers__MessageBoxFlagsFromErrorAdviseMessageType
// Address: 180027dc8   Size: 28 bytes
// Mangled: ?MessageBoxFlagsFromErrorAdviseMessageType@AcquisitionHelpers@@YAIW4tagERROR_ADVISE_MESSAGE_TYPE@@@Z
// ==========================================================================
/* unsigned int __cdecl AcquisitionHelpers__MessageBoxFlagsFromErrorAdviseMessageType(enum
   tagERROR_ADVISE_MESSAGE_TYPE) */

uint __cdecl
AcquisitionHelpers__MessageBoxFlagsFromErrorAdviseMessageType(tagERROR_ADVISE_MESSAGE_TYPE param_1)

{
  uint uVar1;
  
  uVar1 = 0x40;
  if (param_1 == 1) {
    uVar1 = 0x45;
  }
  else if (param_1 == 2) {
    uVar1 = 0x44;
  }
  return uVar1;
}

// ==========================================================================
// AcquisitionHelpers__MoveFileWrapper
// Address: 180027dec   Size: 144 bytes
// Mangled: ?MoveFileWrapper@AcquisitionHelpers@@YAJPEBG0@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__MoveFileWrapper(unsigned short const * __ptr64,unsigned short
   const * __ptr64) */

long __cdecl AcquisitionHelpers__MoveFileWrapper(ushort *param_1,ushort *param_2)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = MoveFileExW((LPCWSTR)param_1,(LPCWSTR)param_2,3);
  if (BVar1 == 0) {
    lVar2 = GetKnownLastError();
    if (lVar2 == -0x7ff8e890) {
      BVar1 = CopyFileExW((LPCWSTR)param_1,(LPCWSTR)param_2,(LPPROGRESS_ROUTINE)0x0,(LPVOID)0x0,
                          (LPBOOL)0x0,8);
      if (BVar1 == 0) {
        lVar2 = GetKnownLastError();
        if (lVar2 < 0) {
          return lVar2;
        }
      }
      else {
        lVar2 = 0;
      }
      DeleteFileWrapper(param_1);
    }
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__MsgWaitForSingleHandle
// Address: 180027e84   Size: 217 bytes
// Mangled: ?MsgWaitForSingleHandle@AcquisitionHelpers@@YAJPEAXK@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__MsgWaitForSingleHandle(void * __ptr64,unsigned long) */

long __cdecl AcquisitionHelpers__MsgWaitForSingleHandle(void *param_1,ulong param_2)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  long lVar4;
  void *local_res8;
  MSG local_38;
  
  bVar1 = false;
  local_res8 = param_1;
  do {
    local_38.hwnd = (HWND)0x0;
    local_38.message = 0;
    GhidraSub((void *)&(local_38), 12, 4) = 0;
    local_38.wParam = 0;
    local_38.lParam = 0;
    local_38.time = 0;
    local_38.pt.x = 0;
    local_38.pt.y = 0;
    GhidraSub((void *)&(local_38), 44, 4) = 0;
    while (BVar2 = PeekMessageW(&local_38,(HWND)0x0,0,0,1), BVar2 != 0) {
      TranslateMessage(&local_38);
      DispatchMessageW(&local_38);
    }
    DVar3 = MsgWaitForMultipleObjects(1,&local_res8,0,0xffffffff,0x1cff);
    if (DVar3 == 0) {
      bVar1 = true;
    }
    else if (DVar3 != 1) {
      if (DVar3 == 0x80) {
        return -0x7ff8fd21;
      }
      if (DVar3 == 0x102) {
        return -0x7ff8fa4c;
      }
      lVar4 = GetKnownLastError();
      return lVar4;
    }
    if (bVar1) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// AcquisitionHelpers__SafeFreeDupString
// Address: 180028268   Size: 39 bytes
// Mangled: ?SafeFreeDupString@AcquisitionHelpers@@YAXPEAPEAG@Z
// ==========================================================================
/* void __cdecl AcquisitionHelpers__SafeFreeDupString(unsigned short * __ptr64 * __ptr64) */

void __cdecl AcquisitionHelpers__SafeFreeDupString(ushort **param_1)

{
  if (*param_1 != (ushort *)0x0) {
    CoTaskMemFree(*param_1);
    *param_1 = (ushort *)0x0;
  }
  return;
}

// ==========================================================================
// AcquisitionHelpers__ShowStartupError
// Address: 180028298   Size: 163 bytes
// Mangled: ?ShowStartupError@AcquisitionHelpers@@YAXJ@Z
// ==========================================================================
/* void __cdecl AcquisitionHelpers__ShowStartupError(long) */

void __cdecl AcquisitionHelpers__ShowStartupError(long param_1)

{
  ushort *puVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  ushort *local_res10 [3];
  
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_res10,(IAtlStringMgr *)pCVar3);
  lVar2 = ConstructErrorString(param_1,0x84,(String *)local_res10);
  puVar1 = local_res10[0];
  if (-1 < lVar2) {
    pCVar3 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_res10,(IAtlStringMgr *)pCVar3);
    lVar2 = LoadBaseString(0x6a,(String *)local_res10);
    if (-1 < lVar2) {
      CenteredMessageBox((HWND__ *)0x0,puVar1,local_res10[0],0x10);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
  }
  ATL__CStringData__Release((CStringData *)(puVar1 + -0xc));
  return;
}

// ==========================================================================
// AcquisitionHelpers__FileTimeToTzSpecificLocalFileTime
// Address: 18002aa9c   Size: 141 bytes
// Mangled: ?FileTimeToTzSpecificLocalFileTime@AcquisitionHelpers@@YAJPEBU_FILETIME@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl AcquisitionHelpers__FileTimeToTzSpecificLocalFileTime(struct _FILETIME const *
   __ptr64,struct _FILETIME * __ptr64) */

long __cdecl
AcquisitionHelpers__FileTimeToTzSpecificLocalFileTime(_FILETIME *param_1,_FILETIME *param_2)

{
  BOOL BVar1;
  long lVar2;
  undefined1 auStack_58[32];
  _SYSTEMTIME local_38;
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38.wYear = 0;
  local_38.wMonth = 0;
  local_38.wDayOfWeek = 0;
  local_38.wDay = 0;
  local_38.wHour = 0;
  local_38.wMinute = 0;
  local_38.wSecond = 0;
  local_38.wMilliseconds = 0;
  BVar1 = FileTimeToSystemTime(param_1,&local_38);
  if (BVar1 != 0) {
    local_28.wYear = 0;
    local_28.wMonth = 0;
    local_28.wDayOfWeek = 0;
    local_28.wDay = 0;
    local_28.wHour = 0;
    local_28.wMinute = 0;
    local_28.wSecond = 0;
    local_28.wMilliseconds = 0;
    BVar1 = SystemTimeToTzSpecificLocalTime((TIME_ZONE_INFORMATION *)0x0,&local_38,&local_28);
    if ((BVar1 != 0) && (BVar1 = SystemTimeToFileTime(&local_28,param_2), BVar1 != 0)) {
      return 0;
    }
  }
  lVar2 = GetKnownLastError();
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers__SafeILFree<_ITEMIDLIST_ABSOLUTE*___ptr64>
// Address: 18002ec18   Size: 39 bytes
// Mangled: ??$SafeILFree@PEAU_ITEMIDLIST_ABSOLUTE@@@AcquisitionHelpers@@YAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
// ==========================================================================
/* void __cdecl AcquisitionHelpers__SafeILFree__struct_ITEMIDLIST_ABSOLUTE_ptr64(struct
   _ITEMIDLIST_ABSOLUTE * __ptr64 & __ptr64) */

void __cdecl
AcquisitionHelpers__SafeILFree__ITEMIDLIST_ABSOLUTE_ptr64(_ITEMIDLIST_ABSOLUTE **param_1)

{
  if (*param_1 != (_ITEMIDLIST_ABSOLUTE *)0x0) {
    ILFree((LPITEMIDLIST)*param_1);
    *param_1 = (_ITEMIDLIST_ABSOLUTE *)0x0;
  }
  return;
}

// ==========================================================================
// AcquisitionHelpers__GetShellItemFromParentAndChild
// Address: 180031950   Size: 45 bytes
// Mangled: ?GetShellItemFromParentAndChild@AcquisitionHelpers@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIShellItem@@@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetShellItemFromParentAndChild(struct IShellFolder *
   __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64,struct IShellItem * __ptr64 * __ptr64)
    */

long __cdecl
AcquisitionHelpers__GetShellItemFromParentAndChild
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,IShellItem **param_3)

{
  HRESULT HVar1;
  
  *param_3 = (IShellItem *)0x0;
  HVar1 = SHCreateItemWithParent
                    ((LPCITEMIDLIST)0x0,param_1,(LPCITEMIDLIST)param_2,
                     (IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,param_3);
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers__IsCancelled
// Address: 180031fbc   Size: 67 bytes
// Mangled: ?IsCancelled@AcquisitionHelpers@@YAJPEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionHelpers__IsCancelled(struct IPhotoAcquireProgressCB * __ptr64) */

long __cdecl AcquisitionHelpers__IsCancelled(IPhotoAcquireProgressCB *param_1)

{
  int iVar1;
  int local_res8 [8];
  
  iVar1 = 0;
  if (param_1 != (IPhotoAcquireProgressCB *)0x0) {
    local_res8[0] = 0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,local_res8);
    if (iVar1 < 0) {
      if (iVar1 == -0x7fffbfff) {
        iVar1 = 0;
      }
    }
    else if (local_res8[0] != 0) {
      iVar1 = -0x7fffbffc;
    }
  }
  return iVar1;
}

// ==========================================================================
// AcquisitionHelpers__GetDeviceIdFromDXPId
// Address: 18005bc50   Size: 197 bytes
// Mangled: ?GetDeviceIdFromDXPId@AcquisitionHelpers@@YAJPEBGPEAG_K@Z
// ==========================================================================
/* long __cdecl AcquisitionHelpers__GetDeviceIdFromDXPId(unsigned short const * __ptr64,unsigned
   short * __ptr64,unsigned __int64) */

long __cdecl
AcquisitionHelpers__GetDeviceIdFromDXPId(ushort *param_1,ushort *param_2,__uint64 param_3)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  __uint64 _Var3;
  __uint64 local_res18;
  ushort *local_res20;
  
  local_res18 = param_3;
  Base__String__String((String *)&local_res18,param_1);
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar2);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)&local_res18,(ushort *)L"\\",(ushort *)L"#");
  _Var3 = local_res18;
  lVar1 = FormatBaseString((String *)&local_res20,(ushort *)L"\\\\?\\%ws");
  if (-1 < lVar1) {
    lVar1 = GetWpdDeviceIdFromAutoplayDeviceId(local_res20,param_2,_Var3);
    if (lVar1 < 0) {
      lVar1 = StringCchCopyW(param_2,0x104,local_res20);
    }
  }
  ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_res18 - 0x18));
  return lVar1;
}

