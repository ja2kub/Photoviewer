// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWindowProc
// Address: 100e9960   Size: 6 bytes
// Mangled: ?GetWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@UAEP6GJPAUHWND__@@IIJ@ZXZ
// ==========================================================================
/* public: virtual long (__stdcall*__thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::GetWindowProc(void))(struct HWND__ *,unsigned int,unsigned
   int,long) */

_func_long_HWND___ptr_uint_uint_long * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWindowProc
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this)

{
  return WindowProc;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::StartWindowProc
// Address: 100e99c0   Size: 424 bytes
// Mangled: ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::StartWindowProc(struct HWND__ *,unsigned int,unsigned int,long)
    */

long ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::StartWindowProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  DWORD DVar3;
  ulong uVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  CNodeVariable *pCVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  
  piVar10 = (int *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
  puVar9 = DAT_101d561c;
  if (DAT_101d561c != (undefined4 *)0x0) {
    DVar3 = GetCurrentThreadId();
    puVar8 = (undefined4 *)0x0;
    while (puVar1 = (undefined4 *)puVar9[2], puVar9[1] != DVar3) {
      puVar8 = puVar9;
      puVar9 = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
        return 0;
      }
    }
    if (puVar8 == (undefined4 *)0x0) {
      DAT_101d561c = puVar1;
    }
    else {
      puVar8[2] = puVar1;
    }
    piVar10 = (int *)*puVar9;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  piVar10[1] = (int)param_1;
  pCVar6 = *(CNodeVariable **)(*piVar10 + 8);
  D3DXShader::CNodeVariable::Print(pCVar6);
  uVar4 = (*(code *)pCVar6)();
  CDynamicStdCallThunk2::Init((CDynamicStdCallThunk2 *)(piVar10 + 5),uVar4,piVar10);
  piVar10 = (int *)piVar10[5];
  if ((piVar10 != (int *)0x0) &&
     (pCVar6 = (CNodeVariable *)piVar10[1], pCVar6 != (CNodeVariable *)0x0)) {
    if (*piVar10 != 0) goto LAB_100e9b41;
    if (DAT_101d7fec == '\0') {
      hModule = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
      if (hModule != (HMODULE)0x0) {
        pFVar5 = GetProcAddress(hModule,"AtlThunk_AllocateData");
        if (pFVar5 != (FARPROC)0x0) {
          DAT_101d7ff0 = EncodePointer(pFVar5);
          pFVar5 = GetProcAddress(hModule,"AtlThunk_InitData");
          if (pFVar5 != (FARPROC)0x0) {
            DAT_101d7fe8 = EncodePointer(pFVar5);
            pFVar5 = GetProcAddress(hModule,"AtlThunk_DataToCode");
            if (pFVar5 != (FARPROC)0x0) {
              DAT_101d7fe4 = EncodePointer(pFVar5);
              bVar2 = GetProcAddressSingle(hModule,"AtlThunk_FreeData",&DAT_101d7fe0);
              if (bVar2) {
                LOCK();
                UNLOCK();
                DAT_101d7fec = '\x01';
                goto LAB_100e9b1c;
              }
            }
          }
        }
      }
    }
    else {
LAB_100e9b1c:
      pCVar6 = DecodePointer(DAT_101d7fe4);
      if (pCVar6 != (CNodeVariable *)0x0) {
        iVar11 = piVar10[1];
        D3DXShader::CNodeVariable::Print(pCVar6);
        pCVar6 = (CNodeVariable *)(*(code *)pCVar6)(iVar11);
        goto LAB_100e9b41;
      }
    }
  }
  pCVar6 = (CNodeVariable *)0x0;
LAB_100e9b41:
  SetWindowLongW(param_1,-4,(LONG)pCVar6);
  D3DXShader::CNodeVariable::Print(pCVar6);
  lVar7 = (*(code *)pCVar6)(param_1,param_2,param_3,param_4);
  return lVar7;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::WindowProc
// Address: 100e9b70   Size: 306 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z
// ==========================================================================
/* public: static long __stdcall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<1442840576,0> >::WindowProc(struct HWND__ *,unsigned int,unsigned int,long) */

long ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::WindowProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  LONG LVar3;
  LONG LVar4;
  HWND__ HVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  LRESULT *pLVar9;
  undefined4 uVar10;
  HWND__ local_30;
  uint local_2c;
  uint local_28;
  long local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  LRESULT local_8;
  
  uVar10 = 0;
  local_24 = param_4;
  local_14 = 0x24;
  local_c = param_1[6].unused;
  HVar5.unused = param_1[1].unused;
  param_1[6].unused = (int)&local_30;
  local_10 = 1;
  local_2c = param_2;
  pCVar1 = *(CNodeVariable **)param_1->unused;
  pLVar9 = &local_8;
  local_28 = param_3;
  local_20 = 0;
  local_18 = 0;
  local_1c = 0;
  uVar6 = param_2;
  uVar7 = param_3;
  lVar8 = param_4;
  local_30.unused = HVar5.unused;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(HVar5.unused,uVar6,uVar7,lVar8,pLVar9,uVar10);
  if (iVar2 == 0) {
    if (param_2 == 0x82) {
      LVar3 = GetWindowLongW((HWND)param_1[1].unused,-4);
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,0x82,param_3,
                                param_4);
      if ((code *)param_1[8].unused != DefWindowProcW_exref) {
        LVar4 = GetWindowLongW((HWND)param_1[1].unused,-4);
        if (LVar4 == LVar3) {
          SetWindowLongW((HWND)param_1[1].unused,-4,param_1[8].unused);
        }
      }
      param_1[7].unused = param_1[7].unused | 1;
    }
    else {
      local_8 = CallWindowProcW((WNDPROC)param_1[8].unused,(HWND)param_1[1].unused,param_2,param_3,
                                param_4);
    }
  }
  if (((param_1[7].unused & 1U) == 0) || (local_c != 0)) {
    param_1[6].unused = local_c;
    return local_8;
  }
  iVar2 = param_1[1].unused;
  param_1[7].unused = param_1[7].unused & 0xfffffffe;
  param_1[1].unused = 0;
  param_1[6].unused = 0;
  pCVar1 = *(CNodeVariable **)(param_1->unused + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(iVar2);
  return local_8;
}

