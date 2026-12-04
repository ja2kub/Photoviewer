// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LabelEnumString
#include "../compat.h"

// ==========================================================================
// LabelEnumString__GhidraQ_vector_deleting_destructor
// Address: 10035990   Size: 42 bytes
// Mangled: ??_ELabelEnumString@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall LabelEnumString__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall LabelEnumString___vector_deleting_destructor_(LabelEnumString *self,uint param_1)

{
  self->vftable = (LabelEnumString_vtbl *)&_vftable_;
  EnumStringBase__dtor_EnumStringBase((EnumStringBase *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x60);
  }
  return self;
}

// ==========================================================================
// PopulateList
// Address: 100359c0   Size: 97 bytes
// Mangled: ?PopulateList@LabelEnumString@@EAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall LabelEnumString_PopulateList(void) */

void __thiscall LabelEnumString_PopulateList(LabelEnumString *self)

{
  CAtlList_Base_String_ATL_CElementTraits_Base_String *this_00;
  CAtlList_Base_String_ATL_CElementTraits_Base_String local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  GhidraSub(&(local_28), 20, 4) = 10;
  GhidraSub(&(local_28), 0, 4) = 0;
  GhidraSub(&(local_28), 4, 4) = 0;
  GhidraSub(&(local_28), 8, 4) = 0;
  GhidraSub(&(local_28), 12, 4) = 0;
  GhidraSub(&(local_28), 16, 4) = 0;
  local_8 = 0;
  if (self[9].vftable != (LabelEnumString_vtbl *)0x0) {
    ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTailList
              (&local_28,
               (CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String *)
               self[9].vftable);
  }
  this_00 = (CAtlList_Base_String_ATL_CElementTraits_Base_String *)(self + 0x11);
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll(this_00);
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTailList
            (this_00,(CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String *)
                     &local_28);
  self[0x17].vftable = *(LabelEnumString_vtbl **)this_00->pad_0x0;
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll(&local_28);
  return;
}

