// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ItemViewBase
#include "../types.h"

// ==========================================================================
// PicList__ItemViewBase__dtor_ItemViewBase
// Address: 1800789e8   Size: 73 bytes
// Mangled: ??1ItemViewBase@PicList@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl PicList__ItemViewBase__dtor_ItemViewBase(void) __ptr64 */

void __thiscall PicList__ItemViewBase__dtor_ItemViewBase(ItemViewBase *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PicList__IItemView__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 8))();
    self->field_0x18 = 0;
  }
  self->field_0x8 = &Colors___vftable_;
  return;
}

// ==========================================================================
// PicList__ItemViewBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180078b10   Size: 9 bytes
// Mangled: ??_EItemViewBase@PicList@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl PicList__ItemViewBase::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
PicList__ItemViewBase___vector_deleting_destructor__adjustor_8__(ItemViewBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ItemViewBase *)&self[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// PicList__ItemViewBase__GhidraQ_scalar_deleting_destructor
// Address: 180078b20   Size: 52 bytes
// Mangled: ??_GItemViewBase@PicList@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicList__ItemViewBase::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicList__ItemViewBase___scalar_deleting_destructor_(ItemViewBase *self,uint param_1)

{
  ItemViewBase__dtor_ItemViewBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// PicList__ItemViewBase__GetDataObject
// Address: 180078e30   Size: 43 bytes
// Mangled: ?GetDataObject@ItemViewBase@PicList@@UEAA_NPEBK_KPEAPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl PicList__ItemViewBase__GetDataObject(unsigned long const *
   __ptr64,unsigned __int64,struct IDataObject * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
PicList__ItemViewBase__GetDataObject
          (ItemViewBase *self,ulong *param_1,__uint64 param_2,IDataObject **param_3)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x58))();
    if (cVar1 != '\0') {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// PicList__ItemViewBase__GetToolTip
// Address: 180078fc0   Size: 57 bytes
// Mangled: ?GetToolTip@ItemViewBase@PicList@@UEAAXAEBUItemViewInfo@2@PEAGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PicList__ItemViewBase__GetToolTip(struct PicList__ItemViewInfo const
   & __ptr64,unsigned short * __ptr64,int) __ptr64 */

void __thiscall
PicList__ItemViewBase__GetToolTip
          (ItemViewBase *self,ItemViewInfo *param_1,ushort *param_2,int param_3)

{
  undefined1 local_res8[32];
  
  local_res8[0] = 0;
  (**(code **)(*(longlong *)self->field_0x18 + 0x10))
            ((longlong *)self->field_0x18,*(undefined4 *)(param_1 + 8),0xfffffffe,param_2,param_3,
             local_res8);
  return;
}

