// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTypeInfoHolder
#include "../../compat.h"

// ==========================================================================
// GetTI
// Address: 10056279   Size: 83 bytes
// Mangled: ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z
// ==========================================================================
/* public: long __thiscall ATL_CComTypeInfoHolder_GetTI(unsigned long,struct ITypeInfo * *) */

long __thiscall__ATL_CComTypeInfoHolder_GetTI(CComTypeInfoHolder *self,ulong param_1,ITypeInfo **param_2)

{
  _func_6468 *p_Var1;
  long lVar2;
  uint unaff_ESI;
  ITypeInfo *This;
  
  if (param_2 == (ITypeInfo **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    lVar2 = 0;
    if (DAT_100a475c == (ITypeInfo *)0x0) {
      lVar2 = GetTI((CComTypeInfoHolder *)0x0,param_1);
    }
    *param_2 = DAT_100a475c;
    if (DAT_100a475c != (ITypeInfo *)0x0) {
      p_Var1 = 0;
      This = DAT_100a475c;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)DAT_100a475c,unaff_ESI);
      (*p_Var1)(This);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// GetIDsOfNames
// Address: 100562d2   Size: 198 bytes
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
  if ((DAT_100a475c == (int *)0x0) || (DAT_100a4764 == 0)) {
    lVar4 = GetTI(self,param_4);
  }
  iVar3 = DAT_100a4764;
  piVar8 = DAT_100a475c;
  if (DAT_100a475c != (int *)0x0) {
    if ((DAT_100a4764 != 0) && (param_3 == 1)) {
      puVar1 = *param_2;
      iVar5 = CSimpleStringT_unsigned_short_0__StringLength(unaff_EBX);
      iVar7 = DAT_100a4768 + -1;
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
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)piVar8,(uint)param_2);
    lVar4 = (*pcVar2)(piVar8,param_2,param_3,param_5);
  }
  return lVar4;
}

// ==========================================================================
// ATL__CComTypeInfoHolder__Cleanup
// Address: 10056540   Size: 102 bytes
// Mangled: ?Cleanup@CComTypeInfoHolder@ATL@@SGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: static void __stdcall ATL_CComTypeInfoHolder_Cleanup(unsigned long) */

void ATL_CComTypeInfoHolder_Cleanup(ulong param_1)

{
  int *piVar1;
  ItemData *pIVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStackY_28;
  uint in_stack_ffffffe0;
  undefined1 auStack_1a [26];
  
  puVar5 = (undefined4 *)(auStack_1a + -6);
  if (param_1 != 0) {
    pIVar2 = *(ItemData **)(param_1 + 0xc);
    if (pIVar2 != (ItemData *)0x0) {
      pcVar3 = *(code **)(*(int *)pIVar2 + 8);
      uStackY_28 = 0x10056568;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,in_stack_ffffffe0);
      puVar5 = &uStackY_28;
      uStackY_28 = 0x1005656a;
      (*pcVar3)();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar4 + -4);
      *(code **)((int)puVar5 + -4) = (long long unsigned int (**)(...))(ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid);
      *(int *)((int)puVar5 + -8) = *piVar1;
      *(undefined4 *)((int)puVar5 + -0xc) = 0xc;
      *(int *)((int)puVar5 + -0x10) = iVar4;
      *(undefined4 *)((int)puVar5 + -0x14) = 0x1005658b;
      _eh_vector_destructor_iterator_
                (*(void **)((int)puVar5 + -0x10),*(uint *)((int)puVar5 + -0xc),
                 *(uint *)((int)puVar5 + -8),*(_func_void_void_ptr **)((int)puVar5 + -4));
      *(int *)((int)puVar5 + -4) = *piVar1 * 0xc + 4;
      *(int **)((int)puVar5 + -8) = piVar1;
      *(undefined4 *)((int)puVar5 + -0xc) = 0x10056598;
      operator_delete(*(void **)((int)puVar5 + -8),*(uint *)((int)puVar5 + -4));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)((int)puVar5 + -4) = 0x100565a3;
  return;
}

// ==========================================================================
// LoadNameCache
// Address: 100565d4   Size: 444 bytes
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
  uint local_28;
  TYPEATTR *local_24;
  SCODE **local_20;
  FUNCDESC *local_1c;
  BSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x100565e0;
  p_Var1 = 0;
  ppTypeAttr = &local_24;
  pIVar12 = param_1;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)ppTypeAttr);
  HVar7 = (*p_Var1)(pIVar12,ppTypeAttr);
  if (-1 < HVar7) {
    ppSVar9 = (SCODE **)0x0;
    local_20 = (SCODE **)0x0;
    uVar11 = (uint)local_24->cFuncs;
    DAT_100a4764 = (uint *)0x0;
    DAT_100a4768 = uVar11;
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
                  (ppSVar9,0xc,uVar11,(int)sizeof(stringdispid),ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid);
      }
      local_8 = 0xffffffff;
      if (ppSVar9 == (SCODE **)0x0) {
        p_Var5 = 0;
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)local_24);
        (*p_Var5)(param_1,local_24);
        return -0x7ff8fff2;
      }
    }
    local_28 = 0;
    if (0 < (int)DAT_100a4768) {
      pFVar10 = (FUNCDESC *)(ppSVar9 + 2);
      local_1c = pFVar10;
      do {
        *(undefined4 *)&pFVar10[-1].wFuncFlags = 0;
        pFVar10->memid = 0;
        p_Var2 = 0;
        ppFuncDesc = &local_1c;
        pIVar12 = param_1;
        uVar11 = local_28;
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,local_28);
        HVar7 = (*p_Var2)(pIVar12,uVar11,ppFuncDesc);
        if (-1 < HVar7) {
          local_18[0] = (BSTR)0x0;
          local_8 = 3;
          pBstrHelpFile = (BSTR *)0x0;
          pdwHelpContext = (DWORD *)0x0;
          pBstrDocString = (BSTR *)0x0;
          p_Var3 = 0;
          pBstrName = local_18;
          uVar11 = local_1c->memid;
          pIVar12 = param_1;
          CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar11);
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
          p_Var4 = 0;
          pIVar12 = param_1;
          pFuncDesc = local_1c;
          CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)local_1c);
          (*p_Var4)(pIVar12,pFuncDesc);
          local_8 = 0xffffffff;
          SysFreeString(local_18[0]);
        }
        pFVar10 = (FUNCDESC *)&pFVar10->funckind;
        local_28 = local_28 + 1;
      } while ((int)local_28 < (int)DAT_100a4768);
      ppSVar9 = local_20;
    }
    p_Var5 = 0;
    DAT_100a4764 = (uint *)ppSVar9;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)local_24);
    (*p_Var5)(param_1,local_24);
  }
  return 0;
}

// ==========================================================================
// GetTI
// Address: 100567a3   Size: 549 bytes
// Mangled: ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL_CComTypeInfoHolder_GetTI(unsigned long) */

long __thiscall ATL_CComTypeInfoHolder_GetTI(CComTypeInfoHolder *self,ulong param_1)

{
  code *pcVar1;
  int iVar2;
  DWORD DVar3;
  CComTypeInfoHolder *extraout_ECX;
  CComTypeInfoHolder *extraout_ECX_00;
  CComTypeInfoHolder *extraout_ECX_01;
  CComTypeInfoHolder *extraout_ECX_02;
  CComTypeInfoHolder *this_00;
  CComTypeInfoHolder *extraout_ECX_03;
  GUID *rguid;
  undefined8 *lpCriticalSection;
  long lVar4;
  ItemData *pIVar5;
  GUID *guid;
  undefined *puVar6;
  ItemData **ppTinfo;
  undefined4 *puVar7;
  _func_void_ulong *in_stack_fffffdbc;
  ulong in_stack_fffffdc0;
  undefined4 local_22c;
  ItemData *local_228;
  ItemData *local_224;
  ItemData *local_220;
  WCHAR local_21c [266];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x224;
  if ((CONCAT22(GhidraSub(&(DAT_100a475c), 2, 2),(undefined2)DAT_100a475c) != 0) && (DAT_100a4764 != 0)) {
    return 0;
  }
  lpCriticalSection = &g_AtlModule.field_0x10;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  lVar4 = -0x7fffbffb;
  if (CONCAT22(GhidraSub(&(DAT_100a475c), 2, 2),(undefined2)DAT_100a475c) == 0) {
    local_224 = (ItemData *)0x0;
    iVar2 = _InlineIsEqualGUID_8((int *)&CAtlModule__m_libid,(int *)PTR_m_libid_100a4754);
    if (((iVar2 == 0) || ((WORD)DAT_100a4758 != 0xffff)) || (GhidraSub(&(DAT_100a4758), 2, 2) != 0xffff)) {
      lVar4 = LoadRegTypeLib(rguid,(WORD)DAT_100a4758,GhidraSub(&(DAT_100a4758), 2, 2),param_1,
                             (ITypeLib **)&local_224);
      this_00 = extraout_ECX_02;
    }
    else {
      DVar3 = GetModuleFileNameW(DAT_100a5098,local_21c,0x104);
      this_00 = extraout_ECX_00;
      if ((DVar3 == 0) || (DVar3 == 0x104)) goto LAB_1005699d;
      lVar4 = LoadTypeLib(local_21c,(ITypeLib **)&local_224);
      this_00 = extraout_ECX_01;
    }
    if (-1 < lVar4) {
      local_228 = (ItemData *)0x0;
      GhidraSub(&(local_8), 0, 1) = 1;
      pcVar1 = *(code **)(*(int *)local_224 + 0x18);
      ppTinfo = &local_228;
      pIVar5 = local_224;
      guid = (GUID *)IDispatchImpl;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_224,
                       (uint)IDispatchImpl);
      lVar4 = (*pcVar1)((ITypeLib *)pIVar5,guid,(ITypeInfo **)ppTinfo);
      if (-1 < lVar4) {
        GhidraSub(&(local_8), 0, 1) = 2;
        local_220 = local_228;
        if (local_228 != (ItemData *)0x0) {
          pcVar1 = *(code **)(*(int *)local_228 + 4);
          CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_228,(uint)in_stack_fffffdbc);
          (*pcVar1)();
        }
        local_22c = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
        pcVar1 = (code *)**(undefined4 **)local_228;
        puVar7 = &local_22c;
        puVar6 = &__GUID_00020412_0000_0000_c000_000000000046;
        pIVar5 = local_228;
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_228,0x1000c0a8);
        iVar2 = (*pcVar1)(pIVar5,puVar6,puVar7);
        if (-1 < iVar2) {
          CComPtr_ITypeInfo__operator
                    ((CComPtr_ITypeInfo *)&local_220,(CComPtr_ITypeInfo2 *)&local_22c);
        }
        pIVar5 = local_220;
        local_220 = (ItemData *)0x0;
        GhidraSub(&(DAT_100a475c), 0, 2) = SUB42(pIVar5,0);
        GhidraSub(&(DAT_100a475c), 2, 2) = (undefined2)((uint)pIVar5 >> 0x10);
        AtlModuleAddTermFunc((_ATL_MODULE70 *)_pAtlModule,in_stack_fffffdbc,in_stack_fffffdc0);
        CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_22c);
        GhidraSub(&(local_8), 0, 1) = 1;
        CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_220);
      }
      pcVar1 = *(code **)(*(int *)local_224 + 8);
      pIVar5 = local_224;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_224,(uint)in_stack_fffffdbc);
      (*pcVar1)((ITypeLib *)pIVar5);
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_228);
      this_00 = extraout_ECX_03;
    }
  }
  else {
    lVar4 = 0;
    this_00 = extraout_ECX;
  }
LAB_1005699d:
  if (((ITypeInfo *)CONCAT22(GhidraSub(&(DAT_100a475c), 2, 2),(undefined2)DAT_100a475c) != (ITypeInfo *)0x0) &&
     (DAT_100a4764 == 0)) {
    lVar4 = LoadNameCache(this_00,(ITypeInfo *)CONCAT22(GhidraSub(&(DAT_100a475c), 2, 2),(undefined2)DAT_100a475c)
                         );
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  return lVar4;
}

