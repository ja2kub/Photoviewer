// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComModule
#include "../../types.h"

// ==========================================================================
// ATL__CComModule__Init
// Address: 18000a378   Size: 116 bytes
// Mangled: ?Init@CComModule@ATL@@QEAAJPEAU_ATL_OBJMAP_ENTRY30@2@PEAUHINSTANCE__@@PEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComModule__Init(struct ATL___ATL_OBJMAP_ENTRY30 * __ptr64,struct
   HINSTANCE__ * __ptr64,struct _GUID const * __ptr64) __ptr64 */

long __thiscall
ATL__CComModule__Init
          (CComModule *self,_ATL_OBJMAP_ENTRY30 *param_1,HINSTANCE__ *param_2,_GUID *param_3)

{
  undefined *puVar1;
  longlong *plVar2;
  undefined **ppuVar3;
  longlong *plVar4;
  
  ppuVar3 = &PTR_CLSID_PhotoViewerDropTarget_1800ac050;
  DAT_1800ae328 = &PTR_CLSID_PhotoViewerDropTarget_1800ac050;
  plVar2 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
  plVar4 = (longlong *)PTR___pobjMapEntryLast_1800ad780;
  puVar1 = PTR_CLSID_PhotoViewerDropTarget_1800ac050;
  while( true ) {
    PTR___pobjMapEntryLast_1800ad780 = (undefined *)plVar4;
    PTR___pobjMapEntryLast_1800ad788 = (undefined *)plVar2;
    if (puVar1 == (undefined *)0x0) break;
    (*(code *)ppuVar3[8])(1);
    ppuVar3 = ppuVar3 + 9;
    puVar1 = *ppuVar3;
    plVar2 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    plVar4 = (longlong *)PTR___pobjMapEntryLast_1800ad780;
  }
  for (; plVar4 < plVar2; plVar4 = plVar4 + 1) {
    if (*plVar4 != 0) {
      (**(code **)(*plVar4 + 0x40))(1);
      plVar2 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    }
  }
  return 0;
}

// ==========================================================================
// ATL__CComModule__GetClassObject
// Address: 18000f2c0   Size: 282 bytes
// Mangled: ?GetClassObject@CComModule@ATL@@QEAAJAEBU_GUID@@0PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComModule__GetClassObject(struct _GUID const & __ptr64,struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComModule__GetClassObject(CComModule *self,_GUID *param_1,_GUID *param_2,void **param_3)

{
  ulong uVar1;
  ulong *puVar2;
  int iVar3;
  undefined8 *puVar4;
  
  if (param_3 == (void **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    iVar3 = 0;
    *param_3 = (void *)0x0;
    puVar4 = DAT_1800ae328;
    if (DAT_1800ae328 != (undefined8 *)0x0) {
      while( true ) {
        puVar2 = (ulong *)*puVar4;
        self = (CComModule *)0x0;
        if (puVar2 == (ulong *)0x0) break;
        if ((((puVar4[2] != 0) && (param_1->Data1 == *puVar2)) &&
            (GhidraSub((void *)&(uVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_1->Data3, uVar1 == puVar2[1])) &&
           ((*(ulong *)param_1->Data4 == puVar2[2] && (*(ulong *)(param_1->Data4 + 4) == puVar2[3]))
           )) {
          iVar3 = 0;
          if (puVar4[4] == 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
            iVar3 = 0;
            if (puVar4[4] == 0) {
              iVar3 = (*(code *)puVar4[2])
                                (puVar4[3],&_GUID_00000000_0000_0000_c000_000000000046,puVar4 + 4);
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
          }
          self = (CComModule *)puVar4[4];
          if ((_ATL_COM_MODULE70 *)self != (_ATL_COM_MODULE70 *)0x0) {
            iVar3 = (*(code *)**(undefined8 **)self)(self,param_2,param_3);
          }
          break;
        }
        puVar4 = puVar4 + 9;
      }
    }
    if ((*param_3 == (void *)0x0) && (iVar3 == 0)) {
      iVar3 = AtlComModuleGetClassObject((_ATL_COM_MODULE70 *)self,param_1,param_2,param_3);
    }
  }
  return iVar3;
}

// ==========================================================================
// ATL__CComModule__GhidraQ_vector_deleting_destructor
// Address: 180038f60   Size: 62 bytes
// Mangled: ??_ECComModule@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComModule::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL__CComModule___vector_deleting_destructor_(CComModule *self,uint param_1)

{
  self->vftable = (CComModule_vtbl *)&ATL__CComModule___vftable_;
  CAtlModule__Term((CAtlModule *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ATL__CComModule__UnregisterServer
// Address: 18003c49c   Size: 196 bytes
// Mangled: ?UnregisterServer@CComModule@ATL@@QEAAJHPEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComModule__UnregisterServer(int,struct _GUID const * __ptr64) __ptr64
    */

long __thiscall ATL__CComModule__UnregisterServer(CComModule *self,int param_1,_GUID *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  _ATL_CATMAP_ENTRY *p_Var4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar5 = DAT_1800ae328;
  if (DAT_1800ae328 != (longlong *)0x0) {
    for (; *plVar5 != 0; plVar5 = plVar5 + 9) {
      p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)plVar5[7])();
      lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)*plVar5,p_Var4,0);
      if (lVar3 < 0) {
        return lVar3;
      }
      iVar2 = (*(code *)plVar5[1])(0);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((_pPerfUnRegFunc == (_func_long *)0x0) || (lVar3 = (((code *)_pPerfUnRegFunc))(), -1 < lVar3)) {
    lVar3 = 0;
    plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    for (plVar6 = (longlong *)PTR___pobjMapEntryLast_1800ad780; plVar6 < plVar5; plVar6 = plVar6 + 1
        ) {
      puVar1 = (undefined8 *)*plVar6;
      if (puVar1 != (undefined8 *)0x0) {
        p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)puVar1[7])();
        lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)*puVar1,p_Var4,0);
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = (*(code *)puVar1[1])(0);
        if (lVar3 < 0) {
          return lVar3;
        }
        plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComModule__UpdateRegistryFromResourceD
// Address: 18003c590   Size: 6 bytes
// Mangled: ?UpdateRegistryFromResourceD@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComModule__UpdateRegistryFromResourceD(unsigned short const *
   __ptr64,int,struct ATL___ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL__CComModule__UpdateRegistryFromResourceD
          (CComModule *self,ushort *param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  return -0x7fffbffb;
}

// ==========================================================================
// ATL__CComModule__UpdateRegistryFromResourceS
// Address: 18003c850   Size: 5 bytes
// Mangled: ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComModule__UpdateRegistryFromResourceS(unsigned int,int,struct
   ATL___ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL__CComModule__UpdateRegistryFromResourceS
          (CComModule *self,uint param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  WCHAR WVar1;
  size_t _Size;
  undefined *puVar2;
  long lVar3;
  DWORD DVar4;
  int iVar5;
  HMODULE pHVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  WCHAR *pWVar11;
  longlong lVar12;
  undefined1 auStackY_b18[32];
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined1 auStack_ad8[16];
  undefined8 auStack_ac8;
  undefined4 uStack_ac0;
  undefined1 auStack_ab8[24];
  HANDLE pvStack_aa0;
  ULONG_PTR UStack_a98;
  undefined1 uStack_a90;
  WCHAR aWStack_a88 [264];
  WCHAR aWStack_878 [520];
  ushort auStack_468 [528];
  ulonglong uStack_48;
  
  uStack_48 = __security_cookie ^ (ulonglong)auStackY_b18;
  GhidraSub((void *)&(auStack_ad8), 0, 8) = &CRegObject___vftable_;
  GhidraSub((void *)&(auStack_ad8), 8, 8) = 0;
  auStack_ac8 = (undefined8)0x0;
  uStack_ac0 = 0;
  GhidraSub((void *)&(auStack_ab8), 0, 8) = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  GhidraSub((void *)&(auStack_ab8), 8, 4) = 0;
  GhidraSub((void *)&(auStack_ab8), 12, 4) = 0;
  GhidraSub((void *)&(auStack_ab8), 16, 8) = (HANDLE)0x0;
  pvStack_aa0 = (HANDLE)0x0;
  UStack_a98 = 0;
  uStack_a90 = 0;
  lVar3 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)auStack_ab8);
  if (lVar3 < 0) {
    CRegObject__dtor_CRegObject((CRegObject *)auStack_ad8);
    return lVar3;
  }
  if (param_3 != (_ATL_REGMAP_ENTRY *)0x0) {
    for (; *(ushort **)param_3 != (ushort *)0x0; param_3 = param_3 + 0x10) {
      CRegObject__AddReplacement
                ((CRegObject *)auStack_ad8,*(ushort **)param_3,*(ushort **)(param_3 + 8));
    }
  }
  // iVar5 = (*self->vftable->AddCommonRGSReplacements)(self,auStack_ad8);
  puVar2 = PTR_IMAGE_DOS_HEADER_1800ad718;
  if (-1 < iVar5) {
    uStack_ae8 = 0;
    DVar4 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1800ad718,aWStack_a88,0x104);
    if (DVar4 == 0) {
      iVar5 = AtlHresultFromLastError();
    }
    else {
      if (DVar4 == 0x104) {
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
        iVar5 = -0x7ff8ff86;
        goto LAB_18000be55;
      }
      pWVar11 = aWStack_a88;
      uVar10 = 0;
      do {
        uVar9 = (uint)uVar10;
        WVar1 = *pWVar11;
        if (WVar1 == L'\0') break;
        aWStack_878[uVar10] = WVar1;
        if ((WVar1 == L'\'') && (uVar9 < 0x206)) {
          uVar9 = uVar9 + 1;
          aWStack_878[uVar9] = L'\'';
        }
        pWVar11 = pWVar11 + 1;
        uVar10 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < 0x207);
      aWStack_878[uVar10] = L'\0';
      if ((puVar2 == (undefined *)0x0) ||
         (pHVar6 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar2 == pHVar6)) {
        auStack_468[0] = 0x22;
        lVar12 = -1;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (aWStack_878[lVar7] != L'\0');
        _Size = (longlong)((int)lVar7 + 1) * 2;
        if (_Size != 0) {
          if (0x414 < _Size) {
            memset(auStack_468 + 1,0,0x414);
            puVar8 = (undefined4 *)_o__errno();
            *puVar8 = 0x22;
            _invalid_parameter_noinfo();
            _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                      ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
            CRegObject__dtor_CRegObject((CRegObject *)auStack_ad8);
            return -0x7fffbffb;
          }
          memcpy(auStack_468 + 1,aWStack_878,_Size);
        }
        do {
          lVar12 = lVar12 + 1;
        } while (auStack_468[lVar12] != 0);
        lVar7 = (longlong)(int)lVar12;
        auStack_468[lVar7] = 0x22;
        if (0x417 < lVar7 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
          __report_rangecheckfailure();
        }
        auStack_468[lVar7 + 1] = 0;
        EnterCriticalSection((LPCRITICAL_SECTION)auStack_ab8);
        uStack_ae0 = 0;
        iVar5 = CExpansionVector__Add
                          ((CExpansionVector *)(auStack_ad8 + 8),(ushort *)L"Module",auStack_468);
        LeaveCriticalSection((LPCRITICAL_SECTION)auStack_ab8);
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae0);
        uVar9 = ~-(uint)(iVar5 != 0) & 0x8007000e;
      }
      else {
        uVar9 = CRegObject__AddReplacement
                          ((CRegObject *)auStack_ad8,(ushort *)L"Module",(ushort *)aWStack_878);
      }
      if ((int)uVar9 < 0) {
        GhidraSub((void *)&(auStack_ad8), 0, 8) = &CRegObject___vftable_;
        EnterCriticalSection((LPCRITICAL_SECTION)auStack_ab8);
        CExpansionVector__ClearReplacements((CExpansionVector *)(auStack_ad8 + 8));
        LeaveCriticalSection((LPCRITICAL_SECTION)auStack_ab8);
        CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
                  ((CComSafeDeleteCriticalSection *)auStack_ab8);
        CExpansionVector__dtor_CExpansionVector((CExpansionVector *)(auStack_ad8 + 8));
        return uVar9;
      }
      iVar5 = CRegObject__AddReplacement
                        ((CRegObject *)auStack_ad8,(ushort *)L"Module_Raw",(ushort *)aWStack_878);
      if (-1 < iVar5) {
        uStack_ae0 = 0;
        iVar5 = CRegObject__RegisterFromResource
                          ((CRegObject *)auStack_ad8,(ushort *)aWStack_a88,
                           (ushort *)(ulonglong)(param_1 & 0xffff),(ushort *)L"REGISTRY",
                           (uint)(param_2 != 0));
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae0);
      }
    }
    _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
              ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
  }
LAB_18000be55:
  CRegObject__dtor_CRegObject((CRegObject *)auStack_ad8);
  return iVar5;
}

// ==========================================================================
// ATL__CComModule__UpdateRegistryFromResourceS
// Address: 18003c860   Size: 5 bytes
// Mangled: ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComModule__UpdateRegistryFromResourceS(unsigned short const *
   __ptr64,int,struct ATL___ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL__CComModule__UpdateRegistryFromResourceS
          (CComModule *self,ushort *param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  DWORD DVar4;
  int iVar5;
  HMODULE pHVar6;
  longlong lVar7;
  LPWSTR lpFilename;
  ushort *puVar8;
  undefined1 auStackY_b18[32];
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined1 auStack_ad8[40];
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined1 uStack_a90;
  WCHAR aWStack_a88 [264];
  ushort auStack_878 [528];
  ushort auStack_458 [520];
  ulonglong uStack_48;
  
  uStack_48 = __security_cookie ^ (ulonglong)auStackY_b18;
  GhidraSub((void *)&(auStack_ad8), 0, 8) = &CRegObject___vftable_;
  GhidraSub((void *)&(auStack_ad8), 8, 8) = 0;
  GhidraSub((void *)&(auStack_ad8), 16, 8) = (undefined8)0x0;
  GhidraSub((void *)&(auStack_ad8), 24, 4) = 0;
  GhidraSub((void *)&(auStack_ad8), 32, 8) = 0;
  uStack_ab0 = 0;
  uStack_aa8 = 0;
  uStack_aa0 = 0;
  uStack_a98 = 0;
  uStack_a90 = 0;
  lVar3 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(auStack_ad8 + 0x20))
  ;
  if (lVar3 < 0) {
    CRegObject__dtor_CRegObject((CRegObject *)auStack_ad8);
    return lVar3;
  }
  if (param_3 != (_ATL_REGMAP_ENTRY *)0x0) {
    for (; *(ushort **)param_3 != (ushort *)0x0; param_3 = param_3 + 0x10) {
      CRegObject__AddReplacement
                ((CRegObject *)auStack_ad8,*(ushort **)param_3,*(ushort **)(param_3 + 8));
    }
  }
  // iVar5 = (*self->vftable->AddCommonRGSReplacements)(self,auStack_ad8);
  puVar1 = PTR_IMAGE_DOS_HEADER_1800ad718;
  if (iVar5 < 0) goto LAB_18003c7c5;
  uStack_ae8 = 0;
  lpFilename = aWStack_a88;
  DVar4 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1800ad718,lpFilename,0x104);
  if (DVar4 == 0) {
    iVar5 = AtlHresultFromLastError();
  }
  else {
    if (DVar4 == 0x104) {
      _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
      iVar5 = -0x7ff8ff86;
      goto LAB_18003c7c5;
    }
    CAtlModule__EscapeSingleQuote(auStack_458,(__uint64)lpFilename,(ushort *)aWStack_a88);
    if ((puVar1 == (undefined *)0x0) ||
       (pHVar6 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar1 == pHVar6)) {
      auStack_878[0] = 0x22;
      bVar2 = ocscpy_s(auStack_878 + 1,(__uint64)lpFilename,auStack_458);
      if (!bVar2) {
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
        iVar5 = -0x7fffbffb;
        goto LAB_18003c7c5;
      }
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (auStack_878[lVar7] != 0);
      lVar7 = (longlong)(int)lVar7;
      auStack_878[lVar7] = 0x22;
      if (0x417 < lVar7 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      auStack_878[lVar7 + 1] = 0;
      puVar8 = auStack_878;
    }
    else {
      puVar8 = auStack_458;
    }
    iVar5 = CRegObject__AddReplacement((CRegObject *)auStack_ad8,(ushort *)L"Module",puVar8);
    if ((-1 < iVar5) &&
       (iVar5 = CRegObject__AddReplacement
                          ((CRegObject *)auStack_ad8,(ushort *)L"Module_Raw",auStack_458),
       -1 < iVar5)) {
      uStack_ae0 = 0;
      if (param_2 == 0) {
        if (param_1 != (ushort *)0x0) {
          iVar5 = 0;
          goto LAB_18003c800;
        }
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae0);
        iVar5 = -0x7ff8ffa9;
      }
      else {
        if (param_1 == (ushort *)0x0) {
          iVar5 = -0x7ff8ffa9;
        }
        else {
          iVar5 = 1;
LAB_18003c800:
          iVar5 = CRegObject__RegisterFromResource
                            ((CRegObject *)auStack_ad8,(ushort *)aWStack_a88,param_1,
                             (ushort *)L"REGISTRY",iVar5);
        }
        _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                  ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae0);
      }
    }
  }
  _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
            ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)&uStack_ae8);
LAB_18003c7c5:
  CRegObject__dtor_CRegObject((CRegObject *)auStack_ad8);
  return iVar5;
}

