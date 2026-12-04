// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 1007fc60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__QueryInterface
               (CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,
               _GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 1007fc90   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> >Release(void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__Release
                (CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)0x0) {
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x70);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// AddRef
// Address: 1007fce0   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> >AddRef(void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__AddRef
                (CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView
// Address: 1007fcfa   Size: 60 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >dtor_CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >(void) */

void __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView(CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__IDispatchImpl__
  ;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IAccIdentity__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__GhidraQ_vector_deleting_destructor
// Address: 1007fd40   Size: 36 bytes
// Mangled: ??_E?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView___vector_deleting_destructor_(CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,uint param_1)

{
  dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 100811ec   Size: 204 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >CreateInstance(class ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> > * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__CreateInstance
               (CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView
                **param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self;
  long lVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  void *pvVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100954da;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar6 = (int *)0x0;
    iVar3 = -0x7ff8fff2;
    pvVar7 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0x34,true);
    if (self != (CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)0x0) {
      piVar6 = (int*)(intptr_t)CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView
                                (self,pvVar7);
    }
    if (piVar6 != (int *)0x0) {
      lVar4 = CComCriticalSection__Init((CComCriticalSection *)(piVar6 + 3));
      if (-1 < lVar4) {
        *(undefined1 *)(piVar6 + 9) = 1;
      }
      iVar5 = 0;
      if (lVar4 < 0) {
        iVar5 = lVar4;
      }
      iVar3 = 0;
      if (iVar5 < 0) {
        iVar3 = iVar5;
      }
      if (iVar3 != 0) {
        pcVar1 = *(code **)(*piVar6 + 0x70);
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,uVar2);
        (*pcVar1)();
        piVar6 = (int *)0x0;
      }
    }
    *in_ECX = piVar6;
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView
// Address: 100813c8   Size: 89 bytes
// Mangled: ??0?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ListView> >(void *) */

CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView * __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView(CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  undefined4 *puVar4;
  
  *(undefined4 *)&self->field_0x8 = 0;
  puVar4 = (undefined4 *)((int)&self->field_0x8 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  self->pad_0x10[0x14] = 0;
  pCVar2 = (CAtlModule *)&g_AtlModule;
  LOCK();
  UNLOCK();
  iVar3 = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
  UIBase__AccPrivate__IDCounter__s_uCounter = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
  *(int *)&self->field_0x28 = iVar3;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__IDispatchImpl__
  ;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IAccIdentity__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__ReleaseGhidraQ_adjustor_4
// Address: 10081460   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> >ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__QueryInterfaceGhidraQ_adjustor_4
// Address: 100814a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> >QueryInterfaceGhidraQ_adjustor_4
   (struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__AddRefGhidraQ_adjustor_4
// Address: 100814c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ListView> >AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__AddRef_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

