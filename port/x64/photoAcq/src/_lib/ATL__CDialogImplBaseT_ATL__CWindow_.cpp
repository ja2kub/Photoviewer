// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CDialogImplBaseT<ATL__CWindow>
#include "../../types.h"

// ==========================================================================
// ATL__CDialogImplBaseT<ATL__CWindow>::DialogProc
// Address: 180013e00   Size: 325 bytes
// Mangled: ?DialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CDialogImplBaseT__classATL_CWindow__DialogProc(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64) */

__int64 __cdecl
ATL__CDialogImplBaseT__ATL_CWindow__DialogProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  LONG_PTR local_res8;
  undefined8 local_58;
  uint local_50;
  __uint64 local_48;
  __int64 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar2 = *(undefined8 *)(param_1 + 0xc);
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
  iVar3 = (*(code *)**(undefined8 **)param_1)
                    (param_1,local_58,param_2,param_3,param_4,&local_res8,0);
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  if (iVar3 == 0) {
    if (param_2 == 0x82) {
      param_1[0xe].unused = param_1[0xe].unused | 1;
    }
    goto LAB_180013efe;
  }
  if (param_2 < 0x134) {
    if ((((param_2 != 0x133) && (param_2 != 0x2e)) &&
        ((param_2 != 0x2f && ((param_2 != 0x37 && (param_2 != 0x39)))))) && (param_2 != 0x110)) {
      bVar4 = param_2 == 0x132;
LAB_180013ed2:
      if (!bVar4) {
        SetWindowLongPtrW(*(HWND *)(param_1 + 2),0,local_res8);
        goto LAB_180013efe;
      }
    }
  }
  else if ((((param_2 != 0x134) && (param_2 != 0x135)) && (param_2 != 0x136)) && (param_2 != 0x137))
  {
    bVar4 = param_2 == 0x138;
    goto LAB_180013ed2;
  }
  iVar3 = (int)local_res8;
LAB_180013efe:
  uVar1 = param_1[0xe].unused;
  if (((uVar1 & 1) != 0) && (*(longlong *)(param_1 + 0xc) == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = 0;
    param_1[0xe].unused = uVar1 & 0xfffffffe;
    (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar2);
  }
  return (longlong)iVar3;
}

// ==========================================================================
// ATL__CDialogImplBaseT<ATL__CWindow>::GetDialogProc
// Address: 180014c90   Size: 8 bytes
// Mangled: ?GetDialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@UEAAP6A_JPEAUHWND__@@I_K_J@ZXZ
// ==========================================================================
/* public: virtual __int64 (__cdecl*__cdecl ATL__CDialogImplBaseT<class
   ATL__CWindow>::GetDialogProc(void) __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

_func___int64_HWND___ptr_uint___uint64___int64 * __thiscall
ATL__CDialogImplBaseT__ATL_CWindow__GetDialogProc(CDialogImplBaseT__ATL_CWindow *self)

{
  return DialogProc;
}

// ==========================================================================
// ATL__CDialogImplBaseT<ATL__CWindow>::StartDialogProc
// Address: 180023de0   Size: 295 bytes
// Mangled: ?StartDialogProc@?$CDialogImplBaseT@VCWindow@ATL@@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CDialogImplBaseT__classATL_CWindow__StartDialogProc(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64) */

__int64 __cdecl
ATL__CDialogImplBaseT__ATL_CWindow__StartDialogProc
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
    if (puVar4 == (uint *)0x0) goto LAB_180023eb7;
  }
  AtlThunk_InitData((int *)puVar4,uVar3,plVar8);
LAB_180023eb7:
  dwNewLong = (code *)AtlThunk_DataToCode((int *)plVar8[5]);
  SetWindowLongPtrW(param_1,8,(LONG_PTR)dwNewLong);
  _Var5 = (*dwNewLong)(param_1,param_2,param_3,param_4);
  return _Var5;
}

