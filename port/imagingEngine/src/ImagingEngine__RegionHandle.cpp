// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RegionHandle
#include "../compat.h"

// ==========================================================================
// ImagingEngine__RegionHandle__GhidraQ_scalar_deleting_destructor
// Address: 1003ee30   Size: 38 bytes
// Mangled: ??_GRegionHandle@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__RegionHandle__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RegionHandle___scalar_deleting_destructor_(RegionHandle *self,uint param_1)

{
  *(undefined ***)self = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RegionHandle__operator_ne
// Address: 1004db70   Size: 129 bytes
// Mangled: ??9RegionHandle@ImagingEngine@@QBE_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_RegionHandle_operator(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &)const  */

bool __thiscall
ImagingEngine_RegionHandle_operator
          (RegionHandle *self,RectT_ImagingEngine_IntegerTypes *param_1)

{
  undefined1 uVar1;
  int iVar2;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  iVar2 = GetRgnBox(*(HRGN *)(self + 4),&local_1c);
  if (iVar2 == 1) {
    if ((*(int *)&GhidraSub(&(param_1), 0x8, 8) <= *(int *)GhidraSub(&(param_1), 0x0, 8)) ||
       (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) <= *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4)))
    goto LAB_1004dbdf;
  }
  else if (((iVar2 == 2) &&
           (((local_1c.left == *(int *)GhidraSub(&(param_1), 0x0, 8) &&
             (local_1c.top == *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4))) &&
            (local_1c.right == *(int *)&GhidraSub(&(param_1), 0x8, 8))))) &&
          (local_1c.bottom == *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4))) {
LAB_1004dbdf:
    uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
    return (bool)uVar1;
  }
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// RegionHandle__IsEmpty
// Address: 1004dc70   Size: 107 bytes
// Mangled: ?IsEmpty@RegionHandle@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine_RegionHandle_IsEmpty(void)const  */

bool __thiscall ImagingEngine_RegionHandle_IsEmpty(RegionHandle *self)

{
  undefined1 uVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_18.top = 0;
  local_18.left = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetRgnBox(*(HRGN *)(self + 4),&local_18);
  if ((local_18.left < local_18.right) && (local_18.top < local_18.bottom)) {
    uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return (bool)uVar1;
  }
  uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return (bool)uVar1;
}

