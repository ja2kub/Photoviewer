// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingDevice
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImagingDevice__GhidraQ_scalar_deleting_destructor
// Address: 1003e100   Size: 136 bytes
// Mangled: ??_GImagingDevice@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__ImagingDevice__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
ImagingEngine__ImagingDevice___scalar_deleting_destructor_(ImagingDevice *self,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = *(int **)&self->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  puVar3 = *(undefined4 **)(self->pad_0x0 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar3 + 1;
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      uVar5 = 1;
      pCVar2 = *(CNodeVariable **)*puVar3;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(uVar5);
    }
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  if (*(undefined4 **)self->pad_0x0 != (undefined4 *)0x0) {
    uVar5 = 1;
    pCVar2 = *(CNodeVariable **)**(undefined4 **)self->pad_0x0;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar5);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  operator_delete(self,0xc);
  return self;
}

// ==========================================================================
// ImagingDevice__ImagingDevice
// Address: 100eecd0   Size: 439 bytes
// Mangled: ??0ImagingDevice@ImagingEngine@@QAE@I@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_ImagingDevice_ImagingDevice(unsigned int) */

ImagingDevice * __thiscall
ImagingEngine_ImagingDevice_ImagingDevice(ImagingDevice *self,uint param_1)

{
  ImagingDevice *pIVar1;
  Device *this_00;
  HRGN pHVar2;
  undefined4 *puVar3;
  VertexBuffer **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c435a;
  local_10 = ExceptionList;
  pIVar1 = (ImagingDevice *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  this_00 = BasePrivate__New(0x7c,true);
  if (this_00 == (Device *)0x0) {
    this_00 = (Device *)0x0;
  }
  else {
    this_00->vftable = (Device_vtbl *)&Device___vftable_;
    *(undefined4 *)&this_00->field_0x4 = 0;
    local_8 = 1;
    *(undefined4 *)&this_00->field_0x8 = 0;
    *(undefined1 *)((int)&this_00->field_0x8 + 4) = 0;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)this_00->pad_0x10);
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)&this_00->field_0x28);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    *(undefined1 *)&this_00->field_0x40 = 0;
    *(uint *)((int)&this_00->field_0x40 + 4) = param_1;
    Device__Init(this_00);
    this_00->vftable = (Device_vtbl *)&HardwareDevice___vftable_;
    *(undefined4 *)&this_00[1].field_0x4 = 0;
    this_00[1].vftable = (Device_vtbl *)0x0;
    *(undefined4 *)&this_00[1].field_0x8 = 0;
    *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = 0;
    pHVar2 = CreateRectRgn(0,0,0,0);
    *(HRGN *)(this_00[1].pad_0x10 + 4) = pHVar2;
    *(undefined ***)this_00[1].pad_0x10 = &Region___vftable_;
    *(undefined4 *)(this_00[1].pad_0x10 + 8) = 0;
    *(undefined4 *)(this_00[1].pad_0x10 + 0xc) = 0;
    *(undefined4 *)(this_00[1].pad_0x10 + 0x10) = 0;
    *(undefined4 *)(this_00[1].pad_0x10 + 0x14) = 0;
    *(undefined4 *)&this_00[1].field_0x28 = 0;
  }
  *(Device **)self->pad_0x0 = this_00;
  local_8 = 4;
  puVar3 = BasePrivate__New(0x44,true);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  else {
    puVar3[1] = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
    *puVar3 = &MemoryManager___vftable_;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)(puVar3 + 2));
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *puVar3 = &VideoMemoryManager___vftable_;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    *(undefined4 **)(self->pad_0x0 + 4) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)&self->field_0x8 = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),8);
  if (*(char *)(*(int *)self->pad_0x0 + 0x40) == '\0') {
    VertexBuffer__Create(pIVar1,unaff_EDI);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// IsLost
// Address: 100eee90   Size: 72 bytes
// Mangled: ?IsLost@ImagingDevice@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine_ImagingDevice_IsLost(void)const  */

bool __thiscall ImagingEngine_ImagingDevice_IsLost(ImagingDevice *self)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)self->pad_0x0 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)(piVar2);
  if ((iVar1 == -0x7789f798) || (iVar1 == -0x7789f797)) {
    return true;
  }
  if (-1 < iVar1) {
    return false;
  }
  if (iVar1 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffb);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar1);
}

// ==========================================================================
// ImagingDevice__Display
// Address: 100eeef0   Size: 563 bytes
// Mangled: ?Display@ImagingDevice@ImagingEngine@@QAEXPAVDisplayLock@Device@2@PAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImagingDevice_Display(class
   DisplayLock *,class ImageBuffer *,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_ImagingDevice_Display
          (ImagingDevice *self,DisplayLock *param_1,ImageBuffer *param_2,
          RectT_ImagingEngine_IntegerTypes *param_3,PointT_ImagingEngine_IntegerTypes *param_4)

{
  int *piVar1;
  ImageCache *this_00;
  CNodeVariable *pCVar2;
  uint *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uStack_4c;
  LPCRITICAL_SECTION local_2c;
  char local_28;
  ImagingDevice *local_24;
  ImageBuffer *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c439e;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_20 = param_2;
  local_24 = self;
  puVar3 = &uStack_4c;
  if ((*(char *)(*(int *)self->pad_0x0 + 0x40) != '\0') ||
     (bVar4 = IsLost(self), puVar3 = (uint *)local_14, bVar4)) {
    local_14 = (undefined1 *)puVar3;
    iVar6 = *(int *)(*(int *)&GhidraSub(&(param_2), 0x4, 8) + 0x20);
    if (iVar6 == 0) {
      iVar6 = *(int *)(*(int *)&GhidraSub(&(param_2), 0x4, 8) + 0x1c);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar6 = *(int *)(iVar6 + 8);
    }
    else {
      iVar6 = *(int *)(iVar6 + 8);
    }
    if (iVar6 != 0) {
      uVar7 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 0xc);
      uVar8 = *(undefined4 *)(iVar6 + 0x10);
      pCVar2 = *(CNodeVariable **)(**(int **)(GhidraSub(&(param_1), 0x0, 8) + 8) + 0xc);
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(uVar8,uVar7,param_3,param_4);
      *(undefined1 *)&GhidraSub(&(param_1), 0x10, 8) = 1;
    }
    ExceptionList = local_10;
    return;
  }
  local_18 = (undefined4 *)0x0;
  local_8 = 1;
  local_2c = (LPCRITICAL_SECTION)&GhidraSub(&(param_2), 0x10, 8);
  local_28 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_2c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (*(int *)&GhidraSub(&(param_2), 0x8, 8) == 2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  if ((*(int *)(*(int *)&GhidraSub(&(param_2), 0x4, 8) + 0x1c) == 0) &&
     (*(int *)(*(int *)&GhidraSub(&(param_2), 0x4, 8) + 0x20) == 0)) {
    if (local_28 == '\0') {
      ExceptionList = local_10;
      return;
    }
    LeaveCriticalSection(local_2c);
    ExceptionList = local_10;
    return;
  }
  puVar5 = BasePrivate__New(0xc,true);
  if (puVar5 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
    ImageAccessor__Initialize((ImageAccessor *)0x8,param_2);
    local_18 = (undefined4 *)0x0;
  }
  else {
    puVar5[2] = 0;
    puVar5[1] = 0;
    *puVar5 = &VideoImageReader___vftable_;
    puVar5[1] = puVar5[1] + 1;
    local_1c = puVar5;
    ImageAccessor__Initialize((ImageAccessor *)(puVar5 + 2),local_20);
    puVar5[1] = puVar5[1] + 1;
    local_18 = puVar5;
  }
  puVar5 = local_18;
  PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
            ((PtrRef_ImagingEngine_SystemTexture *)&local_1c);
  piVar1 = (int *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  *piVar1 = *piVar1 + 1;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  *(undefined4 *)&GhidraSub(&(param_2), 0x8, 8) = 1;
  if (local_28 != '\0') {
    LeaveCriticalSection(local_2c);
    local_28 = '\0';
  }
  if (puVar5 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  this_00 = *(ImageCache **)(puVar5[2] + 4);
  if (*(int *)((int)&this_00->field_0x18 + 4) == 0) {
    if (*(int *)&this_00->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eaffff);
    }
    ImageCache__AllocateVideoBuffer(this_00);
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(*(int *)((int)&this_00->field_0x18 + 4) + 8),
               *(PixelBuffer **)(*(int *)&this_00->field_0x20 + 8),(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  uVar7 = *(undefined4 *)(*(int *)(*(int *)((int)&this_00->field_0x18 + 4) + 8) + 0x10);
  uVar8 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 0xc);
  pCVar2 = *(CNodeVariable **)(**(int **)(GhidraSub(&(param_1), 0x0, 8) + 8) + 0xc);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(uVar7,uVar8,param_3,param_4);
  *(undefined1 *)&GhidraSub(&(param_1), 0x10, 8) = 1;
  piVar1 = puVar5 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    uVar7 = 1;
    pCVar2 = *(CNodeVariable **)*puVar5;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar7);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

