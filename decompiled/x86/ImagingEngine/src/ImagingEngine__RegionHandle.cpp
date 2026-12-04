// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RegionHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::RegionHandle::`scalar_deleting_destructor'
// Address: 1003ee30   Size: 38 bytes
// Mangled: ??_GRegionHandle@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::RegionHandle::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RegionHandle::_scalar_deleting_destructor_(RegionHandle *this,uint param_1)

{
  *(undefined ***)this = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RegionHandle::operator!=
// Address: 1004db70   Size: 129 bytes
// Mangled: ??9RegionHandle@ImagingEngine@@QBE_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::RegionHandle::operator!=(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

bool __thiscall
ImagingEngine::RegionHandle::operator!=
          (RegionHandle *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined1 uVar1;
  int iVar2;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  iVar2 = GetRgnBox(*(HRGN *)(this + 4),&local_1c);
  if (iVar2 == 1) {
    if ((*(int *)&param_1->field_0x8 <= *(int *)param_1->pad_0x0) ||
       (*(int *)((int)&param_1->field_0x8 + 4) <= *(int *)(param_1->pad_0x0 + 4)))
    goto LAB_1004dbdf;
  }
  else if (((iVar2 == 2) &&
           (((local_1c.left == *(int *)param_1->pad_0x0 &&
             (local_1c.top == *(int *)(param_1->pad_0x0 + 4))) &&
            (local_1c.right == *(int *)&param_1->field_0x8)))) &&
          (local_1c.bottom == *(int *)((int)&param_1->field_0x8 + 4))) {
LAB_1004dbdf:
    uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
    return (bool)uVar1;
  }
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::RegionHandle::IsEmpty
// Address: 1004dc70   Size: 107 bytes
// Mangled: ?IsEmpty@RegionHandle@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::RegionHandle::IsEmpty(void)const  */

bool __thiscall ImagingEngine::RegionHandle::IsEmpty(RegionHandle *this)

{
  undefined1 uVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_18.top = 0;
  local_18.left = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetRgnBox(*(HRGN *)(this + 4),&local_18);
  if ((local_18.left < local_18.right) && (local_18.top < local_18.bottom)) {
    uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return (bool)uVar1;
  }
  uVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return (bool)uVar1;
}

