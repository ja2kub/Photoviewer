// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::~SupportedFileTypes
// Address: 1003ffc1   Size: 27 bytes
// Mangled: ??1SupportedFileTypes@@QAE@XZ
// ==========================================================================
/* public: __thiscall SupportedFileTypes::~SupportedFileTypes(void) */

void __thiscall SupportedFileTypes::~SupportedFileTypes(SupportedFileTypes *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this[0x83].field_0x8 + 4));
  StringLinkedList::RemoveAll((StringLinkedList *)(this->pad_0x0 + 4));
  return;
}

// ==========================================================================
// SupportedFileTypes::ExtractExtensions
// Address: 1008825c   Size: 75 bytes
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
// SupportedFileTypes::InitializeThreadProc
// Address: 100882b0   Size: 54 bytes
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
// SupportedFileTypes::InitializeImageList
// Address: 100882ec   Size: 435 bytes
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
  ItemData *unaff_EBX;
  undefined *puVar4;
  ItemData **ppIVar5;
  HLOCAL pvVar6;
  ushort *puVar7;
  undefined4 uVar8;
  StringLinkedList *pSVar9;
  ItemData *pIVar10;
  ItemData *pIVar11;
  ItemData *pIVar12;
  ItemData *pIVar13;
  ItemData *pIVar14;
  ItemData *local_1c;
  ItemData *apIStack_18 [3];
  ItemData *local_c [2];
  
  local_c[0] = (ItemData *)0x0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,local_c);
  if (-1 < lVar2) {
    pIVar14 = (ItemData *)&local_1c;
    local_1c = (ItemData *)0x0;
    pIVar13 = (ItemData *)0x0;
    pIVar12 = (ItemData *)0x1;
    pcVar1 = *(code **)(*(int *)local_c[0] + 0x5c);
    pIVar11 = local_c[0];
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_c[0],1);
    iVar3 = (*pcVar1)();
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)pIVar14 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar14,(uint)pIVar11);
      (*pcVar1)();
      while( true ) {
        pIVar10 = (ItemData *)0x0;
        pcVar1 = *(code **)(*(int *)pIVar13 + 0xc);
        ppIVar5 = local_c + -6;
        uVar8 = 1;
        pIVar14 = pIVar13;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar13,1);
        iVar3 = (*pcVar1)(pIVar13,uVar8,ppIVar5);
        if ((iVar3 != 0) || (lVar2 < 0)) break;
        pIVar11 = (ItemData *)0x0;
        pcVar1 = (code *)**(undefined4 **)pIVar12;
        ppIVar5 = local_c + -0xb;
        puVar4 = &__GUID_d8cd007f_d08f_4191_9bfc_236ea7f0e4b5;
        pIVar13 = pIVar12;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar12,0x100101bc);
        iVar3 = (*pcVar1)(pIVar12,puVar4,ppIVar5);
        if (-1 < iVar3) {
          pcVar1 = *(code **)(iRam00000000 + 0x44);
          ppIVar5 = local_c + -7;
          uVar8 = 0;
          pSVar9 = (StringLinkedList *)0x0;
          puVar7 = (ushort *)0x0;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)0x0,0);
          iVar3 = (*pcVar1)(puVar7,pSVar9,uVar8,ppIVar5);
          if (((-1 < iVar3) && (pIVar11 != (ItemData *)0x0)) &&
             ((int)(ZEXT48(pIVar11) * 2 >> 0x20) == 0)) {
            hMem = LocalAlloc(0x40,(SIZE_T)(ZEXT48(pIVar11) * 2));
            if (hMem == (HLOCAL)0x0) {
              lVar2 = -0x7ff8fff2;
            }
            else {
              ppIVar5 = local_c + -0xb;
              pcVar1 = *(code **)(*(int *)pIVar13 + 0x44);
              pvVar6 = hMem;
              pIVar12 = pIVar11;
              pIVar10 = pIVar13;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(pIVar13,(uint)pIVar11);
              iVar3 = (*pcVar1)(pIVar13,pIVar11,pvVar6,ppIVar5);
              if (-1 < iVar3) {
                lVar2 = ExtractExtensions(puVar7,pSVar9);
              }
              LocalFree(hMem);
              pIVar11 = pIVar12;
              pIVar13 = pIVar10;
            }
          }
          pcVar1 = *(code **)(*(int *)pIVar13 + 8);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar13,(uint)puVar7);
          (*pcVar1)();
        }
        pcVar1 = *(code **)(*(int *)unaff_EBX + 8);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(unaff_EBX,(uint)pIVar11);
        (*pcVar1)();
        pIVar12 = pIVar13;
        pIVar13 = pIVar14;
      }
      pcVar1 = *(code **)(*(int *)pIVar10 + 8);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar10,(uint)pIVar13);
      (*pcVar1)();
    }
    pcVar1 = *(code **)(*(int *)local_1c + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c,(uint)pIVar11);
    (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// SupportedFileTypes::InitializeCodecAvailableList
// Address: 100884a5   Size: 309 bytes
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
// Address: 100885e0   Size: 206 bytes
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
  if (lVar2 < 0) goto LAB_100886a0;
  lVar2 = 0;
  uVar5 = 0;
  do {
    if (lVar2 < 0) goto LAB_100886a0;
    lVar2 = StringLinkedList::Add
                      ((StringLinkedList *)&local_8,*(ushort **)((int)&PTR_u__ICO_100042d8 + uVar5),
                       8);
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x10);
  if ((lVar2 < 0) ||
     (lVar2 = InitializeCodecAvailableList(this_00,(StringLinkedList *)&local_8), pNVar1 = local_8,
     lVar2 < 0)) goto LAB_100886a0;
  puVar4 = *(undefined4 **)(this->pad_0x0 + 4);
  this_01 = local_8;
  if (local_8 == (Node *)0x0) {
LAB_10088679:
    if (puVar4 == (undefined4 *)0x0) {
      lVar2 = 1;
      goto LAB_100886a0;
    }
  }
  else {
    do {
      if (puVar4 == (undefined4 *)0x0) goto LAB_10088682;
      iVar3 = StringLinkedList::Node::Compare(this_01,(ushort *)*puVar4);
      if ((iVar3 != 0) || (*(int *)(this_01->pad_0x0 + 4) != puVar4[1])) break;
      this_01 = *(Node **)&this_01->field_0x8;
      puVar4 = (undefined4 *)puVar4[2];
    } while (this_01 != (Node *)0x0);
    if (this_01 == (Node *)0x0) goto LAB_10088679;
  }
LAB_10088682:
  StringLinkedList::RemoveAll((StringLinkedList *)(this->pad_0x0 + 4));
  local_8 = (Node *)0x0;
  *(Node **)(this->pad_0x0 + 4) = pNVar1;
  ExtensionCache::Clear((ExtensionCache *)&this->field_0x8);
LAB_100886a0:
  StringLinkedList::RemoveAll((StringLinkedList *)&local_8);
  return lVar2;
}

// ==========================================================================
// SupportedFileTypes::IsSystemFolderOrParent
// Address: 100886b4   Size: 193 bytes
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
      if (iVar3 == 2) goto LAB_10088768;
      PathRemoveFileSpecW(local_210);
      iVar3 = PathIsRootW(local_210);
    }
    CompareStringOrdinal(local_210,-1,in_ECX,-1,1);
  }
LAB_10088768:
  uVar1 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return (bool)uVar1;
}

// ==========================================================================
// SupportedFileTypes::IsLibrarySupportedDriveType
// Address: 1008877b   Size: 126 bytes
// Mangled: ?IsLibrarySupportedDriveType@SupportedFileTypes@@SG_NPBG@Z
// ==========================================================================
/* public: static bool __stdcall SupportedFileTypes::IsLibrarySupportedDriveType(unsigned short
   const *) */

bool SupportedFileTypes::IsLibrarySupportedDriveType(ushort *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  LPCWSTR in_ECX;
  uint unaff_ESI;
  ushort *in_stack_fffffdf0;
  WCHAR aWStack_20a [259];
  
  uVar2 = ___security_cookie ^ (uint)(aWStack_20a + 0x103);
  if ((in_ECX != (LPCWSTR)0x0) &&
     (((iVar3 = lstrlenW(in_ECX), iVar3 < 2 || (*in_ECX != L'\\')) || (in_ECX[1] != L'\\')))) {
    StringCchCopyW((ushort *)in_ECX,unaff_ESI,in_stack_fffffdf0);
    PathStripToRootW(aWStack_20a + -3);
    GetDriveTypeW(aWStack_20a + -3);
  }
  uVar1 = __security_check_cookie(uVar2 ^ (uint)(aWStack_20a + 0x103));
  return (bool)uVar1;
}

// ==========================================================================
// SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem
// Address: 100887ff   Size: 179 bytes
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

