// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
#include "../../compat.h"

// ==========================================================================
// ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__GhidraQ_scalar_deleting_destructor
// Address: 10055aaa   Size: 55 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ButtonEx> >GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall__ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___scalar_deleting_destructor_(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self,
          uint param_1)

{
  code *pcVar1;
  uint unaff_EDI;
  
  self->vftable =
       (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
       &_vftable_;
  *(undefined4 *)&self->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x8 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x8,unaff_EDI);
  (*pcVar1)();
  operator_delete(self,0x10);
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10055af0   Size: 38 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ButtonEx> >QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__QueryInterface(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
                    *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)&self->field_0x8;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
  lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  return lVar2;
}

// ==========================================================================
// Release
// Address: 10055b20   Size: 52 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ButtonEx> >Release(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__Release
                (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
                 *self)

{
  int iVar1;
  
  iVar1 = *(int *)&self->field_0x4;
  if (((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) &&
     (self != (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
              0x0)) {
    _scalar_deleting_destructor_(self,(uint)self);
  }
  return iVar1 - 1;
}

