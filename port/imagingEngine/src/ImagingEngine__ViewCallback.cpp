// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ViewCallback
#include "../compat.h"

// ==========================================================================
// Reset
// Address: 1004f140   Size: 100 bytes
// Mangled: ?Reset@ViewCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ViewCallback_Reset(bool) */

bool __thiscall ImagingEngine_ViewCallback_Reset(ViewCallback *self,bool param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *(uint *)&self->field_0x38 = (uint)param_1;
  piVar1 = *(int **)&self->field_0x4;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0x4 = 0;
  }
  SetRectRgn(*(HRGN *)((int)&self->field_0x8 + 4),0,0,0,0);
  *(undefined1 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x38 + 5) = 0;
  return true;
}

// ==========================================================================
// ProcessBuffer
// Address: 1004f1b0   Size: 595 bytes
// Mangled: ?ProcessBuffer@ViewCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ViewCallback_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_ViewCallback_ProcessBuffer
          (ViewCallback *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          SourceContext *param_3)

{
  undefined1 *puVar1;
  HRGN hrgnDst;
  LONG LVar2;
  HRGN hrgnSrc2;
  ImageBuffer *pIVar3;
  ImageBuffer **unaff_ESI;
  int iVar4;
  PixelFormat unaff_EDI;
  RectT_ImagingEngine_IntegerTypes *pRVar5;
  PreferredBufferLocation PVar6;
  undefined1 auStack_78 [11];
  char local_6d;
  RectT_ImagingEngine_IntegerTypes local_6c;
  int local_5c;
  ImageBuffer *local_58;
  RectT_ImagingEngine_IntegerTypes *local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  tagRECT local_40;
  RECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_78;
  local_58 = param_1;
  local_54 = param_2;
  SourceContext__Merge((SourceContext *)&self->field_0x10,param_3);
  local_6d = *(char *)((int)&self->field_0x38 + 4);
  if (local_58 == (ImageBuffer *)0x0) {
    if (local_6d != '\0') {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafefd);
    }
    if (*(ImageBuffer **)&self->field_0x4 != (ImageBuffer *)0x0) {
      ImageBuffer__Clear(*(ImageBuffer **)&self->field_0x4,local_54,
                         *(PreferredBufferLocation *)&self->field_0x38,
                         &GhidraQ_public__virtual_void___thiscall_ImagingEngine_ViewCallback_ProcessBuffer_ImagingEngine__ImageBuffer__ImagingEngine__RectT_ImagingEngine_IntegerTypes_const__ImagingEngine__SourceContext_const(_clearColor));
    }
    *(undefined1 *)((int)&self->field_0x38 + 5) = 1;
    *(undefined1 *)&self->field_0x10 = 1;
    __security_check_cookie(local_14 ^ (uint)auStack_78);
    return;
  }
  puVar1 = (undefined1*)&self->field_0x4;
  if ((*(int *)&self->field_0x4 == 0) &&
     (ImageBuffer__Create(*(uint *)((int)&self->field_0x30 + 4),
                          (RectT_ImagingEngine_IntegerTypes *)puVar1,unaff_EDI,unaff_ESI),
     *(char *)((int)&self->field_0x38 + 5) != '\0')) {
    pIVar3 = *(ImageBuffer **)puVar1;
    PVar6 = *(PreferredBufferLocation *)&self->field_0x38;
    pRVar5 = (RectT_ImagingEngine_IntegerTypes *)0x0;
  }
  else {
    if (local_6d != '\0') goto LAB_1004f33d;
    iVar4 = *(int *)&GhidraSub(&(local_58), 0x4, 8);
    local_40.left = *(int *)(iVar4 + 8);
    local_5c = *(int *)(iVar4 + 0xc);
    local_40.right = *(int *)(iVar4 + 0x10);
    local_40.bottom = *(int *)(iVar4 + 0x14);
    local_50 = *(int *)local_54->pad_0x0;
    iStack_4c = *(int *)(local_54->pad_0x0 + 4);
    iStack_48 = *(int *)&local_54->field_0x8;
    iStack_44 = *(int *)((int)&local_54->field_0x8 + 4);
    iVar4 = iStack_4c;
    local_40.top = local_5c;
    if (iStack_4c < local_5c) {
      GhidraSub(&(local_6c.pad_0x0), 0, 4) = local_50;
      GhidraSub(&(local_6c.pad_0x0), 4, 4) = iStack_4c;
      GhidraSub(&(local_6c.field_0x8), 0, 4) = iStack_48;
      GhidraSub(&(local_6c.field_0x8), 4, 4) = local_5c;
      ImageBuffer__Clear(*(ImageBuffer **)puVar1,&local_6c,
                         *(PreferredBufferLocation *)&self->field_0x38,
                         &GhidraQ_public__virtual_void___thiscall_ImagingEngine_ViewCallback_ProcessBuffer_ImagingEngine__ImageBuffer__ImagingEngine__RectT_ImagingEngine_IntegerTypes_const__ImagingEngine__SourceContext_const(_clearColor));
      iVar4 = local_5c;
    }
    local_5c = iVar4;
    LVar2 = local_40.bottom;
    iVar4 = iStack_44;
    if (local_40.bottom < iStack_44) {
      GhidraSub(&(local_6c.pad_0x0), 0, 4) = local_50;
      GhidraSub(&(local_6c.field_0x8), 0, 4) = iStack_48;
      GhidraSub(&(local_6c.field_0x8), 4, 4) = iStack_44;
      GhidraSub(&(local_6c.pad_0x0), 4, 4) = local_40.bottom;
      ImageBuffer__Clear(*(ImageBuffer **)&self->field_0x4,&local_6c,
                         *(PreferredBufferLocation *)&self->field_0x38,
                         &GhidraQ_public__virtual_void___thiscall_ImagingEngine_ViewCallback_ProcessBuffer_ImagingEngine__ImageBuffer__ImagingEngine__RectT_ImagingEngine_IntegerTypes_const__ImagingEngine__SourceContext_const(_clearColor));
      iVar4 = LVar2;
    }
    if (local_50 < local_40.left) {
      GhidraSub(&(local_6c.pad_0x0), 0, 4) = local_50;
      GhidraSub(&(local_6c.pad_0x0), 4, 4) = local_5c;
      GhidraSub(&(local_6c.field_0x8), 0, 4) = local_40.left;
      GhidraSub(&(local_6c.field_0x8), 4, 4) = iVar4;
      ImageBuffer__Clear(*(ImageBuffer **)&self->field_0x4,&local_6c,
                         *(PreferredBufferLocation *)&self->field_0x38,
                         &GhidraQ_public__virtual_void___thiscall_ImagingEngine_ViewCallback_ProcessBuffer_ImagingEngine__ImageBuffer__ImagingEngine__RectT_ImagingEngine_IntegerTypes_const__ImagingEngine__SourceContext_const(_clearColor));
    }
    if (iStack_48 <= local_40.right) goto LAB_1004f33d;
    GhidraSub(&(local_6c.pad_0x0), 0, 4) = local_40.right;
    PVar6 = *(PreferredBufferLocation *)&self->field_0x38;
    GhidraSub(&(local_6c.pad_0x0), 4, 4) = local_5c;
    pRVar5 = &local_6c;
    GhidraSub(&(local_6c.field_0x8), 0, 4) = iStack_48;
    pIVar3 = *(ImageBuffer **)&self->field_0x4;
    GhidraSub(&(local_6c.field_0x8), 4, 4) = iVar4;
  }
  ImageBuffer__Clear(pIVar3,pRVar5,PVar6,
                     &GhidraQ_public__virtual_void___thiscall_ImagingEngine_ViewCallback_ProcessBuffer_ImagingEngine__ImageBuffer__ImagingEngine__RectT_ImagingEngine_IntegerTypes_const__ImagingEngine__SourceContext_const(_clearColor));
LAB_1004f33d:
  pIVar3 = local_58;
  iVar4 = *(int *)&GhidraSub(&(local_58), 0x4, 8);
  local_40.left = *(LONG *)(iVar4 + 8);
  local_40.top = *(LONG *)(iVar4 + 0xc);
  local_40.right = *(LONG *)(iVar4 + 0x10);
  local_40.bottom = *(LONG *)(iVar4 + 0x14);
  local_24.left = *(LONG *)local_54->pad_0x0;
  local_24.top = *(LONG *)(local_54->pad_0x0 + 4);
  local_24.right = *(LONG *)&local_54->field_0x8;
  local_24.bottom = *(LONG *)((int)&local_54->field_0x8 + 4);
  RectT_ImagingEngine_IntegerTypes__Intersect
            ((RectT_ImagingEngine_IntegerTypes *)&local_24,&local_40);
  ImageBuffer__PartialCopy
            (*(ImageBuffer **)&self->field_0x4,pIVar3,
             (RectT_ImagingEngine_IntegerTypes *)&local_24,
             *(PreferredBufferLocation *)&self->field_0x38);
  hrgnSrc2 = CreateRectRgnIndirect(&local_24);
  hrgnDst = *(HRGN *)((int)&self->field_0x8 + 4);
  CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,2);
  DeleteObject(hrgnSrc2);
  __security_check_cookie(local_14 ^ (uint)auStack_78);
  return;
}

// ==========================================================================
// ViewCallback__GetResults
// Address: 1004f410   Size: 216 bytes
// Mangled: ?GetResults@ViewCallback@ImagingEngine@@QAEXPAPAVImageBuffer@2@PAUSourceContext@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ViewCallback_GetResults(class ImageBuffer
   * *,struct SourceContext *) */

void __thiscall
ImagingEngine_ViewCallback_GetResults
          (ViewCallback *self,ImageBuffer **param_1,SourceContext *param_2)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int *piVar5;
  undefined1 auStack_24 [4];
  ImageBuffer **local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  local_20 = param_1;
  if (*(char *)((int)&self->field_0x38 + 4) == '\0') {
    local_1c.top = 0;
    local_1c.left = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    GetRgnBox(*(HRGN *)((int)&self->field_0x8 + 4),&local_1c);
    if (local_1c.left < local_1c.right) {
      if (local_1c.top < local_1c.bottom) {
        if ((((local_1c.left != *(int *)(self->pad_0x20 + 4)) ||
             (local_1c.top != *(int *)&self->field_0x28)) ||
            (local_1c.right != *(int *)((int)&self->field_0x28 + 4))) ||
           (local_1c.bottom != *(int *)&self->field_0x30)) {
          *(undefined1 *)&self->field_0x10 = 1;
        }
        bVar4 = RegionHandle____operator_notequal((RegionHandle *)&self->field_0x8,
                           (RectT_ImagingEngine_IntegerTypes *)&local_1c);
        *(byte *)&self->field_0x10 = *(byte *)&self->field_0x10 | bVar4;
      }
    }
  }
  *local_20 = *(ImageBuffer **)&self->field_0x4;
  piVar5 = *(int **)&self->field_0x4;
  if (piVar5 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar5 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar5);
  }
  if (param_2 != (SourceContext *)0x0) {
    uVar1 = *(undefined4 *)((int)&self->field_0x10 + 4);
    uVar2 = *(undefined4 *)&self->field_0x18;
    uVar3 = *(undefined4 *)((int)&self->field_0x18 + 4);
    *(undefined4 *)GhidraSub(&(param_2), 0x0, 8) = *(undefined4 *)&self->field_0x10;
    *(undefined4 *)(GhidraSub(&(param_2), 0x0, 8) + 4) = uVar1;
    *(undefined4 *)&GhidraSub(&(param_2), 0x8, 8) = uVar2;
    *(undefined4 *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4) = uVar3;
  }
  __security_check_cookie(local_c ^ (uint)auStack_24);
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallback__GhidraQ_vector_deleting_destructor
// Address: 1004f4f0   Size: 93 bytes
// Mangled: ??_EViewCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ViewCallback__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ViewCallback___vector_deleting_destructor_(ViewCallback *self,uint param_1)

{
  HGDIOBJ ho;
  CNodeVariable *this_00;
  int *piVar1;
  
  self->vftable = (ViewCallback_vtbl *)&_vftable_;
  ho = *(HGDIOBJ *)((int)&self->field_0x8 + 4);
  *(undefined ***)&self->field_0x8 = &Region___vftable_;
  DeleteObject(ho);
  *(undefined ***)&self->field_0x8 = &Base__RefCountBaseMultiThreaded___vftable_;
  piVar1 = *(int **)&self->field_0x4;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0x4 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x40);
  }
  return self;
}

