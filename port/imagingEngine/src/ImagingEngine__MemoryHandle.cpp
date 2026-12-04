// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MemoryHandle
#include "../compat.h"

// ==========================================================================
// ImagingEngine__MemoryHandle__GhidraQ_scalar_deleting_destructor
// Address: 100f6c60   Size: 37 bytes
// Mangled: ??_GMemoryHandle@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MemoryHandle__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MemoryHandle___scalar_deleting_destructor_(MemoryHandle *self,uint param_1)

{
  dtor_MemoryHandle(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// MemoryHandle__Lock
// Address: 100f71d0   Size: 150 bytes
// Mangled: ?Lock@MemoryHandle@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine_MemoryHandle_Lock(void) */

bool __thiscall ImagingEngine_MemoryHandle_Lock(MemoryHandle *self)

{
  CNodeVariable *this_00;
  uint uVar1;
  bool bVar2;
  MemoryHandle *pMVar3;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c514d;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)(*(int *)((int)&self->field_0x8 + 4) + 8);
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  if (*(int *)&self->field_0x10 < 1) {
    bVar2 = true;
    if (*(int *)&self->field_0x8 == 0) goto LAB_100f7240;
    this_00 = *(CNodeVariable **)(**(int **)((int)&self->field_0x8 + 4) + 0x18);
    pMVar3 = self;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pMVar3,uVar1);
    *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 1;
  }
  bVar2 = *(int *)&self->field_0x8 == 0;
LAB_100f7240:
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return !bVar2;
}

// ==========================================================================
// MemoryHandle__Unlock
// Address: 100f7270   Size: 158 bytes
// Mangled: ?Unlock@MemoryHandle@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine_MemoryHandle_Unlock(void) */

void __thiscall ImagingEngine_MemoryHandle_Unlock(MemoryHandle *self)

{
  undefined8 *puVar1;
  int *piVar2;
  CNodeVariable *this_00;
  uint uVar3;
  _FILETIME local_20;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c514d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)(*(int *)((int)&self->field_0x8 + 4) + 8);
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  puVar1 = &self->field_0x10;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if ((*(int *)puVar1 == 0) && (*(int *)&self->field_0x8 != 0)) {
    GetSystemTimeAsFileTime(&local_20);
    piVar2 = *(int **)((int)&self->field_0x8 + 4);
    *(DWORD *)((int)&self->field_0x18 + 4) = local_20.dwHighDateTime;
    *(DWORD *)&self->field_0x18 = local_20.dwLowDateTime;
    this_00 = *(CNodeVariable **)(*piVar2 + 0x1c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(self,uVar3);
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// dtor_MemoryHandle
// Address: 100f7320   Size: 225 bytes
// Mangled: ??1MemoryHandle@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__MemoryHandle__dtor_MemoryHandle(void) */

void __thiscall ImagingEngine__MemoryHandle__dtor_MemoryHandle(MemoryHandle *self)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  MemoryHandle *pMVar4;
  undefined4 uVar5;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  MemoryManager *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101beca0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c = (LPCRITICAL_SECTION)(*(int *)((int)&self->field_0x8 + 4) + 8);
  *(undefined ***)self->pad_0x0 = &PixelBufferHandle___vftable_;
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  if (0 < *(int *)&self->field_0x10) {
    piVar1 = *(int **)((int)&self->field_0x8 + 4);
    *(undefined4 *)&self->field_0x10 = 0;
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x1c);
    pMVar4 = self;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pMVar4,uVar3);
  }
  local_14 = *(MemoryManager **)((int)&self->field_0x8 + 4);
  if (*(undefined4 **)&self->field_0x8 != (undefined4 *)0x0) {
    uVar5 = 1;
    pCVar2 = *(CNodeVariable **)**(undefined4 **)&self->field_0x8;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar5);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  MemoryManager__HandleDisposed(local_14,self);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  if (*(undefined4 **)&self->field_0x8 != (undefined4 *)0x0) {
    uVar5 = 1;
    pCVar2 = *(CNodeVariable **)**(undefined4 **)&self->field_0x8;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar5);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  ExceptionList = local_10;
  return;
}

