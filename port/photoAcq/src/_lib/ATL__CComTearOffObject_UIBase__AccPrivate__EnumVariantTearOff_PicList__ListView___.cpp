// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView
#include "../../compat.h"

// ==========================================================================
// AddRef
// Address: 1004e410   Size: 20 bytes
// Mangled: ?AddRef@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ListView> >AddRef(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__AddRef
                (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self
                )

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 10080cf0   Size: 38 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ListView> >QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__QueryInterface(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView
                    *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *pCVar3;
  
  pCVar3 = self[9].vftable;
  pcVar1 = *(code **)pCVar3->QueryInterface;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)pCVar3,(uint)param_2);
  lVar2 = (*pcVar1)(pCVar3,param_2,param_3);
  return lVar2;
}

// ==========================================================================
// Release
// Address: 10080d20   Size: 53 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ListView> >Release(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__Release
                (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self
                )

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0))
  {
    dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView(self);
    operator_delete(self,0x2c);
  }
  return uVar1;
}

// ==========================================================================
// dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView
// Address: 10080d5b   Size: 45 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   ListView> >dtor_CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   ListView> >(void) */

void __thiscall__ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self)

{
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_EDI;
  
  pCVar1 = self[9].vftable;
  self->vftable =
       (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)
       &_vftable_;
  *(undefined4 *)(self + 1) = 0xc0000001;
  pcVar2 = *(code **)((int)pCVar1->QueryInterface + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)pCVar1,unaff_EDI);
  (*pcVar2)();
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}

