// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::~SupportedFileTypes
// Address: 1800352b4   Size: 42 bytes
// Mangled: ??1SupportedFileTypes@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SupportedFileTypes::~SupportedFileTypes(void) __ptr64 */

void __thiscall SupportedFileTypes::~SupportedFileTypes(SupportedFileTypes *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x848);
  StringLinkedList::RemoveAll((StringLinkedList *)&this->field_0x8);
  return;
}

// ==========================================================================
// SupportedFileTypes::Initialize
// Address: 18008d940   Size: 164 bytes
// Mangled: ?Initialize@SupportedFileTypes@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl SupportedFileTypes::Initialize(void) __ptr64 */

long __thiscall SupportedFileTypes::Initialize(SupportedFileTypes *this)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE hHandle;
  DWORD local_res10 [2];
  DWORD local_res18 [4];
  
  local_res18[0] = 0;
  hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,InitializeThreadProc,this,0,local_res18);
  if (hHandle == (HANDLE)0x0) {
    DVar2 = GetResultFromKnownLastError();
    return DVar2;
  }
  local_res10[0] = WaitForSingleObject(hHandle,0xffffffff);
  if ((local_res10[0] == 0) && (BVar1 = GetExitCodeThread(hHandle,local_res10), BVar1 != 0)) {
    DVar2 = local_res10[0];
  }
  else {
    DVar2 = GetResultFromKnownLastError();
  }
  CloseHandle(hHandle);
  return DVar2;
}

// ==========================================================================
// SupportedFileTypes::InitializeCodecAvailableList
// Address: 18008d9ec   Size: 428 bytes
// Mangled: ?InitializeCodecAvailableList@SupportedFileTypes@@AEAAJPEAVStringLinkedList@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl SupportedFileTypes::InitializeCodecAvailableList(class
   SupportedFileTypes::StringLinkedList * __ptr64) __ptr64 */

long __thiscall
SupportedFileTypes::InitializeCodecAvailableList(SupportedFileTypes *this,StringLinkedList *param_1)

{
  LSTATUS LVar1;
  uint uVar2;
  uint uVar3;
  DWORD dwIndex;
  undefined1 auStackY_2b8 [32];
  DWORD local_258 [2];
  HKEY local_250;
  DWORD local_248 [4];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_2b8;
  local_250 = (HKEY)0x0;
  uVar3 = 0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                        L"Software\\Microsoft\\Windows Photo Viewer\\AvailableDownloadableCodecs",0,
                        0x20019,&local_250);
  if (LVar1 == 0) {
    local_258[0] = 0x104;
    uVar2 = RegQueryInfoKeyW(local_250,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPDWORD)0x0,(LPDWORD)0x0,local_258,(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPDWORD)0x0,(PFILETIME)0x0);
    if (uVar2 == 0) {
      dwIndex = 0;
      if (local_258[0] != 0) {
        do {
          if ((int)uVar3 < 0) break;
          memset(local_238,0,0x208);
          local_248[0] = 0x104;
          uVar3 = RegEnumValueW(local_250,dwIndex,local_238,local_248,(LPDWORD)0x0,(LPDWORD)0x0,
                                (LPBYTE)0x0,(LPDWORD)0x0);
          if (uVar3 == 0) {
            uVar3 = StringLinkedList::Add(param_1,(ushort *)local_238,4);
          }
          else if (0 < (int)uVar3) {
            uVar3 = uVar3 & 0xffff | 0x80070000;
          }
          dwIndex = dwIndex + 1;
        } while (dwIndex < local_258[0]);
      }
    }
    else if ((int)uVar2 < 1) {
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 & 0xffff | 0x80070000;
    }
    RegCloseKey(local_250);
  }
  else if (LVar1 != 2) {
    uVar3 = GetResultFromKnownLastError();
  }
  return uVar3;
}

// ==========================================================================
// SupportedFileTypes::InitializeImageList
// Address: 18008dba0   Size: 529 bytes
// Mangled: ?InitializeImageList@SupportedFileTypes@@AEAAJPEAVStringLinkedList@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018008dcb2) */
/* WARNING: Removing unreachable block (ram,0x00018008dcc3) */
/* WARNING: Removing unreachable block (ram,0x00018008dd5a) */
/* WARNING: Removing unreachable block (ram,0x00018008dcde) */
/* WARNING: Removing unreachable block (ram,0x00018008dcff) */
/* WARNING: Removing unreachable block (ram,0x00018008dd2b) */
/* WARNING: Removing unreachable block (ram,0x00018008dd06) */
/* WARNING: Removing unreachable block (ram,0x00018008dd0a) */
/* WARNING: Removing unreachable block (ram,0x00018008dd16) */
/* WARNING: Removing unreachable block (ram,0x00018008dd29) */
/* WARNING: Removing unreachable block (ram,0x00018008dd49) */
/* private: long __cdecl SupportedFileTypes::InitializeImageList(class
   SupportedFileTypes::StringLinkedList * __ptr64) __ptr64 */

long __thiscall
SupportedFileTypes::InitializeImageList(SupportedFileTypes *this,StringLinkedList *param_1)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_38;
  longlong *local_30;
  
  local_30 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_30);
  if (-1 < HVar1) {
    local_res20 = (longlong *)0x0;
    iVar2 = (**(code **)(*local_30 + 0xb8))(local_30,1,0,&local_res20);
    if (-1 < iVar2) {
      (**(code **)(*local_res20 + 0x28))();
      local_38 = (longlong *)0x0;
      while ((iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_38), iVar2 == 0 &&
             (-1 < HVar1))) {
        local_res18 = (longlong *)0x0;
        iVar2 = (**(code **)*local_38)
                          (local_38,&_GUID_d8cd007f_d08f_4191_9bfc_236ea7f0e4b5,&local_res18);
        if (-1 < iVar2) {
          (**(code **)(*local_res18 + 0x88))(local_res18,0,0);
          (**(code **)(*local_res18 + 0x10))();
        }
        (**(code **)(*local_38 + 0x10))();
      }
      (**(code **)(*local_res20 + 0x10))();
    }
    (**(code **)(*local_30 + 0x10))();
  }
  return HVar1;
}

// ==========================================================================
// SupportedFileTypes::InitializeThreadProc
// Address: 18008ddc0   Size: 80 bytes
// Mangled: ?InitializeThreadProc@SupportedFileTypes@@CAKPEAX@Z
// ==========================================================================
/* private: static unsigned long __cdecl SupportedFileTypes::InitializeThreadProc(void * __ptr64) */

ulong __cdecl SupportedFileTypes::InitializeThreadProc(void *param_1)

{
  ulong uVar1;
  
  uVar1 = CoInitialize((LPVOID)0x0);
  if (-1 < (int)uVar1) {
    if (param_1 == (void *)0x0) {
      uVar1 = 0x8000ffff;
    }
    else {
      uVar1 = RealInitialize(param_1);
    }
    CoUninitialize();
  }
  return uVar1;
}

// ==========================================================================
// SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem
// Address: 18008de18   Size: 245 bytes
// Mangled: ?IsDirectoryOrParentHiddenOrSystem@SupportedFileTypes@@SAJPEBGPEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static long __cdecl SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem(unsigned short
   const * __ptr64,bool * __ptr64) */

long __cdecl SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem(ushort *param_1,bool *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStack_68 [32];
  LPWSTR local_48;
  ulonglong local_40 [4];
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  *param_2 = false;
  BVar1 = PathIsRelativeW((LPCWSTR)param_1);
  if (BVar1 == 0) {
    local_48 = (LPCWSTR)0x0;
    DVar2 = SHStrDupW((LPCWSTR)param_1,&local_48);
    if (-1 < (int)DVar2) {
      while (((BVar1 = PathIsRootW(local_48), BVar1 == 0 && (*param_2 == false)) &&
             (-1 < (int)DVar2))) {
        local_20 = 0;
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        BVar1 = GetFileAttributesExW(local_48,GetFileExInfoStandard,local_40);
        if (BVar1 == 0) {
          DVar2 = GetResultFromKnownLastError();
        }
        else {
          *param_2 = (local_40[0] & 6) != 0;
          DVar2 = SafePathRemoveFileSpec(local_48);
        }
      }
      CoTaskMemFree(local_48);
    }
  }
  else {
    DVar2 = 0x80070057;
  }
  return DVar2;
}

// ==========================================================================
// SupportedFileTypes::IsLibrarySupportedDriveType
// Address: 18008df14   Size: 174 bytes
// Mangled: ?IsLibrarySupportedDriveType@SupportedFileTypes@@SA_NPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static bool __cdecl SupportedFileTypes::IsLibrarySupportedDriveType(unsigned short const
   * __ptr64) */

bool __cdecl SupportedFileTypes::IsLibrarySupportedDriveType(ushort *param_1)

{
  int iVar1;
  UINT UVar2;
  undefined1 auStack_248 [32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  if (param_1 == (ushort *)0x0) {
    return false;
  }
  iVar1 = lstrlenW((LPCWSTR)param_1);
  if (((iVar1 < 2) || (*param_1 != 0x5c)) || (param_1[1] != 0x5c)) {
    StringCchCopyW((ushort *)local_228,0x104,param_1);
    PathStripToRootW(local_228);
    UVar2 = GetDriveTypeW(local_228);
    if (1 < UVar2 - 3) {
      return false;
    }
  }
  return true;
}

// ==========================================================================
// SupportedFileTypes::IsSystemFolderOrParent
// Address: 18008dfcc   Size: 264 bytes
// Mangled: ?IsSystemFolderOrParent@SupportedFileTypes@@SA_NPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static bool __cdecl SupportedFileTypes::IsSystemFolderOrParent(unsigned short const *
   __ptr64) */

bool __cdecl SupportedFileTypes::IsSystemFolderOrParent(ushort *param_1)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStackY_258 [32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_258;
  if (param_1 == (ushort *)0x0) {
    bVar4 = false;
  }
  else {
    iVar1 = lstrlenW((LPCWSTR)param_1);
    GetSystemDirectoryW(local_228,0x104);
    bVar4 = true;
    while ((BVar2 = PathIsRootW(local_228), BVar2 == 0 &&
           (iVar3 = lstrlenW(local_228), iVar1 <= iVar3))) {
      iVar3 = CompareStringOrdinal(local_228,iVar3,(LPCWSTR)param_1,iVar3,1);
      if (iVar3 == 2) goto LAB_18008e0af;
      PathRemoveFileSpecW(local_228);
    }
    iVar1 = CompareStringOrdinal(local_228,-1,(LPCWSTR)param_1,-1,1);
    bVar4 = iVar1 == 2;
  }
LAB_18008e0af:
  return bVar4;
}

// ==========================================================================
// SupportedFileTypes::RealInitialize
// Address: 18008e0dc   Size: 264 bytes
// Mangled: ?RealInitialize@SupportedFileTypes@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl SupportedFileTypes::RealInitialize(void) __ptr64 */

long __thiscall SupportedFileTypes::RealInitialize(SupportedFileTypes *this)

{
  undefined8 *this_00;
  StringLinkedList aSVar1 [8];
  long lVar2;
  int iVar3;
  SupportedFileTypes *this_01;
  undefined **ppuVar4;
  undefined8 *puVar5;
  uint uVar6;
  StringLinkedList this_02 [8];
  StringLinkedList local_res8 [8];
  
  local_res8[0] = (StringLinkedList)0x0;
  local_res8[1] = (StringLinkedList)0x0;
  local_res8[2] = (StringLinkedList)0x0;
  local_res8[3] = (StringLinkedList)0x0;
  local_res8[4] = (StringLinkedList)0x0;
  local_res8[5] = (StringLinkedList)0x0;
  local_res8[6] = (StringLinkedList)0x0;
  local_res8[7] = (StringLinkedList)0x0;
  this->pad_0x0[0] = 1;
  lVar2 = InitializeImageList(this,local_res8);
  if (lVar2 < 0) goto LAB_18008e1bf;
  lVar2 = 0;
  ppuVar4 = &PTR_u__ICO_1800a6ed8;
  uVar6 = 0;
  do {
    if (lVar2 < 0) goto LAB_18008e1bf;
    this_01 = (SupportedFileTypes *)local_res8;
    lVar2 = StringLinkedList::Add((StringLinkedList *)this_01,(ushort *)*ppuVar4,8);
    uVar6 = uVar6 + 1;
    ppuVar4 = ppuVar4 + 1;
  } while (uVar6 < 4);
  if (lVar2 < 0) goto LAB_18008e1bf;
  lVar2 = InitializeCodecAvailableList(this_01,local_res8);
  aSVar1 = local_res8;
  if (lVar2 < 0) goto LAB_18008e1bf;
  this_00 = &this->field_0x8;
  puVar5 = (undefined8 *)*this_00;
  this_02 = local_res8;
  if (local_res8 == (StringLinkedList  [8])0x0) {
LAB_18008e19b:
    if (puVar5 == (undefined8 *)0x0) {
      lVar2 = 1;
      goto LAB_18008e1bf;
    }
  }
  else {
    do {
      if (puVar5 == (undefined8 *)0x0) goto LAB_18008e1a5;
      iVar3 = StringLinkedList::Node::Compare((Node *)this_02,(ushort *)*puVar5);
      if ((iVar3 != 0) || (*(int *)((longlong)this_02 + 8) != *(int *)(puVar5 + 1))) break;
      this_02 = *(StringLinkedList (*) [8])((longlong)this_02 + 0x10);
      puVar5 = (undefined8 *)puVar5[2];
    } while (this_02 != (StringLinkedList  [8])0x0);
    if (this_02 == (StringLinkedList  [8])0x0) goto LAB_18008e19b;
  }
LAB_18008e1a5:
  StringLinkedList::RemoveAll((StringLinkedList *)this_00);
  local_res8[0] = (StringLinkedList)0x0;
  local_res8[1] = (StringLinkedList)0x0;
  local_res8[2] = (StringLinkedList)0x0;
  local_res8[3] = (StringLinkedList)0x0;
  local_res8[4] = (StringLinkedList)0x0;
  local_res8[5] = (StringLinkedList)0x0;
  local_res8[6] = (StringLinkedList)0x0;
  local_res8[7] = (StringLinkedList)0x0;
  *this_00 = aSVar1;
  ExtensionCache::Clear((ExtensionCache *)&this->field_0x10);
LAB_18008e1bf:
  StringLinkedList::RemoveAll(local_res8);
  return lVar2;
}

