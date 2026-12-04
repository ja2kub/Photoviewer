// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::SupportedFileTypes
// Address: 1000b2f9   Size: 45 bytes
// Mangled: ??0SupportedFileTypes@@QAE@XZ
// ==========================================================================
/* public: __thiscall SupportedFileTypes::SupportedFileTypes(void) */

SupportedFileTypes * __thiscall SupportedFileTypes::SupportedFileTypes(SupportedFileTypes *this)

{
  this->pad_0x0[0] = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x838 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x838 + 4));
  ExtensionCache::Clear((ExtensionCache *)&this->field_0x8);
  return this;
}

// ==========================================================================
// SupportedFileTypes::~SupportedFileTypes
// Address: 1000b32c   Size: 27 bytes
// Mangled: ??1SupportedFileTypes@@QAE@XZ
// ==========================================================================
/* public: __thiscall SupportedFileTypes::~SupportedFileTypes(void) */

void __thiscall SupportedFileTypes::~SupportedFileTypes(SupportedFileTypes *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x838 + 4));
  StringLinkedList::RemoveAll((StringLinkedList *)(this->pad_0x0 + 4));
  return;
}

// ==========================================================================
// SupportedFileTypes::ExtractExtensions
// Address: 100692b5   Size: 75 bytes
// Mangled: ?ExtractExtensions@SupportedFileTypes@@CGJPAGPAVStringLinkedList@1@@Z
// ==========================================================================
/* private: static long __stdcall SupportedFileTypes::ExtractExtensions(unsigned short *,class
   SupportedFileTypes::StringLinkedList *) */

long SupportedFileTypes::ExtractExtensions(ushort *param_1,StringLinkedList *param_2)

{
  char cVar1;
  ushort *puVar2;
  StringLinkedList *in_EDX;
  long lVar3;
  
  lVar3 = 0;
  while ((puVar2 = (ushort *)o_wcstok(), puVar2 != (ushort *)0x0 && (-1 < lVar3))) {
    cVar1 = HasRegisteredMetadataHandler(puVar2);
    if (cVar1 != '\0') {
      lVar3 = StringLinkedList::Add(in_EDX,puVar2,1);
    }
  }
  return lVar3;
}

// ==========================================================================
// SupportedFileTypes::ClassifyFile
// Address: 10069306   Size: 157 bytes
// Mangled: ?ClassifyFile@SupportedFileTypes@@ABEKPBG@Z
// ==========================================================================
/* private: unsigned long __thiscall SupportedFileTypes::ClassifyFile(unsigned short const *)const
    */

ulong __thiscall SupportedFileTypes::ClassifyFile(SupportedFileTypes *this,ushort *param_1)

{
  bool bVar1;
  LPWSTR lpString1;
  int iVar2;
  ulong uVar3;
  Node *this_00;
  ulong local_c;
  LPWSTR local_8;
  
  local_c = 0;
  uVar3 = 0;
  if (param_1 != (ushort *)0x0) {
    lpString1 = PathFindExtensionW((LPCWSTR)param_1);
    local_8 = lpString1;
    iVar2 = CompareStringOrdinal(lpString1,-1,L".jpg",-1,1);
    if (iVar2 == 2) {
      return 1;
    }
    bVar1 = ExtensionCache::InList((ExtensionCache *)&this->field_0x8,(ushort *)lpString1,&local_c);
    if (bVar1) {
      uVar3 = local_c;
    }
    else {
      uVar3 = 0;
      for (this_00 = *(Node **)(this->pad_0x0 + 4); this_00 != (Node *)0x0;
          this_00 = *(Node **)&this_00->field_0x8) {
        iVar2 = StringLinkedList::Node::Compare(this_00,(ushort *)local_8);
        if (iVar2 == 0) {
          if (this_00 != (Node *)0x0) {
            uVar3 = *(ulong *)(this_00->pad_0x0 + 4);
          }
          break;
        }
        if (iVar2 == 1) break;
      }
      ExtensionCache::Add((ExtensionCache *)&this->field_0x8,(ushort *)local_8,uVar3);
    }
  }
  return uVar3;
}

// ==========================================================================
// SupportedFileTypes::InitializeThreadProc
// Address: 100693b0   Size: 54 bytes
// Mangled: ?InitializeThreadProc@SupportedFileTypes@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall SupportedFileTypes::InitializeThreadProc(void *) */

ulong SupportedFileTypes::InitializeThreadProc(void *param_1)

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
// SupportedFileTypes::Initialize
// Address: 100693ec   Size: 101 bytes
// Mangled: ?Initialize@SupportedFileTypes@@QAEJXZ
// ==========================================================================
/* public: long __thiscall SupportedFileTypes::Initialize(void) */

long __thiscall SupportedFileTypes::Initialize(SupportedFileTypes *this)

{
  HANDLE hHandle;
  BOOL BVar1;
  SupportedFileTypes *pSVar2;
  DWORD DVar3;
  SupportedFileTypes *local_c;
  SupportedFileTypes *local_8;
  
  local_c = this;
  local_8 = this;
  hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,InitializeThreadProc,this,0,(LPDWORD)&local_c)
  ;
  if (hHandle == (HANDLE)0x0) {
    DVar3 = GetResultFromKnownLastError();
    return DVar3;
  }
  local_8 = (SupportedFileTypes *)WaitForSingleObject(hHandle,0xffffffff);
  if ((local_8 == (SupportedFileTypes *)0x0) &&
     (BVar1 = GetExitCodeThread(hHandle,(LPDWORD)&local_8), BVar1 != 0)) {
    pSVar2 = local_8;
  }
  else {
    pSVar2 = (SupportedFileTypes *)GetResultFromKnownLastError();
  }
  CloseHandle(hHandle);
  return (long)pSVar2;
}

// ==========================================================================
// SupportedFileTypes::InitializeImageList
// Address: 10069457   Size: 435 bytes
// Mangled: ?InitializeImageList@SupportedFileTypes@@AAEJPAVStringLinkedList@1@@Z
// ==========================================================================
/* private: long __thiscall SupportedFileTypes::InitializeImageList(class
   SupportedFileTypes::StringLinkedList *) */

long __thiscall
SupportedFileTypes::InitializeImageList(SupportedFileTypes *this,StringLinkedList *param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  HLOCAL hMem;
  int **unaff_EBX;
  undefined *puVar4;
  int **ppiVar5;
  HLOCAL pvVar6;
  ushort *puVar7;
  undefined4 uVar8;
  StringLinkedList *pSVar9;
  int **ppiVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *local_1c;
  int *apiStack_18 [3];
  int *local_c [2];
  
  local_c[0] = (int *)0x0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,local_c);
  if (-1 < lVar2) {
    ppiVar5 = &local_1c;
    local_1c = (int *)0x0;
    piVar14 = (int *)0x0;
    piVar13 = (int *)0x1;
    pcVar1 = *(code **)(*local_c[0] + 0x5c);
    __empty_global_delete();
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      pcVar1 = (code *)(*ppiVar5)[5];
      __empty_global_delete();
      (*pcVar1)(ppiVar5);
      while( true ) {
        piVar11 = (int *)0x0;
        pcVar1 = *(code **)(*piVar14 + 0xc);
        ppiVar10 = local_c + -6;
        uVar8 = 1;
        piVar15 = piVar14;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar14,uVar8,ppiVar10,piVar11,ppiVar5);
        if ((iVar3 != 0) || (lVar2 < 0)) break;
        uVar12 = 0;
        pcVar1 = *(code **)*piVar13;
        ppiVar5 = local_c + -0xb;
        puVar4 = &__GUID_d8cd007f_d08f_4191_9bfc_236ea7f0e4b5;
        piVar14 = piVar13;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar13,puVar4,ppiVar5);
        piVar13 = piVar14;
        if (-1 < iVar3) {
          pcVar1 = *(code **)(iRam00000000 + 0x44);
          ppiVar5 = local_c + -7;
          uVar8 = 0;
          pSVar9 = (StringLinkedList *)0x0;
          puVar7 = (ushort *)0x0;
          __empty_global_delete();
          iVar3 = (*pcVar1)(puVar7,pSVar9,uVar8,ppiVar5);
          if (((-1 < iVar3) && (uVar12 != 0)) && ((int)((ulonglong)uVar12 * 2 >> 0x20) == 0)) {
            hMem = LocalAlloc(0x40,(SIZE_T)((ulonglong)uVar12 * 2));
            if (hMem == (HLOCAL)0x0) {
              lVar2 = -0x7ff8fff2;
            }
            else {
              ppiVar5 = local_c + -0xb;
              pcVar1 = *(code **)(*piVar14 + 0x44);
              pvVar6 = hMem;
              piVar13 = piVar14;
              __empty_global_delete();
              iVar3 = (*pcVar1)(piVar14,uVar12,pvVar6,ppiVar5);
              if (-1 < iVar3) {
                lVar2 = ExtractExtensions(puVar7,pSVar9);
              }
              LocalFree(hMem);
              piVar14 = piVar13;
            }
          }
          pcVar1 = *(code **)(*piVar14 + 8);
          piVar13 = piVar14;
          __empty_global_delete();
          (*pcVar1)(piVar14);
        }
        pcVar1 = (code *)(*unaff_EBX)[2];
        ppiVar5 = unaff_EBX;
        __empty_global_delete();
        (*pcVar1)();
        piVar14 = piVar15;
      }
      pcVar1 = *(code **)(*piVar11 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar11);
    }
    pcVar1 = *(code **)(*local_1c + 8);
    piVar13 = local_1c;
    __empty_global_delete();
    (*pcVar1)(piVar13);
  }
  return lVar2;
}

// ==========================================================================
// SupportedFileTypes::InitializeCodecAvailableList
// Address: 10069610   Size: 309 bytes
// Mangled: ?InitializeCodecAvailableList@SupportedFileTypes@@AAEJPAVStringLinkedList@1@@Z
// ==========================================================================
/* private: long __thiscall SupportedFileTypes::InitializeCodecAvailableList(class
   SupportedFileTypes::StringLinkedList *) */

long __thiscall
SupportedFileTypes::InitializeCodecAvailableList(SupportedFileTypes *this,StringLinkedList *param_1)

{
  LSTATUS LVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  DWORD dwIndex;
  DWORD local_21c;
  DWORD local_218;
  HKEY local_214;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  dwIndex = 0;
  uVar4 = 0;
  local_214 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW((HKEY)0x80000002,
                        L"Software\\Microsoft\\Windows Photo Viewer\\AvailableDownloadableCodecs",0,
                        0x20019,&local_214);
  if (LVar1 == 0) {
    local_218 = 0x104;
    LVar1 = RegQueryInfoKeyW(local_214,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPDWORD)0x0,(LPDWORD)0x0,&local_218,(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPDWORD)0x0,(PFILETIME)0x0);
    if ((LVar1 == 0) && (local_218 != 0)) {
      do {
        if ((int)uVar4 < 0) break;
        memset(local_210,0,0x208);
        local_21c = 0x104;
        uVar2 = RegEnumValueW(local_214,dwIndex,local_210,&local_21c,(LPDWORD)0x0,(LPDWORD)0x0,
                              (LPBYTE)0x0,(LPDWORD)0x0);
        if (uVar2 == 0) {
          uVar4 = StringLinkedList::Add(param_1,(ushort *)local_210,4);
        }
        else {
          uVar4 = uVar2 & 0xffff | 0x80070000;
          if ((int)uVar2 < 1) {
            uVar4 = uVar2;
          }
        }
        dwIndex = dwIndex + 1;
      } while (dwIndex < local_218);
    }
    RegCloseKey(local_214);
  }
  else if (LVar1 != 2) {
    GetResultFromKnownLastError();
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar3;
}

// ==========================================================================
// SupportedFileTypes::RealInitialize
// Address: 1006974b   Size: 206 bytes
// Mangled: ?RealInitialize@SupportedFileTypes@@AAEJXZ
// ==========================================================================
/* private: long __thiscall SupportedFileTypes::RealInitialize(void) */

long __thiscall SupportedFileTypes::RealInitialize(SupportedFileTypes *this)

{
  Node *pNVar1;
  long lVar2;
  int iVar3;
  SupportedFileTypes *this_00;
  undefined4 *puVar4;
  uint uVar5;
  Node *this_01;
  Node *local_8;
  
  local_8 = (Node *)0x0;
  this->pad_0x0[0] = 1;
  lVar2 = InitializeImageList(this,(StringLinkedList *)&local_8);
  if (lVar2 < 0) goto LAB_1006980b;
  lVar2 = 0;
  uVar5 = 0;
  do {
    if (lVar2 < 0) goto LAB_1006980b;
    lVar2 = StringLinkedList::Add
                      ((StringLinkedList *)&local_8,*(ushort **)((int)&PTR_u__ICO_10003564 + uVar5),
                       8);
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x10);
  if ((lVar2 < 0) ||
     (lVar2 = InitializeCodecAvailableList(this_00,(StringLinkedList *)&local_8), pNVar1 = local_8,
     lVar2 < 0)) goto LAB_1006980b;
  puVar4 = *(undefined4 **)(this->pad_0x0 + 4);
  this_01 = local_8;
  if (local_8 == (Node *)0x0) {
LAB_100697e4:
    if (puVar4 == (undefined4 *)0x0) {
      lVar2 = 1;
      goto LAB_1006980b;
    }
  }
  else {
    do {
      if (puVar4 == (undefined4 *)0x0) goto LAB_100697ed;
      iVar3 = StringLinkedList::Node::Compare(this_01,(ushort *)*puVar4);
      if ((iVar3 != 0) || (*(int *)(this_01->pad_0x0 + 4) != puVar4[1])) break;
      this_01 = *(Node **)&this_01->field_0x8;
      puVar4 = (undefined4 *)puVar4[2];
    } while (this_01 != (Node *)0x0);
    if (this_01 == (Node *)0x0) goto LAB_100697e4;
  }
LAB_100697ed:
  StringLinkedList::RemoveAll((StringLinkedList *)(this->pad_0x0 + 4));
  local_8 = (Node *)0x0;
  *(Node **)(this->pad_0x0 + 4) = pNVar1;
  ExtensionCache::Clear((ExtensionCache *)&this->field_0x8);
LAB_1006980b:
  StringLinkedList::RemoveAll((StringLinkedList *)&local_8);
  return lVar2;
}

// ==========================================================================
// SupportedFileTypes::IsSystemFolderOrParent
// Address: 1006981f   Size: 193 bytes
// Mangled: ?IsSystemFolderOrParent@SupportedFileTypes@@SG_NPBG@Z
// ==========================================================================
/* public: static bool __stdcall SupportedFileTypes::IsSystemFolderOrParent(unsigned short const *)
    */

bool SupportedFileTypes::IsSystemFolderOrParent(ushort *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  LPCWSTR in_ECX;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  if (in_ECX != (LPCWSTR)0x0) {
    iVar2 = lstrlenW(in_ECX);
    GetSystemDirectoryW(local_210,0x104);
    iVar3 = PathIsRootW(local_210);
    while ((iVar3 == 0 && (iVar3 = lstrlenW(local_210), iVar2 <= iVar3))) {
      iVar3 = CompareStringOrdinal(local_210,iVar3,in_ECX,iVar3,1);
      if (iVar3 == 2) goto LAB_100698d3;
      PathRemoveFileSpecW(local_210);
      iVar3 = PathIsRootW(local_210);
    }
    CompareStringOrdinal(local_210,-1,in_ECX,-1,1);
  }
LAB_100698d3:
  uVar1 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return (bool)uVar1;
}

// ==========================================================================
// SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem
// Address: 100698e6   Size: 179 bytes
// Mangled: ?IsDirectoryOrParentHiddenOrSystem@SupportedFileTypes@@SGJPBGPA_N@Z
// ==========================================================================
/* public: static long __stdcall SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem(unsigned
   short const *,bool *) */

long SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem(ushort *param_1,bool *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  long lVar4;
  LPCWSTR in_ECX;
  char *in_EDX;
  byte *pbVar5;
  LPCWSTR local_30;
  byte local_2c [36];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_2c + 0x28);
  *in_EDX = '\0';
  BVar1 = PathIsRelativeW(in_ECX);
  if ((BVar1 == 0) && (DVar2 = SHStrDupW(in_ECX,&local_30), -1 < (int)DVar2)) {
    iVar3 = PathIsRootW(local_30);
    while (((iVar3 == 0 && (*in_EDX == '\0')) && (-1 < (int)DVar2))) {
      pbVar5 = local_2c;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        pbVar5[0] = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        pbVar5 = pbVar5 + 4;
      }
      BVar1 = GetFileAttributesExW(local_30,GetFileExInfoStandard,local_2c);
      if (BVar1 == 0) {
        DVar2 = GetResultFromKnownLastError();
      }
      else {
        *in_EDX = (local_2c[0] & 6) != 0;
        DVar2 = SafePathRemoveFileSpec(local_30);
      }
      iVar3 = PathIsRootW(local_30);
    }
    CoTaskMemFree(local_30);
  }
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return lVar4;
}

