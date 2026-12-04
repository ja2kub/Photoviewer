// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CDynamicStdCallThunk2
#include "../../types.h"

// ==========================================================================
// ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2
// Address: 100e9f80   Size: 338 bytes
// Mangled: ??1CDynamicStdCallThunk2@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2(void) */

void __thiscall ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2(CDynamicStdCallThunk2 *this)

{
  bool bVar1;
  uint uVar2;
  HANDLE pvVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  CNodeVariable *this_00;
  DWORD DVar5;
  PSINGLE_LIST_ENTRY ListEntry;
  int iVar6;
  int *lpMem;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  lpMem = *(int **)this;
  if (lpMem == (int *)0x0) {
    return;
  }
  ListEntry = (PSINGLE_LIST_ENTRY)lpMem[1];
  ExceptionList = &local_10;
  if (ListEntry != (PSINGLE_LIST_ENTRY)0x0) {
    if (*lpMem == 0) {
      if (DAT_101d7fec == '\0') {
        hModule = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
        if ((hModule == (HMODULE)0x0) ||
           (pFVar4 = GetProcAddress(hModule,"AtlThunk_AllocateData"), pFVar4 == (FARPROC)0x0))
        goto LAB_100ea0b1;
        DAT_101d7ff0 = EncodePointer(pFVar4);
        pFVar4 = GetProcAddress(hModule,"AtlThunk_InitData");
        if (pFVar4 == (FARPROC)0x0) goto LAB_100ea0b1;
        DAT_101d7fe8 = EncodePointer(pFVar4);
        pFVar4 = GetProcAddress(hModule,"AtlThunk_DataToCode");
        if (pFVar4 == (FARPROC)0x0) goto LAB_100ea0b1;
        DAT_101d7fe4 = EncodePointer(pFVar4);
        bVar1 = GetProcAddressSingle(hModule,"AtlThunk_FreeData",&DAT_101d7fe0);
        if (!bVar1) goto LAB_100ea0b1;
        LOCK();
        UNLOCK();
        DAT_101d7fec = '\x01';
      }
      this_00 = DecodePointer(DAT_101d7fe0);
      if (this_00 != (CNodeVariable *)0x0) {
        iVar6 = lpMem[1];
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(iVar6,uVar2);
      }
    }
    else if (__AtlThunkPool == (_SLIST_HEADER *)0x1) {
      DVar5 = 0;
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,DVar5,ListEntry);
    }
    else {
      InterlockedPushEntrySList(__AtlThunkPool,ListEntry);
    }
  }
LAB_100ea0b1:
  DVar5 = 0;
  pvVar3 = GetProcessHeap();
  HeapFree(pvVar3,DVar5,lpMem);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CDynamicStdCallThunk2::Init
// Address: 100ea2e0   Size: 593 bytes
// Mangled: ?Init@CDynamicStdCallThunk2@ATL@@QAEHKPAX@Z
// ==========================================================================
/* public: int __thiscall ATL::CDynamicStdCallThunk2::Init(unsigned long,void *) */

int __thiscall
ATL::CDynamicStdCallThunk2::Init(CDynamicStdCallThunk2 *this,ulong param_1,void *param_2)

{
  bool bVar1;
  HANDLE pvVar2;
  uint *lpMem;
  HMODULE pHVar3;
  FARPROC pFVar4;
  CNodeVariable *pCVar5;
  void *dwFlags;
  uint uVar6;
  DWORD dwFlags_00;
  undefined4 *lpBaseAddress;
  SIZE_T SVar7;
  
  lpMem = *(uint **)this;
  if (lpMem != (uint *)0x0) goto LAB_100ea410;
  SVar7 = 8;
  dwFlags_00 = 8;
  pvVar2 = GetProcessHeap();
  lpMem = HeapAlloc(pvVar2,dwFlags_00,SVar7);
  if (lpMem == (uint *)0x0) goto LAB_100ea3fd;
  if (DAT_101d7fec == '\0') {
    pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
    if ((pHVar3 != (HMODULE)0x0) &&
       (pFVar4 = GetProcAddress(pHVar3,"AtlThunk_AllocateData"), pFVar4 != (FARPROC)0x0)) {
      DAT_101d7ff0 = EncodePointer(pFVar4);
      pFVar4 = GetProcAddress(pHVar3,"AtlThunk_InitData");
      if (pFVar4 != (FARPROC)0x0) {
        DAT_101d7fe8 = EncodePointer(pFVar4);
        pFVar4 = GetProcAddress(pHVar3,"AtlThunk_DataToCode");
        if (pFVar4 != (FARPROC)0x0) {
          DAT_101d7fe4 = EncodePointer(pFVar4);
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_101d7fe0);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_101d7fec = '\x01';
            goto LAB_100ea3b5;
          }
        }
      }
    }
    *lpMem = 1;
LAB_100ea3e2:
    dwFlags = __AllocStdCallThunk_cmn();
  }
  else {
LAB_100ea3b5:
    pCVar5 = DecodePointer(DAT_101d7ff0);
    *lpMem = (uint)(pCVar5 == (CNodeVariable *)0x0);
    if (pCVar5 == (CNodeVariable *)0x0) goto LAB_100ea3e2;
    D3DXShader::CNodeVariable::Print(pCVar5);
    dwFlags = (void *)(*(code *)pCVar5)();
  }
  lpMem[1] = (uint)dwFlags;
  if (dwFlags == (void *)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,(DWORD)dwFlags,lpMem);
LAB_100ea3fd:
    *(undefined4 *)this = 0;
    return 0;
  }
  *(uint **)this = lpMem;
LAB_100ea410:
  lpBaseAddress = (undefined4 *)lpMem[1];
  if (lpBaseAddress == (undefined4 *)0x0) {
    return 1;
  }
  if (*lpMem != 0) {
    lpBaseAddress[1] = param_2;
    *lpBaseAddress = 0x42444c7;
    SVar7 = 0xd;
    *(undefined1 *)(lpBaseAddress + 2) = 0xe9;
    *(ulong *)((int)lpBaseAddress + 9) = (param_1 - (int)lpBaseAddress) + -0xd;
    pvVar2 = GetCurrentProcess();
    FlushInstructionCache(pvVar2,lpBaseAddress,SVar7);
    return 1;
  }
  if (DAT_101d7fec == '\0') {
    pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
    if (pHVar3 == (HMODULE)0x0) {
      return 1;
    }
    pFVar4 = GetProcAddress(pHVar3,"AtlThunk_AllocateData");
    if (pFVar4 == (FARPROC)0x0) {
      return 1;
    }
    DAT_101d7ff0 = EncodePointer(pFVar4);
    pFVar4 = GetProcAddress(pHVar3,"AtlThunk_InitData");
    if (pFVar4 == (FARPROC)0x0) {
      return 1;
    }
    DAT_101d7fe8 = EncodePointer(pFVar4);
    pFVar4 = GetProcAddress(pHVar3,"AtlThunk_DataToCode");
    if (pFVar4 == (FARPROC)0x0) {
      return 1;
    }
    DAT_101d7fe4 = EncodePointer(pFVar4);
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_101d7fe0);
    if (!bVar1) {
      return 1;
    }
    LOCK();
    UNLOCK();
    DAT_101d7fec = '\x01';
  }
  pCVar5 = DecodePointer(DAT_101d7fe8);
  if (pCVar5 != (CNodeVariable *)0x0) {
    uVar6 = lpMem[1];
    D3DXShader::CNodeVariable::Print(pCVar5);
    (*(code *)pCVar5)(uVar6,param_1,param_2);
  }
  return 1;
}

