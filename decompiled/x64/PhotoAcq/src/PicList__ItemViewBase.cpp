// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewBase
#include "../types.h"

// ==========================================================================
// PicList::ItemViewBase::~ItemViewBase
// Address: 1800789e8   Size: 73 bytes
// Mangled: ??1ItemViewBase@PicList@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl PicList::ItemViewBase::~ItemViewBase(void) __ptr64 */

void __thiscall PicList::ItemViewBase::~ItemViewBase(ItemViewBase *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IItemView__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  if ((longlong *)this->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x18 + 8))();
    this->field_0x18 = 0;
  }
  this->field_0x8 = &Colors::_vftable_;
  return;
}

// ==========================================================================
// PicList::ItemViewBase::`vector_deleting_destructor'`adjustor{8}'
// Address: 180078b10   Size: 9 bytes
// Mangled: ??_EItemViewBase@PicList@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl PicList::ItemViewBase::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
PicList::ItemViewBase::_vector_deleting_destructor__adjustor_8__(ItemViewBase *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ItemViewBase *)&this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// PicList::ItemViewBase::`scalar_deleting_destructor'
// Address: 180078b20   Size: 52 bytes
// Mangled: ??_GItemViewBase@PicList@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicList::ItemViewBase::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicList::ItemViewBase::_scalar_deleting_destructor_(ItemViewBase *this,uint param_1)

{
  ~ItemViewBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// PicList::ItemViewBase::GetDataObject
// Address: 180078e30   Size: 43 bytes
// Mangled: ?GetDataObject@ItemViewBase@PicList@@UEAA_NPEBK_KPEAPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl PicList::ItemViewBase::GetDataObject(unsigned long const *
   __ptr64,unsigned __int64,struct IDataObject * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
PicList::ItemViewBase::GetDataObject
          (ItemViewBase *this,ulong *param_1,__uint64 param_2,IDataObject **param_3)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((longlong *)this->field_0x18 != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x58))();
    if (cVar1 != '\0') {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// PicList::ItemViewBase::GetToolTip
// Address: 180078fc0   Size: 57 bytes
// Mangled: ?GetToolTip@ItemViewBase@PicList@@UEAAXAEBUItemViewInfo@2@PEAGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PicList::ItemViewBase::GetToolTip(struct PicList::ItemViewInfo const
   & __ptr64,unsigned short * __ptr64,int) __ptr64 */

void __thiscall
PicList::ItemViewBase::GetToolTip
          (ItemViewBase *this,ItemViewInfo *param_1,ushort *param_2,int param_3)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 0;
  (**(code **)(*(longlong *)this->field_0x18 + 0x10))
            ((longlong *)this->field_0x18,*(undefined4 *)(param_1 + 8),0xfffffffe,param_2,param_3,
             local_res8);
  return;
}

