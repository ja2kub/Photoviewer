// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComModule
#include "../../types.h"

// ==========================================================================
// ATL::CComModule::RegisterServer
// Address: 1000d65f   Size: 162 bytes
// Mangled: ?RegisterServer@CComModule@ATL@@QAEJHPBU_GUID@@@Z
// ==========================================================================
/* public: long __thiscall ATL::CComModule::RegisterServer(int,struct _GUID const *) */

long __thiscall ATL::CComModule::RegisterServer(CComModule *this,int param_1,_GUID *param_2)

{
  code *pcVar1;
  _func_long_HINSTANCE___ptr *p_Var2;
  _ATL_CATMAP_ENTRY *p_Var3;
  int iVar4;
  long lVar5;
  _ATL_COM_MODULE70 *extraout_ECX;
  _GUID *unaff_EDI;
  int *piVar6;
  undefined4 uVar7;
  HINSTANCE__ *pHVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  p_Var3 = (_ATL_CATMAP_ENTRY *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar6 = DAT_100904d4;
  if (DAT_100904d4 != (int *)0x0) {
    for (; *piVar6 != 0; piVar6 = piVar6 + 9) {
      pcVar1 = (code *)piVar6[1];
      uVar7 = 1;
      __empty_global_delete();
      iVar4 = (*pcVar1)(uVar7);
      if (iVar4 < 0) {
        ExceptionList = local_10;
        return iVar4;
      }
      pcVar1 = (code *)piVar6[7];
      __empty_global_delete();
      (*pcVar1)();
      lVar5 = AtlRegisterClassCategoriesHelper((_GUID *)0x1,p_Var3,(int)unaff_EDI);
      if (lVar5 < 0) {
        ExceptionList = local_10;
        return lVar5;
      }
      this = (CComModule *)extraout_ECX;
    }
  }
  local_8 = 0;
  lVar5 = AtlComModuleRegisterServer((_ATL_COM_MODULE70 *)this,(int)p_Var3,unaff_EDI);
  p_Var2 = _pPerfRegFunc;
  if ((-1 < lVar5) && (_pPerfRegFunc != (_func_long_HINSTANCE___ptr *)0x0)) {
    pHVar8 = (HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1008fcb8;
    __empty_global_delete();
    lVar5 = (*p_Var2)(pHVar8);
  }
  ExceptionList = local_10;
  return lVar5;
}

// ==========================================================================
// ATL::CComModule::GetClassObject
// Address: 1000db4c   Size: 240 bytes
// Mangled: ?GetClassObject@CComModule@ATL@@QAEJABU_GUID@@0PAPAX@Z
// ==========================================================================
/* public: long __thiscall ATL::CComModule::GetClassObject(struct _GUID const &,struct _GUID const
   &,void * *) */

long __thiscall
ATL::CComModule::GetClassObject(CComModule *this,_GUID *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  _GUID *p_Var2;
  long lVar3;
  int iVar4;
  void **unaff_EDI;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  _GUID *p_Var8;
  int *piVar9;
  void **ppvVar10;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  p_Var2 = (_GUID *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (param_3 == (void **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar3 = 0;
    puVar5 = DAT_100904d4;
    if (DAT_100904d4 != (undefined4 *)0x0) {
      for (; (int *)*puVar5 != (int *)0x0; puVar5 = puVar5 + 9) {
        if ((puVar5[2] != 0) &&
           (iVar4 = _InlineIsEqualGUID_8((int *)param_1,(int *)*puVar5), iVar4 != 0)) {
          if (puVar5[4] == 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008fd00);
            lVar3 = 0;
            piVar9 = puVar5 + 4;
            if (*piVar9 == 0) {
              pcVar1 = (code *)puVar5[2];
              puVar7 = &__GUID_00000000_0000_0000_c000_000000000046;
              uVar6 = puVar5[3];
              __empty_global_delete();
              lVar3 = (*pcVar1)(uVar6,puVar7,piVar9);
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008fd00);
          }
          puVar5 = (undefined4 *)puVar5[4];
          if (puVar5 != (undefined4 *)0x0) {
            pcVar1 = *(code **)*puVar5;
            p_Var8 = param_2;
            ppvVar10 = param_3;
            __empty_global_delete();
            lVar3 = (*pcVar1)(puVar5,p_Var8,ppvVar10);
          }
          break;
        }
      }
    }
    if ((*param_3 == (void *)0x0) && (lVar3 == 0)) {
      lVar3 = AtlComModuleGetClassObject
                        ((_ATL_COM_MODULE70 *)param_2,(_GUID *)param_3,p_Var2,unaff_EDI);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ATL::CComModule::Term
// Address: 1000dccd   Size: 171 bytes
// Mangled: ?Term@CComModule@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CComModule::Term(void) */

void __thiscall ATL::CComModule::Term(CComModule *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = DAT_100904d4;
  if (DAT_100904d4 != (int *)0x0) {
    for (; *piVar3 != 0; piVar3 = piVar3 + 9) {
      piVar4 = (int *)piVar3[4];
      if (piVar4 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar4 + 8);
        __empty_global_delete();
        (*pcVar1)(piVar4,uVar2);
      }
      pcVar1 = (code *)piVar3[8];
      uVar5 = 0;
      piVar3[4] = 0;
      __empty_global_delete();
      (*pcVar1)(uVar5);
    }
  }
  piVar3 = (int *)PTR____pobjMapEntryLast_1008fcfc;
  for (piVar4 = (int *)PTR____pobjMapEntryLast_1008fcf8; piVar4 < piVar3; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      pcVar1 = *(code **)(*piVar4 + 0x20);
      uVar5 = 0;
      __empty_global_delete();
      (*pcVar1)(uVar5);
      piVar3 = (int *)PTR____pobjMapEntryLast_1008fcfc;
    }
  }
  CAtlModule::Term((CAtlModule *)&_Module);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CComModule::`scalar_deleting_destructor'
// Address: 1000dfe0   Size: 42 bytes
// Mangled: ??_GCComModule@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComModule::`scalar deleting destructor'(unsigned int) */

void * __thiscall ATL::CComModule::_scalar_deleting_destructor_(CComModule *this,uint param_1)

{
  this->vftable = (CComModule_vtbl *)&_vftable_;
  CAtlModule::Term((CAtlModule *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComModule::UpdateRegistryFromResourceD
// Address: 1000e110   Size: 8 bytes
// Mangled: ?UpdateRegistryFromResourceD@CComModule@ATL@@UAGJPBGHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComModule::UpdateRegistryFromResourceD(unsigned short const
   *,int,struct ATL::_ATL_REGMAP_ENTRY *) */

long ATL::CComModule::UpdateRegistryFromResourceD
               (CComModule *this,ushort *param_2,int param_3,_ATL_REGMAP_ENTRY *param_4)

{
  return -0x7fffbffb;
}

// ==========================================================================
// ATL::CComModule::UpdateRegistryFromResourceS
// Address: 1000e360   Size: 26 bytes
// Mangled: ?UpdateRegistryFromResourceS@CComModule@ATL@@UAGJPBGHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComModule::UpdateRegistryFromResourceS(unsigned short const
   *,int,struct ATL::_ATL_REGMAP_ENTRY *) */

long ATL::CComModule::UpdateRegistryFromResourceS
               (CComModule *this,ushort *param_2,int param_3,_ATL_REGMAP_ENTRY *param_4)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = CAtlModule::UpdateRegistryFromResourceS((ushort *)param_3,(int)param_4,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ATL::CComModule::UpdateRegistryFromResourceS
// Address: 10010230   Size: 26 bytes
// Mangled: ?UpdateRegistryFromResourceS@CComModule@ATL@@UAGJIHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComModule::UpdateRegistryFromResourceS(unsigned
   int,int,struct ATL::_ATL_REGMAP_ENTRY *) */

long ATL::CComModule::UpdateRegistryFromResourceS
               (CComModule *this,uint param_2,int param_3,_ATL_REGMAP_ENTRY *param_4)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = CAtlModule::UpdateRegistryFromResourceS(param_3,(int)param_4,unaff_EBP);
  return lVar1;
}

