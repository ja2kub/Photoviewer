// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::InitializeImageList
// Address: 18000a3f4   Size: 460 bytes
// Mangled: ?InitializeImageList@SupportedFileTypes@@AEAAJPEAVStringLinkedList@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018000a500) */
/* WARNING: Removing unreachable block (ram,0x00018000a50d) */
/* WARNING: Removing unreachable block (ram,0x00018000a567) */
/* WARNING: Removing unreachable block (ram,0x00018000a528) */
/* WARNING: Removing unreachable block (ram,0x00018000a549) */
/* WARNING: Removing unreachable block (ram,0x00018000a556) */
/* private: long __cdecl SupportedFileTypes::InitializeImageList(class
   SupportedFileTypes::StringLinkedList * __ptr64) __ptr64 */

long __thiscall
SupportedFileTypes::InitializeImageList(SupportedFileTypes *this,StringLinkedList *param_1)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_28;
  longlong *local_20;
  
  local_20 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_20);
  if (-1 < HVar1) {
    local_res20 = (longlong *)0x0;
    iVar2 = (**(code **)(*local_20 + 0xb8))(local_20,1,0,&local_res20);
    if (-1 < iVar2) {
      (**(code **)(*local_res20 + 0x28))();
      local_28 = (longlong *)0x0;
      while ((iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_28), iVar2 == 0 &&
             (-1 < HVar1))) {
        local_res18 = (longlong *)0x0;
        iVar2 = (**(code **)*local_28)
                          (local_28,&_GUID_d8cd007f_d08f_4191_9bfc_236ea7f0e4b5,&local_res18);
        if (-1 < iVar2) {
          (**(code **)(*local_res18 + 0x88))(local_res18,0,0);
          (**(code **)(*local_res18 + 0x10))();
        }
        (**(code **)(*local_28 + 0x10))();
      }
      (**(code **)(*local_res20 + 0x10))();
    }
    (**(code **)(*local_20 + 0x10))();
  }
  return HVar1;
}

// ==========================================================================
// SupportedFileTypes::ExtractExtensions
// Address: 18000a5d0   Size: 962 bytes
// Mangled: ?ExtractExtensions@SupportedFileTypes@@CAJPEAGPEAVStringLinkedList@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static long __cdecl SupportedFileTypes::ExtractExtensions(unsigned short * __ptr64,class
   SupportedFileTypes::StringLinkedList * __ptr64) */

long __cdecl SupportedFileTypes::ExtractExtensions(ushort *param_1,StringLinkedList *param_2)

{
  short sVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  long lVar4;
  LSTATUS LVar5;
  HRESULT HVar6;
  int iVar7;
  LPCWSTR lpString2;
  short *psVar8;
  Node *this;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uBytes;
  undefined8 *puVar11;
  ulonglong uVar12;
  long lVar13;
  longlong lVar14;
  undefined1 auStackY_6c8 [32];
  DWORD local_698 [2];
  HKEY local_690;
  DWORD local_688 [2];
  CLSID local_680;
  OLECHAR local_668 [264];
  WCHAR local_458 [520];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_6c8;
  lVar13 = 0;
  lpString2 = (LPCWSTR)_o_wcstok(param_1,L",",0);
  if (lpString2 == (LPCWSTR)0x0) {
    lVar13 = 0;
  }
  else {
    do {
      if (lVar13 < 0) break;
      lVar4 = StringCchPrintfW((ushort *)local_458,0x208,
                               (ushort *)
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\PropertySystem\\PropertyHandlers\\%ws"
                               ,lpString2);
      if (-1 < lVar4) {
        local_690 = (HKEY)0x0;
        LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,local_458,0,0x20019,&local_690);
        if (LVar5 == 0) {
          local_698[0] = 1;
          local_688[0] = 0x208;
          LVar5 = RegQueryValueExW(local_690,L"",(LPDWORD)0x0,local_698,(LPBYTE)local_668,local_688)
          ;
          if ((LVar5 == 0) && (local_698[0] == 1)) {
            local_680.Data1 = 0;
            local_680.Data2 = 0;
            local_680.Data3 = 0;
            local_680.Data4[0] = '\0';
            local_680.Data4[1] = '\0';
            local_680.Data4[2] = '\0';
            local_680.Data4[3] = '\0';
            local_680.Data4[4] = '\0';
            local_680.Data4[5] = '\0';
            local_680.Data4[6] = '\0';
            local_680.Data4[7] = '\0';
            HVar6 = CLSIDFromString(local_668,&local_680);
            if (-1 < HVar6) {
              RegCloseKey(local_690);
              lVar13 = 0;
              for (puVar11 = *(undefined8 **)param_2; puVar11 != (undefined8 *)0x0;
                  puVar11 = (undefined8 *)puVar11[2]) {
                iVar7 = CompareStringW(0x400,1,(PCNZWCH)*puVar11,-1,lpString2,-1);
                if (iVar7 != 1) {
                  if (iVar7 == 2) {
                    *(uint *)(puVar11 + 1) = *(uint *)(puVar11 + 1) | 1;
                    goto LAB_18000a6fd;
                  }
                  break;
                }
              }
              uBytes = 0x18;
              this = LocalAlloc(0x40,0x18);
              if (this == (Node *)0x0) {
                lVar13 = -0x7ff8fff2;
              }
              else {
                *(undefined8 *)this->pad_0x0 = 0;
                *(undefined4 *)(this->pad_0x0 + 8) = 0;
                this->field_0x10 = 0;
                iVar7 = lstrlenW(lpString2);
                uVar10 = (uint)uBytes;
                uVar9 = (ulonglong)iVar7;
                if (iVar7 == 0) {
                  lVar13 = -0x7ff8ffa9;
                }
                else {
                  uVar12 = uVar9 + 1;
                  if ((uVar12 < uVar9) || (uVar2 = (uVar12 & 0xffffffff) * 2, 0xffffffff < uVar2)) {
                    lVar13 = -0x7ff8fdea;
                  }
                  else {
                    uBytes = uVar2 & 0xffffffff;
                    psVar8 = LocalAlloc(0x40,uBytes);
                    *(short **)this->pad_0x0 = psVar8;
                    if (psVar8 == (short *)0x0) {
                      lVar13 = -0x7ff8fff2;
                    }
                    else if (uVar9 < 0x7fffffff) {
                      uBytes = 0x7ffffffe - uVar12;
                      lVar14 = (longlong)lpString2 - (longlong)psVar8;
                      do {
                        if (uBytes + uVar12 == 0) goto LAB_18000a973;
                        sVar1 = *(short *)(lVar14 + (longlong)psVar8);
                        if (sVar1 == 0) {
                          if (uVar12 != 0) goto LAB_18000a973;
                          break;
                        }
                        *psVar8 = sVar1;
                        psVar8 = psVar8 + 1;
                        uVar12 = uVar12 - 1;
                      } while (uVar12 != 0);
                      psVar8 = psVar8 + -1;
                      lVar13 = -0x7ff8ff86;
LAB_18000a973:
                      *psVar8 = 0;
                    }
                    else {
                      lVar13 = -0x7ff8ffa9;
                      if (uVar12 != 0) {
                        *psVar8 = 0;
                      }
                    }
                  }
                  uVar10 = (uint)uBytes;
                  if (-1 < lVar13) {
                    *(undefined4 *)(this->pad_0x0 + 8) = 1;
                    puVar11 = (undefined8 *)0x0;
                    puVar3 = *(undefined8 **)param_2;
                    while ((puVar3 != (undefined8 *)0x0 &&
                           (iVar7 = CompareStringW(0x400,1,(PCNZWCH)*puVar3,-1,lpString2,-1),
                           iVar7 == 1))) {
                      puVar11 = puVar3;
                      puVar3 = (undefined8 *)puVar3[2];
                    }
                    if (puVar11 == (undefined8 *)0x0) {
                      this->field_0x10 = *(undefined8 *)param_2;
                      *(Node **)param_2 = this;
                    }
                    else {
                      this->field_0x10 = puVar11[2];
                      puVar11[2] = this;
                    }
                    goto LAB_18000a6fd;
                  }
                }
                StringLinkedList::Node::_scalar_deleting_destructor_(this,uVar10);
              }
              goto LAB_18000a6fd;
            }
          }
          RegCloseKey(local_690);
        }
      }
LAB_18000a6fd:
      lpString2 = (LPCWSTR)_o_wcstok(0,L",",0);
    } while (lpString2 != (LPCWSTR)0x0);
  }
  return lVar13;
}

// ==========================================================================
// SupportedFileTypes::ClassifyFile
// Address: 180024488   Size: 468 bytes
// Mangled: ?ClassifyFile@SupportedFileTypes@@AEBAKPEBG@Z
// ==========================================================================
/* private: unsigned long __cdecl SupportedFileTypes::ClassifyFile(unsigned short const *
   __ptr64)const __ptr64 */

ulong __thiscall SupportedFileTypes::ClassifyFile(SupportedFileTypes *this,ushort *param_1)

{
  undefined8 *lpCriticalSection;
  bool bVar1;
  int iVar2;
  LPWSTR lpString1;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulong uVar6;
  
  uVar6 = 0;
  if (param_1 != (ushort *)0x0) {
    lpString1 = PathFindExtensionW((LPCWSTR)param_1);
    iVar2 = CompareStringOrdinal(lpString1,-1,L".jpg",-1,1);
    if (iVar2 == 2) {
      return 1;
    }
    lpCriticalSection = &this->field_0x848;
    EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
    lVar3 = this->field_0x840;
    bVar1 = false;
    for (uVar5 = 0; uVar5 < 4; uVar5 = uVar5 + 1) {
      iVar2 = CompareStringOrdinal(lpString1,-1,(LPCWSTR)(this->pad_0x18 + lVar3 * 0x20c + -8),-1,1)
      ;
      if (iVar2 == 2) {
        bVar1 = true;
        uVar6 = *(ulong *)((longlong)(this->pad_0x18 + lVar3 * 0x20c + -8) + 0x208);
        break;
      }
      if (lVar3 == 0) {
        lVar3 = 3;
      }
      else {
        lVar3 = lVar3 + -1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
    if (!bVar1) {
      uVar6 = 0;
      for (puVar4 = (undefined8 *)this->field_0x8; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[2]) {
        iVar2 = CompareStringW(0x400,1,(PCNZWCH)*puVar4,-1,lpString1,-1);
        if (iVar2 != 1) {
          if (iVar2 == 2) {
            uVar6 = *(ulong *)(puVar4 + 1);
          }
          break;
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
      uVar5 = -(ulonglong)((ulonglong)this->field_0x840 < 3) & this->field_0x840 + 1;
      this->field_0x840 = uVar5;
      StringCchCopyW((ushort *)(this->pad_0x18 + uVar5 * 0x20c + -8),0x104,(ushort *)lpString1);
      *(ulong *)(this->pad_0x18 + this->field_0x840 * 0x20c + 0x200) = uVar6;
      LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
    }
  }
  return uVar6;
}

// ==========================================================================
// SupportedFileTypes::IsSupportedVideoFile
// Address: 18002aa3c   Size: 27 bytes
// Mangled: ?IsSupportedVideoFile@SupportedFileTypes@@QEBA_NPEBGW4ContextOfSupportedFile@1@@Z
// ==========================================================================
/* public: bool __cdecl SupportedFileTypes::IsSupportedVideoFile(unsigned short const * __ptr64,enum
   SupportedFileTypes::ContextOfSupportedFile)const __ptr64 */

bool __thiscall
SupportedFileTypes::IsSupportedVideoFile
          (SupportedFileTypes *this,ushort *param_1,ContextOfSupportedFile param_2)

{
  bool bVar1;
  ulong uVar2;
  
  if (this->pad_0x0[0] == '\0') {
    bVar1 = false;
  }
  else {
    uVar2 = ClassifyFile(this,param_1);
    bVar1 = (bool)((byte)(uVar2 >> 1) & 1);
  }
  return bVar1;
}

// ==========================================================================
// SupportedFileTypes::Initialize
// Address: 18002e430   Size: 164 bytes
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
// SupportedFileTypes::SupportedFileTypes
// Address: 18003859c   Size: 70 bytes
// Mangled: ??0SupportedFileTypes@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SupportedFileTypes::SupportedFileTypes(void) __ptr64 */

SupportedFileTypes * __thiscall SupportedFileTypes::SupportedFileTypes(SupportedFileTypes *this)

{
  this->pad_0x0[0] = 0;
  this->field_0x8 = 0;
  this->field_0x840 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&this->field_0x848);
  ExtensionCache::Clear((ExtensionCache *)&this->field_0x10);
  return this;
}

// ==========================================================================
// SupportedFileTypes::~SupportedFileTypes
// Address: 180038c74   Size: 42 bytes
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
// SupportedFileTypes::HasGifExtension
// Address: 180076eec   Size: 75 bytes
// Mangled: ?HasGifExtension@SupportedFileTypes@@SA_NPEBG@Z
// ==========================================================================
/* public: static bool __cdecl SupportedFileTypes::HasGifExtension(unsigned short const * __ptr64)
    */

bool __cdecl SupportedFileTypes::HasGifExtension(ushort *param_1)

{
  int iVar1;
  LPWSTR lpString1;
  bool bVar2;
  
  bVar2 = false;
  lpString1 = PathFindExtensionW((LPCWSTR)param_1);
  if (lpString1 != (LPWSTR)0x0) {
    iVar1 = CompareStringOrdinal(lpString1,-1,L".gif",-1,1);
    bVar2 = iVar1 == 2;
  }
  return bVar2;
}

// ==========================================================================
// SupportedFileTypes::InitializeCodecAvailableList
// Address: 180076f40   Size: 428 bytes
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
// SupportedFileTypes::InitializeThreadProc
// Address: 180077100   Size: 80 bytes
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
// Address: 180077158   Size: 245 bytes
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
// SupportedFileTypes::IsKnownFileType
// Address: 180077254   Size: 28 bytes
// Mangled: ?IsKnownFileType@SupportedFileTypes@@QEBA_NPEBG@Z
// ==========================================================================
/* public: bool __cdecl SupportedFileTypes::IsKnownFileType(unsigned short const * __ptr64)const
   __ptr64 */

bool __thiscall SupportedFileTypes::IsKnownFileType(SupportedFileTypes *this,ushort *param_1)

{
  ulong uVar1;
  bool bVar2;
  
  if (this->pad_0x0[0] == '\0') {
    bVar2 = false;
  }
  else {
    uVar1 = ClassifyFile(this,param_1);
    bVar2 = (uVar1 & 3) != 0;
  }
  return bVar2;
}

// ==========================================================================
// SupportedFileTypes::IsSystemFolderOrParent
// Address: 180077278   Size: 264 bytes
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
      if (iVar3 == 2) goto LAB_18007735b;
      PathRemoveFileSpecW(local_228);
    }
    iVar1 = CompareStringOrdinal(local_228,-1,(LPCWSTR)param_1,-1,1);
    bVar4 = iVar1 == 2;
  }
LAB_18007735b:
  return bVar4;
}

// ==========================================================================
// SupportedFileTypes::RealInitialize
// Address: 180077388   Size: 264 bytes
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
  if (lVar2 < 0) goto LAB_18007746b;
  lVar2 = 0;
  ppuVar4 = &PTR_u__ICO_18008fb10;
  uVar6 = 0;
  do {
    if (lVar2 < 0) goto LAB_18007746b;
    this_01 = (SupportedFileTypes *)local_res8;
    lVar2 = StringLinkedList::Add((StringLinkedList *)this_01,(ushort *)*ppuVar4,8);
    uVar6 = uVar6 + 1;
    ppuVar4 = ppuVar4 + 1;
  } while (uVar6 < 4);
  if (lVar2 < 0) goto LAB_18007746b;
  lVar2 = InitializeCodecAvailableList(this_01,local_res8);
  aSVar1 = local_res8;
  if (lVar2 < 0) goto LAB_18007746b;
  this_00 = &this->field_0x8;
  puVar5 = (undefined8 *)*this_00;
  this_02 = local_res8;
  if (local_res8 == (StringLinkedList  [8])0x0) {
LAB_180077447:
    if (puVar5 == (undefined8 *)0x0) {
      lVar2 = 1;
      goto LAB_18007746b;
    }
  }
  else {
    do {
      if (puVar5 == (undefined8 *)0x0) goto LAB_180077451;
      iVar3 = StringLinkedList::Node::Compare((Node *)this_02,(ushort *)*puVar5);
      if ((iVar3 != 0) || (*(int *)((longlong)this_02 + 8) != *(int *)(puVar5 + 1))) break;
      this_02 = *(StringLinkedList (*) [8])((longlong)this_02 + 0x10);
      puVar5 = (undefined8 *)puVar5[2];
    } while (this_02 != (StringLinkedList  [8])0x0);
    if (this_02 == (StringLinkedList  [8])0x0) goto LAB_180077447;
  }
LAB_180077451:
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
LAB_18007746b:
  StringLinkedList::RemoveAll(local_res8);
  return lVar2;
}

