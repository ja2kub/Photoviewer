// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireAutoPlayDropTarget
#include "../types.h"

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::`scalar_deleting_destructor'
// Address: 1800032e0   Size: 43 bytes
// Mangled: ??_GPhotoAcquireAutoPlayDropTarget@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireAutoPlayDropTarget::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireAutoPlayDropTarget::_scalar_deleting_destructor_
          (PhotoAcquireAutoPlayDropTarget *this,uint param_1)

{
  this->vftable = (PhotoAcquireAutoPlayDropTarget_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::DragEnter
// Address: 1800043b0   Size: 14 bytes
// Mangled: ?DragEnter@PhotoAcquireAutoPlayDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireAutoPlayDropTarget::DragEnter(struct IDataObject *
   __ptr64,unsigned long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoAcquireAutoPlayDropTarget::DragEnter(void)

{
  undefined4 *in_stack_00000028;
  
  *in_stack_00000028 = 1;
  return 0;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::DragOver
// Address: 1800043e0   Size: 10 bytes
// Mangled: ?DragOver@PhotoAcquireAutoPlayDropTarget@@UEAAJKU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireAutoPlayDropTarget::DragOver(unsigned long,struct
   _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoAcquireAutoPlayDropTarget::DragOver(void)

{
  undefined4 *in_R9;
  
  *in_R9 = 1;
  return 0;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::Drop
// Address: 180004400   Size: 114 bytes
// Mangled: ?Drop@PhotoAcquireAutoPlayDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireAutoPlayDropTarget::Drop(struct IDataObject *
   __ptr64,unsigned long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireAutoPlayDropTarget::Drop
          (undefined8 param_1_00,IDataObject *param_1,undefined8 param_3,undefined8 param_4,
          undefined4 *param_5)

{
  long lVar1;
  __uint64 _Var2;
  undefined1 auStack_248 [32];
  ushort local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  _Var2 = 0x208;
  *param_5 = 1;
  memset(local_228,0,0x208);
  lVar1 = AcquisitionHelpers::GetParseNameFromDataObject(param_1,local_228,_Var2);
  if (-1 < lVar1) {
    lVar1 = LaunchAutoplayHandlerOnNewThread(local_228);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::UpdateRegistry
// Address: 180005800   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireAutoPlayDropTarget@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquireAutoPlayDropTarget::UpdateRegistry(int) */

long __cdecl PhotoAcquireAutoPlayDropTarget::UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x193,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

