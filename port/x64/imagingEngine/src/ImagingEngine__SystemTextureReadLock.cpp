// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SystemTextureReadLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__SystemTextureReadLock__SystemTextureReadLock
// Address: 18009fa10   Size: 193 bytes
// Mangled: ??0SystemTextureReadLock@ImagingEngine@@QEAA@AEBVSystemTexture@1@PEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__SystemTextureReadLock__SystemTextureReadLock(class
   ImagingEngine__SystemTexture const & __ptr64,struct tagRECT const * __ptr64) __ptr64 */

SystemTextureReadLock * __thiscall
ImagingEngine__SystemTextureReadLock__SystemTextureReadLock
          (SystemTextureReadLock *self,SystemTexture *param_1,tagRECT *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  SystemTextureReadLockInternal *pSVar3;
  undefined8 *puVar4;
  tagPOINT local_res8;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  pSVar3 = SystemTexture__Lock(param_1);
  local_res8.x = 0;
  local_res8.y = 0;
  self->field_0x20 = pSVar3;
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)pSVar3;
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)(pSVar3 + 0x10);
  RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
            (&local_18,&local_res8,(tagSIZE *)(param_1->pad_0x0 + 0x18));
  if (param_2 != (tagRECT *)0x0) {
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_18,param_2);
  }
  piVar1 = (int *)self->field_0x20;
  self->field_0x8 =
       (longlong)(GhidraSub((void *)&(local_18.pad_0x0), 0, 4) * piVar1[4]) + (longlong)(GhidraSub((void *)&(local_18.pad_0x0), 4, 4) * *piVar1)
       + *(longlong *)(piVar1 + 2);
  puVar4 = (undefined8 *)RectT__ImagingEngine_IntegerTypes__Size(&local_18);
  uVar2 = *puVar4;
  *(undefined8 *)((longlong)&self->field_0x10 + 4) = uVar2;
  if (((int)uVar2 < 1) || (*(int *)&self->field_0x18 < 1)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock
// Address: 18009fb24   Size: 60 bytes
// Mangled: ??1SystemTextureReadLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock(void) __ptr64 */

void __thiscall
ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock(SystemTextureReadLock *self)

{
  int *piVar1;
  longlong lVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  lVar2 = *(longlong *)(self->field_0x20 + 0x20);
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar2 + 0x38),true);
  piVar1 = (int *)(lVar2 + 0x68);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    Base__Ptr__ImagingEngine_SystemTextureReadLockInternal__Release
              ((Ptr__ImagingEngine_SystemTextureReadLockInternal *)(lVar2 + 0x60));
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__SystemTextureReadLock::GhidraQ_scalar_deleting_destructor
// Address: 1800a5cdc   Size: 36 bytes
// Mangled: ??_GSystemTextureReadLock@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__SystemTextureReadLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SystemTextureReadLock___scalar_deleting_destructor_
          (SystemTextureReadLock *self,uint param_1)

{
  SystemTextureReadLock__dtor_SystemTextureReadLock(self);
  operator_delete__(self,0x28);
  return self;
}

