// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PixelBuffer
#include "../compat.h"

// ==========================================================================
// PixelBuffer__PixelBuffer
// Address: 100f6d40   Size: 413 bytes
// Mangled: ??0PixelBuffer@ImagingEngine@@IAE@I_NABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine_PixelBuffer_PixelBuffer(unsigned int,bool,struct tagSIZE
   const &,enum PixelFormat) */

PixelBuffer * __thiscall
ImagingEngine_PixelBuffer_PixelBuffer
          (PixelBuffer *self,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *this_00;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  Device *this_01;
  undefined3 in_stack_00000009;
  undefined8 *puVar9;
  undefined4 local_1c;
  int local_18;
  PixelBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5058;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = self;
  if (4 < (ushort)param_4) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  iVar1 = *(int *)(param_3 + 4);
  iVar2 = *(int *)param_3;
  iVar3 = *(int *)(&DAT_10012a50 + param_4 * 4);
  if (param_2) {
    uVar7 = *(undefined4 *)
             &Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10;
  }
  else {
    if (((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
          '\0') && (param_1 != 0xffffffff)) &&
       (iVar6 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                  field_0x4 + 8 + param_1 * 0xc), iVar6 != -1)) {
      iVar6 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                field_0x4 + 4 + iVar6 * 0xc);
      if (iVar6 == 0) goto LAB_100f6dd1;
    }
    else {
LAB_100f6dd1:
      iVar6 = *(int *)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                             field_0x10 + 4);
    }
    uVar7 = *(undefined4 *)(iVar6 + 4);
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(int *)&self->field_0x8 = iVar1 * iVar2 * iVar3;
  *(undefined4 *)((int)&self->field_0x8 + 4) = uVar7;
  puVar9 = &self->field_0x10;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)puVar9 = 0;
  local_8 = 1;
  *(uint *)((int)&self->field_0x10 + 4) = param_1;
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (param_1 != 0xffffffff)) {
    iVar1 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + param_1 * 0xc);
    if ((iVar1 == -1) ||
       (puVar8 = *(undefined4 **)
                  (*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar8 == (undefined4 *)0x0))
    goto LAB_100f6e42;
  }
  else {
LAB_100f6e42:
    puVar8 = *(undefined4 **)
              ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10 +
              4);
  }
  this_01 = (Device *)*puVar8;
  if ((*(char *)&this_01->field_0x40 == '\0') && (param_2)) {
    local_18 = *(int *)((int)&this_01->field_0x48 + 4);
    iVar1 = *(int *)&this_01->field_0x48;
    bVar4 = Device__IsFormatSupportedInHardware(this_01,param_4);
    if ((bVar4) && ((*(int *)param_3 <= iVar1 && (*(int *)(param_3 + 4) <= local_18)))) {
      bVar4 = Device__IsLost(this_01);
      if (!bVar4) goto LAB_100f6e8e;
    }
    this_01 = (Device *)
              **(undefined4 **)
                ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10
                + 4);
  }
LAB_100f6e8e:
  this_00 = *(CNodeVariable **)(**(int **)((int)&self->field_0x8 + 4) + 0xc);
  local_1c = *(undefined4 *)param_3;
  local_18 = *(int *)(param_3 + 4);
  puVar8 = &local_1c;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(this_01,_param_2,puVar8,param_4,puVar9,uVar5);
  Allocate(local_14);
  ExceptionList = local_10;
  return local_14;
}

// ==========================================================================
// ImagingEngine__PixelBuffer__GhidraQ_scalar_deleting_destructor
// Address: 100f6ef0   Size: 37 bytes
// Mangled: ??_GPixelBuffer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__PixelBuffer__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__PixelBuffer___scalar_deleting_destructor_(PixelBuffer *self,uint param_1)

{
  dtor_PixelBuffer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// dtor_PixelBuffer
// Address: 100f6f20   Size: 154 bytes
// Mangled: ??1PixelBuffer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__PixelBuffer__dtor_PixelBuffer(void) */

void __thiscall ImagingEngine__PixelBuffer__dtor_PixelBuffer(PixelBuffer *self)

{
  CNodeVariable *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5098;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  local_8 = 2;
  this_00 = *(CNodeVariable **)(**(int **)((int)&self->field_0x8 + 4) + 0x10);
  uVar4 = *(undefined4 *)&self->field_0x10;
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 != -1) &&
       (puVar2 = *(undefined4 **)
                  (*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar2 != (undefined4 *)0x0))
    goto LAB_100f6fa7;
  }
  puVar2 = *(undefined4 **)
            ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10 + 4)
  ;
LAB_100f6fa7:
  uVar3 = *puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(uVar3,uVar4);
  FUN_100f6fc3();
  return;
}

// ==========================================================================
// Allocate
// Address: 100f7010   Size: 96 bytes
// Mangled: ?Allocate@PixelBuffer@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_PixelBuffer_Allocate(void) */

void __thiscall ImagingEngine_PixelBuffer_Allocate(PixelBuffer *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c50ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)&self->field_0x10 + 0x1c) == 0) {
    local_8 = 0;
    Texture__Allocate(*(Texture **)&self->field_0x10);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PixelBuffer__CopyFrom
// Address: 100f70c0   Size: 102 bytes
// Mangled: ?CopyFrom@PixelBuffer@ImagingEngine@@QAEXABV12@PBUtagRECT@@PBUtagPOINT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_PixelBuffer_CopyFrom(class PixelBuffer
   const &,struct tagRECT const *,struct tagPOINT const *) */

void __thiscall
ImagingEngine_PixelBuffer_CopyFrom
          (PixelBuffer *self,PixelBuffer *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c510e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Allocate(self);
  local_8 = 0;
  Texture__CopyFrom(*(Texture **)&self->field_0x10,*(Texture **)&GhidraSub(&(param_1), 0x10, 8),param_2,param_3
                   );
  ExceptionList = local_10;
  return;
}

