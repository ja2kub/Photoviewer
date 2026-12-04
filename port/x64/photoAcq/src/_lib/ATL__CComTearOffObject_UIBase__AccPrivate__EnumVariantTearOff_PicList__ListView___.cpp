// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>::~CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>
// Address: 180079df4   Size: 56 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView> >::~CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView> >(void) __ptr64 */

void __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable =
       (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)
       &_vftable_;
  (**(code **)(*(longlong *)self->field_0x40 + 0x10))();
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x10);
  return;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>::GhidraQ_scalar_deleting_destructor
// Address: 18007a28c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classPicList_ListView >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView___scalar_deleting_destructor_
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self,
          uint param_1)

{
  ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView(self);
  operator_delete__(self,0x50);
  return self;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>::QueryInterface
// Address: 180083470   Size: 15 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classPicList_ListView >::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__QueryInterface
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)self->field_0x40)();
  return lVar1;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>::Release
// Address: 180083510   Size: 45 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classPicList_ListView >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__Release
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0))
  {
    _scalar_deleting_destructor_(self,in_EDX);
  }
  return uVar1;
}

