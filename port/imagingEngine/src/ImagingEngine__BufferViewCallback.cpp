// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BufferViewCallback
#include "../compat.h"

// ==========================================================================
// ProcessBuffer
// Address: 10045470   Size: 602 bytes
// Mangled: ?ProcessBuffer@BufferViewCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_BufferViewCallback_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_BufferViewCallback_ProcessBuffer
          (BufferViewCallback *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2
          ,SourceContext *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  SystemImageReader_vtbl *pSVar6;
  ImageBuffer **unaff_EDI;
  void **ppvVar7;
  ImageBuffer *pIVar8;
  SystemImageReader *pSVar9;
  RectT_ImagingEngine_IntegerTypes local_54;
  undefined1 local_44 [12];
  LONG LStack_38;
  int local_34;
  SystemImageReader_vtbl *local_30;
  void **local_2c;
  int *local_28;
  uint local_24;
  BufferViewCallback_vtbl *local_20;
  ImageBuffer *local_1c;
  SystemImageReader *local_18;
  BufferViewCallback *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pIVar8 = param_1;
  puStack_c = &DAT_101bdd05;
  local_10 = ExceptionList;
  if (param_1 == (ImageBuffer *)0x0) {
    return;
  }
  local_1c = (ImageBuffer *)0x0;
  local_28 = (int *)&GhidraSub(&(param_1), 0x4, 8);
  local_8 = 0;
  ExceptionList = &local_10;
  local_14 = self;
  if (*(BufferViewCallback_vtbl **)(*local_28 + 0x18) == self[9].vftable) {
    pCVar2 = param_1->vftable->__o__purecall_0x4;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pIVar8);
    local_1c = param_1;
    self = local_14;
  }
  else {
    ImageBuffer__Create((uint)self[9].vftable,(RectT_ImagingEngine_IntegerTypes *)&local_1c,
                        (PixelFormat)((uint)___security_cookie ^ (uint)(local_44 + 0x40)),unaff_EDI)
    ;
    param_1 = local_1c;
    ImageBuffer__PartialCopy(local_1c,pIVar8,(RectT_ImagingEngine_IntegerTypes *)0x0,1);
  }
  iVar1 = *local_28;
  GhidraSub(&(local_44), 0, 4) = *(LONG *)(iVar1 + 8);
  GhidraSub(&(local_44), 4, 4) = *(LONG *)(iVar1 + 0xc);
  GhidraSub(&(local_44), 8, 4) = *(LONG *)(iVar1 + 0x10);
  LStack_38 = *(LONG *)(iVar1 + 0x14);
  GhidraSub(&(local_54.pad_0x0), 0, 4) = *(undefined4 *)GhidraSub(&(param_2), 0x0, 8);
  GhidraSub(&(local_54.pad_0x0), 4, 4) = *(undefined4 *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  GhidraSub(&(local_54.field_0x8), 0, 4) = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
  GhidraSub(&(local_54.field_0x8), 4, 4) = *(uint *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  RectT_ImagingEngine_IntegerTypes__Intersect(&local_54,(tagRECT *)local_44);
  piVar3 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                            ((PointT_ImagingEngine_IntegerTypes *)(self + 7),
                             (tagPOINT *)(local_44 + 8));
  iVar1 = piVar3[1];
  RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_54,*piVar3);
  RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_54,iVar1);
  local_18 = (SystemImageReader *)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ImageBuffer__GetSystemImageReader(param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,&local_18);
  local_20 = local_14[9].vftable;
  if (4 < (ushort)local_20) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  pSVar6 = local_18[1].vftable;
  ppvVar7 = (void **)((int)&(local_14[10].vftable)->__o__purecall +
                     ((int)local_14[5].vftable * GhidraSub(&(local_54.pad_0x0), 4, 4) + GhidraSub(&(local_54.pad_0x0), 0, 4)) *
                     *(int *)(&DAT_10012a50 + (int)local_20 * 4));
  LStack_38 = *(int *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4) * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
  local_34 = (int)local_14[5].vftable * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
  local_24 = (uint)local_54.field_0x8;
  uVar4 = (uint)local_54.field_0x8 - GhidraSub(&(local_54.pad_0x0), 0, 4);
  uVar5 = (((int)(uint)local_54.field_0x8 >> 0x1f) - ((int)GhidraSub(&(local_54.pad_0x0), 0, 4) >> 0x1f)) -
          (uint)((uint)local_54.field_0x8 < (uint)GhidraSub(&(local_54.pad_0x0), 0, 4));
  local_30 = pSVar6;
  local_2c = ppvVar7;
  if ((-2 < (int)uVar5) &&
     ((((uVar5 < 0x80000000 || (0x7fffffff < uVar4)) && ((int)uVar5 < 1)) &&
      (((int)uVar5 < 0 || (uVar4 < 0x80000000)))))) {
    local_24 = uVar4 * *(int *)(&DAT_10012a50 + (int)local_20 * 4);
    local_14 = (BufferViewCallback *)(GhidraSub(&(local_54.field_0x8), 4, 4) - GhidraSub(&(local_54.pad_0x0), 4, 4));
    local_20 = (BufferViewCallback_vtbl *)
               ((((int)GhidraSub(&(local_54.field_0x8), 4, 4) >> 0x1f) - ((int)GhidraSub(&(local_54.pad_0x0), 4, 4) >> 0x1f)) -
               (uint)(GhidraSub(&(local_54.field_0x8), 4, 4) < (uint)GhidraSub(&(local_54.pad_0x0), 4, 4)));
    local_28 = (int *)0x0;
    if ((-2 < (int)local_20) &&
       (((local_20 < (BufferViewCallback_vtbl *)0x80000000 ||
         ((BufferViewCallback *)0x7fffffff < local_14)) &&
        (((int)local_20 < 1 &&
         (((int)local_20 < 0 || (local_14 < (BufferViewCallback *)0x80000000)))))))) {
      for (; (int)local_28 < (int)local_14; local_28 = (int *)((int)local_28 + 1)) {
        memcpy(ppvVar7,pSVar6,local_24);
        ppvVar7 = (void **)((int)ppvVar7 + local_34);
        pSVar6 = (SystemImageReader_vtbl *)((int)&pSVar6->__o__purecall + LStack_38);
      }
      pCVar2 = local_18->vftable->__o__purecall_0x8;
      pSVar9 = local_18;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pSVar9);
      if (param_1 == (ImageBuffer *)0x0) {
        ExceptionList = local_10;
        return;
      }
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(param_1);
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base_SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine__BufferViewCallback__GhidraQ_scalar_deleting_destructor
// Address: 100456e0   Size: 38 bytes
// Mangled: ??_GBufferViewCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__BufferViewCallback__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__BufferViewCallback___scalar_deleting_destructor_
          (BufferViewCallback *self,uint param_1)

{
  self->vftable = (BufferViewCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

