// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTypeInfoHolder
#include "../../types.h"

// ==========================================================================
// ATL__CComTypeInfoHolder__Cleanup
// Address: 1800637f0   Size: 113 bytes
// Mangled: ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ATL__CComTypeInfoHolder__Cleanup(unsigned __int64) */

void __cdecl ATL__CComTypeInfoHolder__Cleanup(__uint64 param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (param_1 != 0) {
    if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    pvVar2 = *(void **)(param_1 + 0x28);
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x10,*p_Var1,stringdispid__dtor_stringdispid);
      operator_delete__(p_Var1,*p_Var1 * 0x10 + 8);
    }
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

// ==========================================================================
// ATL__CComTypeInfoHolder__EnsureTI
// Address: 180064120   Size: 34 bytes
// Mangled: ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z
// ==========================================================================
/* public: long __cdecl ATL__CComTypeInfoHolder__EnsureTI(unsigned long) __ptr64 */

long __thiscall ATL__CComTypeInfoHolder__EnsureTI(CComTypeInfoHolder *self,ulong param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if ((DAT_1800ad6e8 == 0) || (DAT_1800ad6f8 == 0)) {
    lVar1 = GetTI(self,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComTypeInfoHolder__GetIDsOfNames
// Address: 18006430c   Size: 240 bytes
// Mangled: ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComTypeInfoHolder__GetIDsOfNames(struct _GUID const & __ptr64,unsigned
   short * __ptr64 * __ptr64,unsigned int,unsigned long,long * __ptr64) __ptr64 */

long __thiscall
ATL__CComTypeInfoHolder__GetIDsOfNames
          (CComTypeInfoHolder *self,_GUID *param_1,ushort **param_2,uint param_3,ulong param_4,
          long *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
  lVar3 = EnsureTI(self,param_4);
  lVar2 = DAT_1800ad6f8;
  plVar1 = DAT_1800ad6e8;
  if (DAT_1800ad6e8 != (longlong *)0x0) {
    if ((DAT_1800ad6f8 != 0) && (param_3 == 1)) {
      iVar4 = ocslen(*param_2);
      iVar7 = (int)DAT_1800ad700 + -1;
      lVar6 = (longlong)iVar7;
      lVar8 = lVar6 << 4;
      for (; -1 < lVar6; lVar6 = lVar6 + -1) {
        if ((iVar4 == *(int *)(lVar8 + 8 + lVar2)) &&
           (iVar5 = memcmp(*(void **)(lVar8 + lVar2),*param_2,
                           (longlong)*(int *)(lVar8 + 8 + lVar2) * 2), iVar5 == 0)) {
          *param_5 = *(long *)(lVar2 + 0xc + (longlong)iVar7 * 0x10);
          return 0;
        }
        iVar7 = iVar7 + -1;
        lVar8 = lVar8 + -0x10;
      }
    }
    lVar3 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2,param_3,param_5);
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComTypeInfoHolder__GetTI
// Address: 180064554   Size: 647 bytes
// Mangled: ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Type propagation algorithm not settling */
/* public: long __cdecl ATL__CComTypeInfoHolder__GetTI(unsigned long) __ptr64 */

long __thiscall ATL__CComTypeInfoHolder__GetTI(CComTypeInfoHolder *self,ulong param_1)

{
  uchar auVar1 [8];
  bool bVar2;
  long lVar3;
  DWORD DVar4;
  int iVar5;
  undefined8 uVar6;
  GUID *rguid;
  GUID *pGVar7;
  undefined1 auStackY_288[32];
  GUID local_258;
  undefined8 local_248;
  ITypeLib *local_240;
  GUID local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_288;
  if ((CONCAT62(GhidraSub((void *)&(DAT_1800ad6e8), 2, 6),(undefined2)DAT_1800ad6e8) != 0) && (DAT_1800ad6f8 != 0)) {
    return 0;
  }
  GhidraSub((void *)&(local_238), 0, 8) = &_pAtlModule->field_0x18;
  local_238.Data4[0] = '\0';
  rguid = &local_238;
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock
                    ((CComCritSecLock__ATL_CComCriticalSection *)rguid);
  if (lVar3 < 0) goto LAB_1800647ab;
  lVar3 = -0x7fffbffb;
  if (CONCAT62(GhidraSub((void *)&(DAT_1800ad6e8), 2, 6),(undefined2)DAT_1800ad6e8) == 0) {
    local_240 = (ITypeLib *)0x0;
    rguid = (GUID *)PTR_m_libid_1800ad6d8;
    uVar6 = InlineIsEqualGUID((int *)&CAtlModule__m_libid,(int *)PTR_m_libid_1800ad6d8);
    if ((((int)uVar6 == 0) || ((WORD)DAT_1800ad6e0 != 0xffff)) ||
       ((WORD)GhidraSub((void *)&(DAT_1800ad6e0), 2, 6) != 0xffff)) {
      lVar3 = LoadRegTypeLib(rguid,(WORD)DAT_1800ad6e0,(WORD)GhidraSub((void *)&(DAT_1800ad6e0), 2, 6),param_1,&local_240)
      ;
    }
    else {
      rguid = (GUID *)PTR_IMAGE_DOS_HEADER_1800ad718;
      DVar4 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1800ad718,local_228,0x104);
      if ((DVar4 == 0) || (DVar4 == 0x104)) goto LAB_18006478e;
      // GhidraSub((void *)&(local_258), 0, 8) = (uchar  [8])0x0;
      lVar3 = LoadTypeLib(local_228,&local_240);
      rguid = &local_258;
      _ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
                ((CAtlSafeAllocBufferManager__ATL_CCRTAllocator *)rguid);
    }
    if (-1 < lVar3) {
      // GhidraSub((void *)&(local_258), 0, 8) = (uchar  [8])0x0;
      lVar3 = (*local_240->lpVtbl->GetTypeInfoOfGuid)
                        (local_240,
                         (GUID *)IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder___tih,(ITypeInfo **)&local_258);
      if (-1 < lVar3) {
        // local_258.Data4 = (uchar  [8])GhidraSub((void *)&(local_258), 0, 8);
        if ((uchar  [8])GhidraSub((void *)&(local_258), 0, 8) != (uchar  [8])0x0) {
          (**(code **)(*(longlong *)GhidraSub((void *)&(local_258), 0, 8) + 8))();
        }
        local_248 = (undefined8)0x0;
        pGVar7 = (GUID *)local_248;
        iVar5 = (*(code *)**(undefined8 **)GhidraSub((void *)&(local_258), 0, 8))
                          (GhidraSub((void *)&(local_258), 0, 8),&_GUID_00020412_0000_0000_c000_000000000046);
        if ((-1 < iVar5) &&
           (bVar2 = CComPtrBase__IWICBitmapSource__IsEqualObject
                              ((CComPtrBase__IWICBitmapSource *)((longlong)&local_258 + 8),
                               (IUnknown *)local_248), !bVar2)) {
          pGVar7 = &_GUID_00020401_0000_0000_c000_000000000046;
          AtlComQIPtrAssign((IUnknown **)((longlong)&local_258 + 8),(IUnknown *)local_248,
                            (_GUID *)&_GUID_00020401_0000_0000_c000_000000000046);
        }
        memcpy(&(auVar1), &(local_258.Data4), sizeof(auVar1));
        local_258.Data4[0] = '\0';
        local_258.Data4[1] = '\0';
        local_258.Data4[2] = '\0';
        local_258.Data4[3] = '\0';
        local_258.Data4[4] = '\0';
        local_258.Data4[5] = '\0';
        local_258.Data4[6] = '\0';
        local_258.Data4[7] = '\0';
        GhidraSub((void *)&(DAT_1800ad6e8), 0, 2) = GhidraSub((void *)&(auVar1), 0, 2);
        GhidraSub((void *)&(DAT_1800ad6e8), 2, 6) = GhidraSub((void *)&(auVar1), 2, 6);
        AtlModuleAddTermFunc
                  ((_ATL_MODULE70 *)
                   (-(ulonglong)(_pAtlModule != (CAtlModule *)0x0) &
                   (ulonglong)&_pAtlModule->field_0x8),
                   (_func_void___uint64 *)&_pAtlModule->field_0x8,(__uint64)pGVar7);
        CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_248);
        CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)((longlong)&local_258 + 8));
      }
      (*local_240->lpVtbl->Release)(local_240);
      rguid = &local_258;
      CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)rguid);
    }
  }
  else {
    lVar3 = 0;
  }
LAB_18006478e:
  if (((ITypeInfo *)CONCAT62(GhidraSub((void *)&(DAT_1800ad6e8), 2, 6),(undefined2)DAT_1800ad6e8) != (ITypeInfo *)0x0) &&
     (DAT_1800ad6f8 == 0)) {
    lVar3 = LoadNameCache((CComTypeInfoHolder *)rguid,
                          (ITypeInfo *)CONCAT62(GhidraSub((void *)&(DAT_1800ad6e8), 2, 6),(undefined2)DAT_1800ad6e8));
  }
LAB_1800647ab:
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_238);
  return lVar3;
}

// ==========================================================================
// ATL__CComTypeInfoHolder__LoadNameCache
// Address: 180065064   Size: 564 bytes
// Mangled: ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComTypeInfoHolder__LoadNameCache(struct ITypeInfo * __ptr64) __ptr64
    */

long __thiscall ATL__CComTypeInfoHolder__LoadNameCache(CComTypeInfoHolder *self,ITypeInfo *param_1)

{
  ushort uVar1;
  undefined1 auVar2[16];
  CComTypeInfoHolder *pCVar3;
  HRESULT HVar4;
  UINT UVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  ulonglong *puVar8;
  CComTypeInfoHolder *pCVar9;
  ulonglong uVar10;
  CComTypeInfoHolder *pCVar11;
  UINT index;
  CComTypeInfoHolder *local_res8;
  FUNCDESC *local_res10;
  TYPEATTR *local_res18;
  ulonglong local_res20;
  
  local_res18 = (TYPEATTR *)0x0;
  local_res8 = self;
  local_res10 = (FUNCDESC *)param_1;
  HVar4 = (*param_1->lpVtbl->GetTypeAttr)(param_1,&local_res18);
  if (-1 < HVar4) {
    local_res8 = (CComTypeInfoHolder *)0x0;
    uVar1 = local_res18->cFuncs;
    GhidraSub((void *)&(DAT_1800ad700), 0, 4) = (uint)uVar1;
    DAT_1800ad6f8 = (CComTypeInfoHolder *)0x0;
    if (uVar1 != 0) {
      uVar10 = (ulonglong)(uint)DAT_1800ad700;
      GhidraSub((void *)&(auVar2), 8, 8) = 0;
      GhidraSub((void *)&(auVar2), 0, 8) = CONCAT62(0,uVar1);
      uVar6 = SUB168(ZEXT816(0x10) * auVar2,0);
      if (SUB168(ZEXT816(0x10) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      _Var7 = uVar6 + 8;
      if (0xfffffffffffffff7 < uVar6) {
        _Var7 = 0xffffffffffffffff;
      }
      local_res20 = CONCAT62(0,uVar1);
      puVar8 = BasePrivate__New(_Var7,true);
      if (puVar8 == (ulonglong *)0x0) {
        pCVar9 = (CComTypeInfoHolder *)0x0;
      }
      else {
        *puVar8 = uVar10;
        pCVar9 = (CComTypeInfoHolder *)(puVar8 + 1);
        _eh_vector_constructor_iterator_
                  (pCVar9,0x10,uVar10,stringdispid__stringdispid,stringdispid__dtor_stringdispid);
      }
      local_res8 = pCVar9;
      if (pCVar9 == (CComTypeInfoHolder *)0x0) {
        (*param_1->lpVtbl->ReleaseTypeAttr)(param_1,local_res18);
        return -0x7ff8fff2;
      }
    }
    pCVar9 = local_res8;
    index = 0;
    if (0 < (int)(uint)DAT_1800ad700) {
      pCVar11 = local_res8 + 0xc;
      do {
        local_res10 = (FUNCDESC *)0x0;
        *(undefined8 *)(pCVar11 + -4) = 0;
        HVar4 = (*param_1->lpVtbl->GetFuncDesc)(param_1,index,&local_res10);
        if (-1 < HVar4) {
          local_res8 = (CComTypeInfoHolder *)0x0;
          HVar4 = (*param_1->lpVtbl->GetDocumentation)
                            (param_1,local_res10->memid,(BSTR *)&local_res8,(BSTR *)0x0,(DWORD *)0x0
                             ,(BSTR *)0x0);
          pCVar3 = local_res8;
          if (-1 < HVar4) {
            local_res8 = (CComTypeInfoHolder *)0x0;
            CComBSTR__Attach((CComBSTR *)(pCVar9 + (longlong)(int)index * 0x10),(ushort *)pCVar3);
            UVar5 = SysStringLen(*(BSTR *)(pCVar11 + -0xc));
            *(UINT *)(pCVar11 + -4) = UVar5;
            *(MEMBERID *)pCVar11 = local_res10->memid;
          }
          (*param_1->lpVtbl->ReleaseFuncDesc)(param_1,local_res10);
          SysFreeString((BSTR)local_res8);
        }
        index = index + 1;
        pCVar11 = pCVar11 + 0x10;
      } while ((int)index < (int)(uint)DAT_1800ad700);
    }
    DAT_1800ad6f8 = pCVar9;
    (*param_1->lpVtbl->ReleaseTypeAttr)(param_1,local_res18);
  }
  return 0;
}

