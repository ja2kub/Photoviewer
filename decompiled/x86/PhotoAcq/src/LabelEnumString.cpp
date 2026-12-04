// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LabelEnumString
#include "../types.h"

// ==========================================================================
// LabelEnumString::`vector_deleting_destructor'
// Address: 10035990   Size: 42 bytes
// Mangled: ??_ELabelEnumString@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall LabelEnumString::`vector deleting destructor'(unsigned int) */

void * __thiscall LabelEnumString::_vector_deleting_destructor_(LabelEnumString *this,uint param_1)

{
  this->vftable = (LabelEnumString_vtbl *)&_vftable_;
  EnumStringBase::~EnumStringBase((EnumStringBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x60);
  }
  return this;
}

// ==========================================================================
// LabelEnumString::PopulateList
// Address: 100359c0   Size: 97 bytes
// Mangled: ?PopulateList@LabelEnumString@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall LabelEnumString::PopulateList(void) */

void __thiscall LabelEnumString::PopulateList(LabelEnumString *this)

{
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this_00;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_28.field_0x10._4_4_ = 10;
  local_28.pad_0x0._0_4_ = 0;
  local_28.pad_0x0._4_4_ = 0;
  local_28.field_0x8._0_4_ = 0;
  local_28.field_0x8._4_4_ = 0;
  local_28.field_0x10._0_4_ = 0;
  local_8 = 0;
  if (this[9].vftable != (LabelEnumString_vtbl *)0x0) {
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
              (&local_28,
               (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
               this[9].vftable);
  }
  this_00 = (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)(this + 0x11);
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll(this_00);
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
            (this_00,(CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
                     &local_28);
  this[0x17].vftable = *(LabelEnumString_vtbl **)this_00->pad_0x0;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll(&local_28);
  return;
}

