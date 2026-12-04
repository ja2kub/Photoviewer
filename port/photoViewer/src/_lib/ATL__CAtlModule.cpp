// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlModule
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlModule::Term
// Address: 1000df56   Size: 125 bytes
// Mangled: ?Term@CAtlModule@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL_CAtlModule_Term(void) */

void __thiscall ATL_CAtlModule_Term(CAtlModule *self)

{
  code *pcVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      AtlCallTermFunc((_ATL_MODULE70 *)(___security_cookie ^ (int)register0x00000010 - 4U));
      *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
    }
    piVar2 = *(int **)&self->field_0x8;
    if (piVar2 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar2 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar2);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
    *(int *)(self->pad_0x0 + 4) = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlModule::GetLockCount
// Address: 1000e010   Size: 4 bytes
// Mangled: ?GetLockCount@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL_CAtlModule_GetLockCount(void) */

long __thiscall ATL_CAtlModule_GetLockCount(CAtlModule *self)

{
  return *(long *)&self->field_0x8;
}

// ==========================================================================
// ATL__CAtlModule::GetGITPtr
// Address: 1000e020   Size: 130 bytes
// Mangled: ?GetGITPtr@CAtlModule@ATL@@UAEJPAPAUIGlobalInterfaceTable@@@Z
// ==========================================================================
/* public: virtual long __thiscall ATL_CAtlModule_GetGITPtr(struct IGlobalInterfaceTable * *) */

long __thiscall ATL_CAtlModule_GetGITPtr(CAtlModule *self,IGlobalInterfaceTable **param_1)

{
  undefined8 *ppv;
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_1 == (IGlobalInterfaceTable **)0x0) {
    return -0x7fffbffd;
  }
  HVar3 = 0;
  ppv = &self->field_0x8;
  ExceptionList = &local_10;
  if ((*(int *)ppv != 0) ||
     (HVar3 = CoCreateInstance((IID *)&_CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_00000146_0000_0000_c000_000000000046,(LPVOID *)ppv),
     -1 < HVar3)) {
    *param_1 = *(IGlobalInterfaceTable **)ppv;
    piVar4 = *(int **)ppv;
    pcVar1 = *(code **)(*piVar4 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return HVar3;
}

// ==========================================================================
// ATL__CAtlModule::UpdateRegistryFromResourceS
// Address: 1000e11e   Size: 559 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QAGJPBGHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: long __stdcall ATL_CAtlModule_UpdateRegistryFromResourceS(unsigned short const
   *,int,struct ATL___ATL_REGMAP_ENTRY *) */

long ATL_CAtlModule_UpdateRegistryFromResourceS
               (ushort *param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  ushort uVar1;
  code *pcVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  DWORD DVar7;
  HMODULE pHVar8;
  ushort *puVar9;
  int iVar10;
  ushort *in_EDX;
  ushort *unaff_EDI;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 local_a74 [16];
  undefined4 local_a64 [6];
  undefined1 local_a4c;
  int *local_a48;
  ushort local_a44 [520];
  ushort local_634 [524];
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c224;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_21c + 0x10c);
  ExceptionList = &local_10;
  GhidraSub(&(local_a74), 0, 4) = (undefined **)&GhidraVftable_CRegObject;
  GhidraSub(&(local_a74), 4, 4) = 0;
  GhidraSub(&(local_a74), 8, 4) = 0;
  GhidraSub(&(local_a74), 12, 4) = 0;
  puVar11 = local_a64;
  local_14 = uVar5;
  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  local_a4c = 0;
  lVar6 = CComCriticalSection__Init((CComCriticalSection *)local_a64);
  if (-1 < lVar6) {
    local_a4c = 1;
    if (param_2 != 0) {
      for (; *(ushort **)param_2 != (ushort *)0x0; param_2 = param_2 + 8) {
        CRegObject__AddReplacement
                  ((CRegObject *)local_a74,*(ushort **)param_2,*(ushort **)(param_2 + 4));
      }
    }
    pcVar2 = *(code **)(*local_a48 + 0x14);
    puVar12 = local_a74;
    __empty_global_delete();
    iVar10 = (*pcVar2)(puVar12);
    puVar3 = (undefined*)(PTR_IMAGE_DOS_HEADER_1008fcb8);
    if (-1 < iVar10) {
      DVar7 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1008fcb8,local_21c,0x104);
      if (DVar7 == 0) {
        AtlHresultFromLastError();
      }
      else if (DVar7 != 0x104) {
        EscapeSingleQuote((ushort *)local_21c,uVar5,unaff_EDI);
        if ((puVar3 == (undefined *)0x0) ||
           (pHVar8 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar3 == pHVar8)) {
          local_634[0] = 0x22;
          bVar4 = ocscpy_s(local_a44,uVar5,unaff_EDI);
          if (!bVar4) goto LAB_1000e208;
          puVar9 = local_634;
          do {
            uVar1 = *puVar9;
            puVar9 = puVar9 + 1;
          } while (uVar1 != 0);
          iVar10 = (int)puVar9 - (int)(local_634 + 1) >> 1;
          local_a44[iVar10 + 0x208] = 0x22;
          if (0x417 < iVar10 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
            ___report_rangecheckfailure();
          }
          local_634[iVar10 + 1] = 0;
          puVar9 = local_634;
        }
        else {
          puVar9 = local_a44;
        }
        lVar6 = CRegObject__AddReplacement((CRegObject *)local_a74,(ushort *)L"Module",puVar9);
        if ((-1 < lVar6) &&
           (lVar6 = CRegObject__AddReplacement
                              ((CRegObject *)local_a74,(ushort *)L"Module_Raw",local_a44),
           -1 < lVar6)) {
          if (param_1 == (ushort *)0x0) {
            if (in_EDX == (ushort *)0x0) goto LAB_1000e208;
            iVar10 = 0;
          }
          else {
            if (in_EDX == (ushort *)0x0) goto LAB_1000e208;
            iVar10 = 1;
          }
          CRegObject__RegisterFromResource
                    ((CRegObject *)local_a74,(ushort *)local_21c,in_EDX,(ushort *)L"REGISTRY",iVar10
                    );
        }
      }
    }
  }
LAB_1000e208:
  CRegObject__dtor_CRegObject((CRegObject *)local_a74);
  ExceptionList = local_10;
  lVar6 = GhidraSecurityCheck(local_14 ^ (uint)(local_21c + 0x10c));
  return lVar6;
}

// ==========================================================================
// ATL__CAtlModule::Unlock
// Address: 1000e380   Size: 10 bytes
// Mangled: ?Unlock@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL_CAtlModule_Unlock(void) */

long __thiscall ATL_CAtlModule_Unlock(CAtlModule *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  return iVar2 + -1;
}

// ==========================================================================
// ATL__CAtlModule::Lock
// Address: 1000e390   Size: 10 bytes
// Mangled: ?Lock@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL_CAtlModule_Lock(void) */

long __thiscall ATL_CAtlModule_Lock(CAtlModule *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ATL__CAtlModule::EscapeSingleQuote
// Address: 1000e526   Size: 67 bytes
// Mangled: ?EscapeSingleQuote@CAtlModule@ATL@@SGXPAGIPBG@Z
// ==========================================================================
/* public: static void __stdcall ATL_CAtlModule_EscapeSingleQuote(unsigned short *,unsigned
   int,unsigned short const *) */

void ATL_CAtlModule_EscapeSingleQuote(ushort *param_1,uint param_2,ushort *param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  do {
    if (*param_1 == 0) break;
    *(ushort *)(in_ECX + uVar1 * 2) = *param_1;
    if ((*param_1 == 0x27) && (uVar1 < 0x206)) {
      uVar1 = uVar1 + 1;
      *(undefined2 *)(in_ECX + uVar1 * 2) = 0x27;
    }
    param_1 = param_1 + 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x207);
  *(undefined2 *)(in_ECX + uVar1 * 2) = 0;
  return;
}

// ==========================================================================
// ATL__CAtlModule::UpdateRegistryFromResourceS
// Address: 10010009   Size: 538 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QAGJIHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: long __stdcall ATL_CAtlModule_UpdateRegistryFromResourceS(unsigned int,int,struct
   ATL___ATL_REGMAP_ENTRY *) */

long ATL_CAtlModule_UpdateRegistryFromResourceS
               (uint param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  ushort uVar1;
  code *pcVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  DWORD DVar7;
  HMODULE pHVar8;
  ushort *puVar9;
  int *in_ECX;
  int iVar10;
  uint in_EDX;
  ushort *unaff_EDI;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 local_a74 [16];
  undefined4 local_a64 [6];
  undefined1 local_a4c;
  uint local_a48;
  ushort local_a44 [520];
  ushort local_634 [524];
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c224;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_21c + 0x10c);
  ExceptionList = &local_10;
  GhidraSub(&(local_a74), 0, 4) = (undefined **)&GhidraVftable_CRegObject;
  GhidraSub(&(local_a74), 4, 4) = 0;
  GhidraSub(&(local_a74), 8, 4) = 0;
  GhidraSub(&(local_a74), 12, 4) = 0;
  puVar11 = local_a64;
  local_a48 = in_EDX;
  local_14 = uVar5;
  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  local_a4c = 0;
  lVar6 = CComCriticalSection__Init((CComCriticalSection *)local_a64);
  if (-1 < lVar6) {
    local_a4c = 1;
    if (param_2 != 0) {
      for (; *(ushort **)param_2 != (ushort *)0x0; param_2 = param_2 + 8) {
        CRegObject__AddReplacement
                  ((CRegObject *)local_a74,*(ushort **)param_2,*(ushort **)(param_2 + 4));
      }
    }
    pcVar2 = *(code **)(*in_ECX + 0x14);
    puVar12 = local_a74;
    __empty_global_delete();
    iVar10 = (*pcVar2)(puVar12);
    puVar3 = (undefined*)(PTR_IMAGE_DOS_HEADER_1008fcb8);
    if (-1 < iVar10) {
      DVar7 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1008fcb8,local_21c,0x104);
      if (DVar7 == 0) {
        AtlHresultFromLastError();
      }
      else if (DVar7 != 0x104) {
        EscapeSingleQuote((ushort *)local_21c,uVar5,unaff_EDI);
        if ((puVar3 == (undefined *)0x0) ||
           (pHVar8 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar3 == pHVar8)) {
          local_634[0] = 0x22;
          bVar4 = ocscpy_s(local_a44,uVar5,unaff_EDI);
          if (!bVar4) goto LAB_100100ed;
          puVar9 = local_634;
          do {
            uVar1 = *puVar9;
            puVar9 = puVar9 + 1;
          } while (uVar1 != 0);
          iVar10 = (int)puVar9 - (int)(local_634 + 1) >> 1;
          local_a44[iVar10 + 0x208] = 0x22;
          if (0x417 < iVar10 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
            ___report_rangecheckfailure();
          }
          local_634[iVar10 + 1] = 0;
          puVar9 = local_634;
        }
        else {
          puVar9 = local_a44;
        }
        lVar6 = CRegObject__AddReplacement((CRegObject *)local_a74,(ushort *)L"Module",puVar9);
        if ((-1 < lVar6) &&
           (lVar6 = CRegObject__AddReplacement
                              ((CRegObject *)local_a74,(ushort *)L"Module_Raw",local_a44),
           -1 < lVar6)) {
          CRegObject__RegisterFromResource
                    ((CRegObject *)local_a74,(ushort *)local_21c,(ushort *)(local_a48 & 0xffff),
                     (ushort *)L"REGISTRY",(uint)(param_1 != 0));
        }
      }
    }
  }
LAB_100100ed:
  CRegObject__dtor_CRegObject((CRegObject *)local_a74);
  ExceptionList = local_10;
  lVar6 = GhidraSecurityCheck(local_14 ^ (uint)(local_21c + 0x10c));
  return lVar6;
}


