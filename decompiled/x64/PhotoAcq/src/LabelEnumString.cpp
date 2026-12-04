// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LabelEnumString
#include "../types.h"

// ==========================================================================
// LabelEnumString::`scalar_deleting_destructor'
// Address: 180029560   Size: 62 bytes
// Mangled: ??_GLabelEnumString@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl LabelEnumString::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall LabelEnumString::_scalar_deleting_destructor_(LabelEnumString *this,uint param_1)

{
  this->vftable = (LabelEnumString_vtbl *)&_vftable_;
  EnumStringBase::~EnumStringBase((EnumStringBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// LabelEnumString::PopulateList
// Address: 1800295b0   Size: 114 bytes
// Mangled: ?PopulateList@LabelEnumString@@EEAAXXZ
// ==========================================================================
/* private: virtual void __cdecl LabelEnumString::PopulateList(void) __ptr64 */

void __thiscall LabelEnumString::PopulateList(LabelEnumString *this)

{
  undefined8 *this_00;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> local_38;
  
  local_38.pad_0x0 = (undefined1  [8])0x0;
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  local_38.field_0x18 = 0;
  local_38.field_0x20 = 0;
  local_38.field_0x28._0_4_ = 10;
  if ((CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
      this->field_0x40 !=
      (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)0x0) {
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
              (&local_38,
               (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
               this->field_0x40);
  }
  this_00 = &this->field_0x78;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)this_00);
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
             (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
             &local_38);
  this->field_0xa8 = *this_00;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll(&local_38);
  return;
}

