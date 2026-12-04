// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LabelEnumString
#include "../types.h"

// ==========================================================================
// LabelEnumString__GhidraQ_scalar_deleting_destructor
// Address: 180029560   Size: 62 bytes
// Mangled: ??_GLabelEnumString@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl LabelEnumString::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall LabelEnumString___scalar_deleting_destructor_(LabelEnumString *self,uint param_1)

{
  self->vftable = (LabelEnumString_vtbl *)&_vftable_;
  EnumStringBase__dtor_EnumStringBase((EnumStringBase *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// LabelEnumString__PopulateList
// Address: 1800295b0   Size: 114 bytes
// Mangled: ?PopulateList@LabelEnumString@@EEAAXXZ
// ==========================================================================
/* private: virtual void __cdecl LabelEnumString__PopulateList(void) __ptr64 */

void __thiscall LabelEnumString__PopulateList(LabelEnumString *self)

{
  undefined8 *this_00;
  CAtlList__Base_String_ATL_CElementTraits_Base_String local_38;
  
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  local_38.field_0x18 = 0;
  local_38.field_0x20 = 0;
  GhidraSub((void *)&(local_38.field_0x28), 0, 4) = 10;
  if ((CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *)
      self->field_0x40 !=
      (CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *)0x0) {
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTailList
              (&local_38,
               (CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *)
               self->field_0x40);
  }
  this_00 = &self->field_0x78;
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)this_00);
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTailList
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)this_00,
             (CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *)
             &local_38);
  self->field_0xa8 = *this_00;
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll(&local_38);
  return;
}

