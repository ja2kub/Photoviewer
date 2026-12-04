// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTypeInfoHolder
#include "../../compat.h"

// ==========================================================================
// ATL__CComTypeInfoHolder::GetTI
// Address: 10054781   Size: 83 bytes
// Mangled: ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z
// ==========================================================================
/* public: long __thiscall ATL_CComTypeInfoHolder_GetTI(unsigned long,struct ITypeInfo * *) */

long __thiscall
ATL_CComTypeInfoHolder_GetTI(CComTypeInfoHolder *self,ulong param_1,ITypeInfo **param_2)

{
  _func_6468 *p_Var1;
  long lVar2;
  ITypeInfo *This;
  
  if (param_2 == (ITypeInfo **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = 0;
    if (DAT_1008fca4 == (ITypeInfo *)0x0) {
      lVar2 = GetTI((CComTypeInfoHolder *)0x0,param_1);
    }
    *param_2 = DAT_1008fca4;
    if (DAT_1008fca4 != (ITypeInfo *)0x0) {
      p_Var1 = ((ITypeInfo *)DAT_1008fca4)->lpVtbl->AddRef;
      This = DAT_1008fca4;
      __empty_global_delete();
      (*p_Var1)(This);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL__CComTypeInfoHolder::GetIDsOfNames
// Address: 100547da   Size: 198 bytes
// Mangled: ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z
// ==========================================================================
/* public: long __thiscall ATL_CComTypeInfoHolder_GetIDsOfNames(struct _GUID const &,unsigned
   short * *,unsigned int,unsigned long,long *) */

long __thiscall
ATL_CComTypeInfoHolder_GetIDsOfNames
          (CComTypeInfoHolder *self,_GUID *param_1,ushort **param_2,uint param_3,ulong param_4,
          long *param_5)

{
  ushort *puVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ushort *unaff_EBX;
  int iVar7;
  int *piVar8;
  int local_8;
  
  lVar4 = 0;
  if ((DAT_1008fca4 == (int *)0x0) || (DAT_1008fcac == 0)) {
    lVar4 = GetTI(self,param_4);
  }
  iVar3 = DAT_1008fcac;
  piVar8 = DAT_1008fca4;
  if (DAT_1008fca4 != (int *)0x0) {
    if ((DAT_1008fcac != 0) && (param_3 == 1)) {
      puVar1 = *param_2;
      iVar5 = CSimpleStringT_unsigned_short_0__StringLength(unaff_EBX);
      iVar7 = DAT_1008fcb0 + -1;
      if (-1 < iVar7) {
        local_8 = iVar7 * 0xc;
        do {
          iVar6 = *(int *)(local_8 + 4 + iVar3);
          if ((iVar5 == iVar6) &&
             (iVar6 = memcmp(*(void **)(local_8 + iVar3),puVar1,iVar6 * 2), iVar6 == 0)) {
            *param_5 = *(long *)(iVar7 * 0xc + 8 + iVar3);
            return 0;
          }
          local_8 = local_8 + -0xc;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
    }
    pcVar2 = *(code **)(*piVar8 + 0x28);
    __empty_global_delete();
    lVar4 = (*pcVar2)(piVar8,param_2,param_3,param_5);
  }
  return lVar4;
}

// ==========================================================================
// ATL__CComTypeInfoHolder::Cleanup
// Address: 10054a40   Size: 102 bytes
// Mangled: ?Cleanup@CComTypeInfoHolder@ATL@@SGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: static void __stdcall ATL_CComTypeInfoHolder_Cleanup(unsigned long) */

void ATL_CComTypeInfoHolder_Cleanup(ulong param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  local_8 = 0x10054a4c;
  puVar4 = (undefined4 *)auStack_20;
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar1 + 8);
      uStack_28 = 0x10054a68;
      piStack_24 = piVar1;
      __empty_global_delete();
      puVar4 = &uStack_28;
      uStack_28 = 0x10054a6a;
      (*pcVar2)();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 != 0) {
      local_8 = 0;
      piVar1 = (int *)(iVar3 + -4);
      *(code **)((int)puVar4 + -4) = (long long unsigned int (**)(...))((void (*)(void))(long long unsigned int (**)(...))(0));
      *(int *)((int)puVar4 + -8) = *piVar1;
      *(undefined4 *)((int)puVar4 + -0xc) = 0xc;
      *(int *)((int)puVar4 + -0x10) = iVar3;
      *(undefined4 *)((int)puVar4 + -0x14) = 0x10054a8b;
      _eh_vector_destructor_iterator_
                (*(void **)((int)puVar4 + -0x10),*(uint *)((int)puVar4 + -0xc),
                 *(uint *)((int)puVar4 + -8),*(_func_void_void_ptr **)((int)puVar4 + -4));
      *(int *)((int)puVar4 + -4) = *piVar1 * 0xc + 4;
      *(int **)((int)puVar4 + -8) = piVar1;
      *(undefined4 *)((int)puVar4 + -0xc) = 0x10054a98;
      operator_delete(*(void **)((int)puVar4 + -8),*(uint *)((int)puVar4 + -4));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)((int)puVar4 + -4) = 0x10054aa3;
  return;
}

// ==========================================================================
// ATL__CComTypeInfoHolder::LoadNameCache
// Address: 10054ad4   Size: 444 bytes
// Mangled: ?LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL_CComTypeInfoHolder_LoadNameCache(struct ITypeInfo *) */

long __thiscall ATL_CComTypeInfoHolder_LoadNameCache(CComTypeInfoHolder *self,ITypeInfo *param_1)

{
  _func_6470 *p_Var1;
  _func_6472 *p_Var2;
  _func_6479 *p_Var3;
  _func_6487 *p_Var4;
  _func_6486 *p_Var5;
  BSTR pOVar6;
  HRESULT HVar7;
  BSTR bstrString;
  UINT UVar8;
  SCODE **ppSVar9;
  FUNCDESC *pFVar10;
  uint uVar11;
  ITypeInfo *pIVar12;
  BSTR *pBstrName;
  BSTR *pBstrDocString;
  DWORD *pdwHelpContext;
  TYPEATTR **ppTypeAttr;
  FUNCDESC **ppFuncDesc;
  BSTR *pBstrHelpFile;
  FUNCDESC *pFuncDesc;
  UINT local_28;
  TYPEATTR *local_24;
  SCODE **local_20;
  FUNCDESC *local_1c;
  BSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10054ae0;
  p_Var1 = param_1->lpVtbl->GetTypeAttr;
  ppTypeAttr = &local_24;
  pIVar12 = param_1;
  __empty_global_delete();
  HVar7 = (*p_Var1)(pIVar12,ppTypeAttr);
  if (-1 < HVar7) {
    ppSVar9 = (SCODE **)0x0;
    local_20 = (SCODE **)0x0;
    uVar11 = (uint)local_24->cFuncs;
    DAT_1008fcac = (uint *)0x0;
    DAT_1008fcb0 = uVar11;
    if (uVar11 != 0) {
      local_8 = 0;
      local_1c = BasePrivate__New(-(uint)(0xfffffffb < uVar11 * 0xc) | uVar11 * 0xc + 4,true);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (local_1c == (FUNCDESC *)0x0) {
        ppSVar9 = (SCODE **)0x0;
        local_20 = (SCODE **)0x0;
      }
      else {
        ppSVar9 = &local_1c->lprgscode;
        local_1c->memid = uVar11;
        local_20 = ppSVar9;
        _eh_vector_constructor_iterator_
                  (ppSVar9,0xc,uVar11,(void *)ATL_CComTypeInfoHolder_stringdispid_stringdispid,(void (*)(void))0);
      }
      local_8 = 0xffffffff;
      if (ppSVar9 == (SCODE **)0x0) {
        p_Var5 = param_1->lpVtbl->ReleaseTypeAttr;
        __empty_global_delete();
        (*p_Var5)(param_1,local_24);
        return -0x7ff8fff2;
      }
    }
    local_28 = 0;
    if (0 < (int)DAT_1008fcb0) {
      pFVar10 = (FUNCDESC *)(ppSVar9 + 2);
      local_1c = pFVar10;
      do {
        *(undefined4 *)&pFVar10[-1].wFuncFlags = 0;
        pFVar10->memid = 0;
        p_Var2 = param_1->lpVtbl->GetFuncDesc;
        ppFuncDesc = &local_1c;
        pIVar12 = param_1;
        UVar8 = local_28;
        __empty_global_delete();
        HVar7 = (*p_Var2)(pIVar12,UVar8,ppFuncDesc);
        if (-1 < HVar7) {
          local_18[0] = (BSTR)0x0;
          local_8 = 3;
          pBstrHelpFile = (BSTR *)0x0;
          pdwHelpContext = (DWORD *)0x0;
          pBstrDocString = (BSTR *)0x0;
          p_Var3 = param_1->lpVtbl->GetDocumentation;
          pBstrName = local_18;
          uVar11 = local_1c->memid;
          pIVar12 = param_1;
          __empty_global_delete();
          HVar7 = (*p_Var3)(pIVar12,uVar11,pBstrName,pBstrDocString,pdwHelpContext,pBstrHelpFile);
          pOVar6 = local_18[0];
          if (-1 < HVar7) {
            local_18[0] = (BSTR)0x0;
            bstrString = *(BSTR *)((int)&pFVar10[-1].elemdescFunc.u + 4);
            if (bstrString != pOVar6) {
              SysFreeString(bstrString);
              *(BSTR *)((int)&pFVar10[-1].elemdescFunc.u + 4) = pOVar6;
              bstrString = pOVar6;
            }
            UVar8 = SysStringLen(bstrString);
            *(UINT *)&pFVar10[-1].wFuncFlags = UVar8;
            pFVar10->memid = local_1c->memid;
          }
          p_Var4 = param_1->lpVtbl->ReleaseFuncDesc;
          pIVar12 = param_1;
          pFuncDesc = local_1c;
          __empty_global_delete();
          (*p_Var4)(pIVar12,pFuncDesc);
          local_8 = 0xffffffff;
          SysFreeString(local_18[0]);
        }
        pFVar10 = (FUNCDESC *)&pFVar10->funckind;
        local_28 = local_28 + 1;
      } while ((int)local_28 < (int)DAT_1008fcb0);
      ppSVar9 = local_20;
    }
    p_Var5 = param_1->lpVtbl->ReleaseTypeAttr;
    DAT_1008fcac = (uint *)ppSVar9;
    __empty_global_delete();
    (*p_Var5)(param_1,local_24);
  }
  return 0;
}

// ==========================================================================
// ATL__CComTypeInfoHolder::GetTI
// Address: 10054ca3   Size: 549 bytes
// Mangled: ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL_CComTypeInfoHolder_GetTI(unsigned long) */

long __thiscall ATL_CComTypeInfoHolder_GetTI(CComTypeInfoHolder *self,ulong param_1)

{
  _func_6562 *p_Var1;
  _func_6468 *p_Var2;
  _func_6467 *p_Var3;
  _func_6558 *p_Var4;
  int iVar5;
  DWORD DVar6;
  HRESULT HVar7;
  CComTypeInfoHolder *extraout_ECX;
  CComTypeInfoHolder *extraout_ECX_00;
  CComTypeInfoHolder *extraout_ECX_01;
  CComTypeInfoHolder *extraout_ECX_02;
  CComTypeInfoHolder *this_00;
  CComTypeInfoHolder *extraout_ECX_03;
  GUID *rguid;
  undefined8 *lpCriticalSection;
  long lVar8;
  ITypeLib *pIVar9;
  ITypeInfo *pIVar10;
  GUID *guid;
  IID *riid;
  ITypeInfo **ppTinfo;
  void **ppvObject;
  _func_void_ulong *in_stack_fffffdbc;
  ulong in_stack_fffffdc0;
  void *local_22c;
  ITypeInfo *local_228;
  ITypeLib *local_224;
  ITypeInfo *local_220;
  WCHAR local_21c [266];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x224;
  if ((CONCAT22(GhidraSub(&(DAT_1008fca4), 2, 2),(undefined2)DAT_1008fca4) != 0) && (DAT_1008fcac != 0)) {
    return 0;
  }
  lpCriticalSection = (undefined8*)(&GhidraSub(&_pAtlModule, 0x10, 4));
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  lVar8 = -0x7fffbffb;
  if (CONCAT22(GhidraSub(&(DAT_1008fca4), 2, 2),(undefined2)DAT_1008fca4) == 0) {
    local_224 = (ITypeLib *)0x0;
    iVar5 = _InlineIsEqualGUID_8((int *)&GhidraStatic_CAtlModule_m_libid,(int *)PTR_m_libid_1008fc9c);
    if (((iVar5 == 0) || ((WORD)DAT_1008fca0 != 0xffff)) || (GhidraSub(&(DAT_1008fca0), 2, 2) != 0xffff)) {
      lVar8 = LoadRegTypeLib(rguid,(WORD)DAT_1008fca0,GhidraSub(&(DAT_1008fca0), 2, 2),param_1,&local_224);
      this_00 = extraout_ECX_02;
    }
    else {
      DVar6 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1008fcb8,local_21c,0x104);
      this_00 = extraout_ECX_00;
      if ((DVar6 == 0) || (DVar6 == 0x104)) goto LAB_10054e9d;
      lVar8 = LoadTypeLib(local_21c,&local_224);
      this_00 = extraout_ECX_01;
    }
    if (-1 < lVar8) {
      local_228 = (ITypeInfo *)0x0;
      GhidraSub(&(local_8), 0, 1) = 1;
      p_Var1 = local_224->lpVtbl->GetTypeInfoOfGuid;
      ppTinfo = &local_228;
      pIVar9 = local_224;
      guid = (GUID *)GhidraIDispatchImpl_tih;
      __empty_global_delete();
      lVar8 = (*p_Var1)(pIVar9,guid,ppTinfo);
      if (-1 < lVar8) {
        GhidraSub(&(local_8), 0, 1) = 2;
        local_220 = local_228;
        if (local_228 != (ITypeInfo *)0x0) {
          p_Var2 = local_228->lpVtbl->AddRef;
          pIVar10 = local_228;
          __empty_global_delete();
          (*p_Var2)(pIVar10);
        }
        local_22c = (void *)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
        p_Var3 = local_228->lpVtbl->QueryInterface;
        ppvObject = &local_22c;
        riid = (IID *)&__GUID_00020412_0000_0000_c000_000000000046;
        pIVar10 = local_228;
        __empty_global_delete();
        HVar7 = (*p_Var3)(pIVar10,riid,ppvObject);
        if (-1 < HVar7) {
          GhidraTemplateCall((CComPtr_ITypeInfo *)&local_220,(CComPtr_ITypeInfo2 *)&local_22c);
        }
        pIVar10 = local_220;
        local_220 = (ITypeInfo *)0x0;
        GhidraSub(&(DAT_1008fca4), 0, 2) = SUB42(pIVar10,0);
        GhidraSub(&(DAT_1008fca4), 2, 2) = (undefined2)((uint)pIVar10 >> 0x10);
        AtlModuleAddTermFunc((_ATL_MODULE70 *)_pAtlModule,in_stack_fffffdbc,in_stack_fffffdc0);
        CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_22c);
        GhidraSub(&(local_8), 0, 1) = 1;
        CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_220);
      }
      p_Var4 = local_224->lpVtbl->Release;
      pIVar9 = local_224;
      __empty_global_delete();
      (*p_Var4)(pIVar9);
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_228);
      this_00 = extraout_ECX_03;
    }
  }
  else {
    lVar8 = 0;
    this_00 = extraout_ECX;
  }
LAB_10054e9d:
  if (((ITypeInfo *)CONCAT22(GhidraSub(&(DAT_1008fca4), 2, 2),(undefined2)DAT_1008fca4) != (ITypeInfo *)0x0) &&
     (DAT_1008fcac == 0)) {
    lVar8 = LoadNameCache(this_00,(ITypeInfo *)CONCAT22(GhidraSub(&(DAT_1008fca4), 2, 2),(undefined2)DAT_1008fca4)
                         );
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  return lVar8;
}


