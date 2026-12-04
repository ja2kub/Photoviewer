// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ViewCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine__ViewCallback__dtor_ViewCallback
// Address: 180014bb0   Size: 42 bytes
// Mangled: ??1ViewCallback@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ViewCallback__dtor_ViewCallback(void) __ptr64 */

void __thiscall ImagingEngine__ViewCallback__dtor_ViewCallback(ViewCallback *self)

{
  self->vftable = (ViewCallback_vtbl *)&ImagingEngine_ViewCallback___vftable_;
  Region__dtor_Region((Region *)&self->field_0x10);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallback::GhidraQ_vector_deleting_destructor
// Address: 180014c80   Size: 52 bytes
// Mangled: ??_EViewCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ViewCallback::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ViewCallback___vector_deleting_destructor_(ViewCallback *self,uint param_1)

{
  ViewCallback__dtor_ViewCallback(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ViewCallback__Create
// Address: 180014d9c   Size: 264 bytes
// Mangled: ?Create@ViewCallback@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@_NPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ViewCallback__Create(unsigned int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__IImageBuffer__PreferredBufferLocation,bool,class
   ImagingEngine__ViewCallback * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ViewCallback__Create
          (uint param_1,RectT__ImagingEngine_IntegerTypes *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,bool param_5,ViewCallback **param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ColorManagementEffect *pCVar4;
  ColorManagementEffect *local_res10;
  
  pCVar4 = BasePrivate__New(0x70,true);
  local_res10 = pCVar4;
  if (pCVar4 == (ColorManagementEffect *)0x0) {
    pCVar4 = (ColorManagementEffect *)0x0;
  }
  else {
    pCVar4->vftable = (ColorManagementEffect_vtbl *)&ImagingEngine_ViewCallback___vftable_;
    pCVar4->field_0x8 = 0;
    ImagingEngine__Region__Region((Region *)&pCVar4->field_0x10);
    *(undefined1 *)&pCVar4->field_0x20 = 0;
    *(undefined4 *)&pCVar4->field_0x28 = 0;
    *(undefined8 *)pCVar4->pad_0x30 = 0;
    *(undefined4 *)(pCVar4->pad_0x30 + 8) = 0;
    *(undefined4 *)(pCVar4->pad_0x30 + 0x38) = 0;
    pCVar4->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject_ImagingEngine_ViewCallback___vftable__for__ImagingEngine__ViewCallback__;
    *(undefined ***)(pCVar4->pad_0x30 + 0x30) =
         &CallbackObject_ImagingEngine_ViewCallback___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res10,pCVar4);
  pCVar4 = local_res10;
  *(uint *)(local_res10->pad_0x30 + 0x10) = param_1;
  uVar1 = *(undefined4 *)(param_2->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&param_2->field_0x8;
  uVar3 = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  *(undefined4 *)(local_res10->pad_0x30 + 0x14) = *(undefined4 *)param_2->pad_0x0;
  *(undefined4 *)(local_res10->pad_0x30 + 0x18) = uVar1;
  *(undefined4 *)(local_res10->pad_0x30 + 0x1c) = uVar2;
  *(undefined4 *)(local_res10->pad_0x30 + 0x20) = uVar3;
  if ((param_4 == 1) && (param_3 == 1)) {
    param_3 = 3;
  }
  *(PixelFormat *)(local_res10->pad_0x30 + 0x24) = param_3;
  local_res10->pad_0x30[0x2c] = param_5;
  (*local_res10->vftable->GetInputCount)(local_res10,param_4 == 1);
  *param_6 = (ViewCallback *)pCVar4;
  (*pCVar4->vftable->_o__purecall_0x8)(pCVar4);
  (*pCVar4->vftable->_o__purecall_0x10)(pCVar4);
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallback__GetResults
// Address: 1800153dc   Size: 167 bytes
// Mangled: ?GetResults@ViewCallback@ImagingEngine@@QEAAXPEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__ViewCallback__GetResults(class ImagingEngine__ImageBuffer *
   __ptr64 * __ptr64,struct ImagingEngine__SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ViewCallback__GetResults
          (ViewCallback *self,ImageBuffer **param_1,SourceContext *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 auStack_58[32];
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  if (*(char *)((longlong)&self->field_0x58 + 4) == '\0') {
    RegionHandle__GetBounds((RegionHandle *)&self->field_0x10,&local_38);
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_38);
    if (!bVar2) {
      bVar2 = RectT__ImagingEngine_IntegerTypes__operator_eq
                        (&local_38,(tagRECT *)((longlong)&self->field_0x40 + 4));
      if (!bVar2) {
        *(undefined1 *)&self->field_0x20 = 1;
      }
      bVar2 = RegionHandle__operator_ne((RegionHandle *)&self->field_0x10,&local_38);
      *(byte *)&self->field_0x20 = *(byte *)&self->field_0x20 | bVar2;
    }
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&self->field_0x8,(VertexBuffer **)param_1);
  if (param_2 != (SourceContext *)0x0) {
    uVar1 = self->field_0x28;
    *(undefined8 *)param_2->pad_0x0 = self->field_0x20;
    param_2->field_0x8 = uVar1;
    uVar1 = self->field_0x38;
    param_2->field_0x10 = self->field_0x30;
    param_2->field_0x18 = uVar1;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallback__ProcessBuffer
// Address: 180015b10   Size: 465 bytes
// Mangled: ?ProcessBuffer@ViewCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__ViewCallback__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ViewCallback__ProcessBuffer
          (ViewCallback *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          SourceContext *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  ImageBuffer *this_00;
  RectT__ImagingEngine_IntegerTypes *pRVar4;
  undefined1 auStack_a8[32];
  RectT__ImagingEngine_IntegerTypes local_88;
  RectT__ImagingEngine_IntegerTypes local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_a8;
  SourceContext__Merge((SourceContext *)&self->field_0x20,param_3);
  cVar2 = *(char *)((longlong)&self->field_0x58 + 4);
  if (param_1 == (ImageBuffer *)0x0) {
    if (cVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafefd);
    }
    if ((ImageBuffer *)self->field_0x8 != (ImageBuffer *)0x0) {
      ImageBuffer__Clear((ImageBuffer *)self->field_0x8,param_2,
                         *(PreferredBufferLocation *)&self->field_0x58,
                         &Gh_hf579a36b____l2__clearColor);
    }
    *(undefined1 *)((longlong)&self->field_0x58 + 5) = 1;
    *(undefined1 *)&self->field_0x20 = 1;
    return;
  }
  puVar1 = &self->field_0x8;
  if ((*puVar1 == 0) &&
     (ImagingEngine__ImageBuffer__Create(*(uint *)&self->field_0x40,
                          (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x40 + 4),
                          *(PixelFormat *)(self->pad_0x48 + 0xc),(ImageBuffer **)puVar1),
     *(char *)((longlong)&self->field_0x58 + 5) != '\0')) {
    this_00 = (ImageBuffer *)*puVar1;
    pRVar4 = (RectT__ImagingEngine_IntegerTypes *)0x0;
  }
  else {
    if (cVar2 != '\0') goto LAB_180015c54;
    memcpy(&(local_78.pad_0x0), *&param_2->pad_0x0, sizeof(local_78.pad_0x0));
    local_78.field_0x8 = param_2->field_0x8;
    GhidraSub((void *)&(local_68), 0, 8) = *(undefined8 *)(param_1->field_0x8 + 0xc);
    GhidraSub((void *)&(local_68), 8, 8) = *(undefined8 *)(param_1->field_0x8 + 0x14);
    bVar3 = RectT__ImagingEngine_IntegerTypes__TrimTopEdge
                      (&local_78,&local_68,(RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
    if (bVar3) {
      ImageBuffer__Clear((ImageBuffer *)*puVar1,&local_88,
                         *(PreferredBufferLocation *)&self->field_0x58,
                         &Gh_hf579a36b____l2__clearColor);
    }
    bVar3 = RectT__ImagingEngine_IntegerTypes__TrimBottomEdge
                      (&local_78,&local_68,(RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
    if (bVar3) {
      ImageBuffer__Clear((ImageBuffer *)self->field_0x8,&local_88,
                         *(PreferredBufferLocation *)&self->field_0x58,
                         &Gh_hf579a36b____l2__clearColor);
    }
    bVar3 = RectT__ImagingEngine_IntegerTypes__TrimLeftEdge
                      (&local_78,&local_68,(RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
    if (bVar3) {
      ImageBuffer__Clear((ImageBuffer *)self->field_0x8,&local_88,
                         *(PreferredBufferLocation *)&self->field_0x58,
                         &Gh_hf579a36b____l2__clearColor);
    }
    bVar3 = RectT__ImagingEngine_IntegerTypes__TrimRightEdge
                      (&local_78,&local_68,(RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
    if (!bVar3) goto LAB_180015c54;
    this_00 = (ImageBuffer *)self->field_0x8;
    pRVar4 = &local_88;
  }
  ImageBuffer__Clear(this_00,pRVar4,*(PreferredBufferLocation *)&self->field_0x58,
                     &Gh_hf579a36b____l2__clearColor);
LAB_180015c54:
  memcpy(&(local_78.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_78.pad_0x0));
  local_78.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  local_58 = *(tagRECT *)&local_78;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_58,(tagRECT *)param_2);
  ImageBuffer__PartialCopy
            ((ImageBuffer *)self->field_0x8,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_58,
             *(PreferredBufferLocation *)&self->field_0x58);
  RegionHandle__Union((RegionHandle *)&self->field_0x10,
                      (RectT__ImagingEngine_IntegerTypes *)&local_58);
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallback__Reset
// Address: 180016240   Size: 59 bytes
// Mangled: ?Reset@ViewCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ViewCallback__Reset(bool) __ptr64 */

bool __thiscall ImagingEngine__ViewCallback__Reset(ViewCallback *self,bool param_1)

{
  *(uint *)&self->field_0x58 = (uint)param_1;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  RegionHandle__Clear((RegionHandle *)&self->field_0x10);
  *(undefined1 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined1 *)((longlong)&self->field_0x58 + 5) = 0;
  return true;
}

