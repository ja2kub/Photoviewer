// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeLayer__SetMaskNode
// Address: 18001d120   Size: 16 bytes
// Mangled: ?SetMaskNode@RedEyeLayer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__RedEyeLayer__SetMaskNode(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__RedEyeLayer__SetMaskNode(RedEyeLayer *self,Node *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbfff);
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__RedEyeLayer
// Address: 180079bac   Size: 238 bytes
// Mangled: ??0RedEyeLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine__RedEyeLayer__RedEyeLayer(void) __ptr64 */

RedEyeLayer * __thiscall ImagingEngine__RedEyeLayer__RedEyeLayer(RedEyeLayer *self)

{
  RedEyeFixEffect *pRVar1;
  RedEyeMaskEffect *pRVar2;
  RedEyeLayer *pRVar3;
  Node *local_res10;
  RedEyeFixEffect *local_res18;
  RedEyeMaskEffect *local_res20;
  
  pRVar3 = self;
  EffectLayer__EffectLayer((EffectLayer *)self);
  *(undefined ***)pRVar3->pad_0x0 = &ImagingEngine_RedEyeLayer___vftable__for__ImagingEngine__ILayerNative__;
  pRVar3->field_0x8 =
       &ImagingEngine_RedEyeLayer___vftable__for__API__IEffectEventReceiver__;
  pRVar3->field_0xb0 = 0;
  pRVar3->field_0xb8 = 0;
  local_res18 = (RedEyeFixEffect *)0x0;
  RedEyeFixEffect__Create(&local_res18);
  pRVar1 = local_res18;
  RedEyeFixEffect__SetMatrix(local_res18,(Matrix *)&DAT_1801a6d60);
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)pRVar1,(Node **)&self->field_0xa0);
  Layer__Initialize((Layer *)self);
  local_res20 = (RedEyeMaskEffect *)0x0;
  RedEyeMaskEffect__Create(&local_res20);
  pRVar2 = local_res20;
  local_res10 = (Node *)0x0;
  Node__Create((IEffectNative *)local_res20,&local_res10);
  Layer__SetMaskNode((Layer *)self,local_res10);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  if (pRVar2 != (RedEyeMaskEffect *)0x0) {
    (*pRVar2->vftable->_o__purecall_0x10)(pRVar2);
  }
  if (pRVar1 != (RedEyeFixEffect *)0x0) {
    (*pRVar1->vftable->_o__purecall_0x10)(pRVar1);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__dtor_RedEyeLayer
// Address: 180079d18   Size: 107 bytes
// Mangled: ??1RedEyeLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__RedEyeLayer__dtor_RedEyeLayer(void) __ptr64 */

void __thiscall ImagingEngine__RedEyeLayer__dtor_RedEyeLayer(RedEyeLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_RedEyeLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_RedEyeLayer___vftable__for__API__IEffectEventReceiver__;
  if ((longlong *)self->field_0xb8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xb8 + 0x10))(self->field_0xb8);
    self->field_0xb8 = 0;
  }
  if ((longlong *)self->field_0xb0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xb0 + 0x10))(self->field_0xb0);
    self->field_0xb0 = 0;
  }
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer::GhidraQ_scalar_deleting_destructor
// Address: 180079ec0   Size: 52 bytes
// Mangled: ??_GRedEyeLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeLayer___scalar_deleting_destructor_(RedEyeLayer *self,uint param_1)

{
  RedEyeLayer__dtor_RedEyeLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xc0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__Create
// Address: 18007a1b4   Size: 174 bytes
// Mangled: ?Create@RedEyeLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__RedEyeLayer__Create(class ImagingEngine__RedEyeLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__RedEyeLayer__Create(RedEyeLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xd8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__RedEyeLayer__RedEyeLayer((RedEyeLayer *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x20) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_RedEyeLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_RedEyeLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x18) =
         &NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x28) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (RedEyeLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__DetectRedEye
// Address: 18007a36c   Size: 308 bytes
// Mangled: ?DetectRedEye@RedEyeLayer@ImagingEngine@@IEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__RedEyeLayer__DetectRedEye(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RedEyeLayer__DetectRedEye
          (RedEyeLayer *self,RectT__ImagingEngine_IntegerTypes *param_1,ImageBuffer **param_2)

{
  SystemImageWriter *pSVar1;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *this_00;
  ImageBuffer **ppIVar3;
  ImageBuffer *local_res20;
  SystemImageWriter *local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  this_00 = param_1;
  ppIVar3 = param_2;
  bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_1);
  if (bVar2) {
    *ppIVar3 = (ImageBuffer *)0x0;
  }
  else {
    RectT__ImagingEngine_IntegerTypes__Size(this_00);
    local_res20 = (ImageBuffer *)0x0;
    BufferView__Render((BufferView *)self->field_0xb0,param_1,0,1,&local_res20,(SourceContext *)0x0)
    ;
    if (local_res20 == (ImageBuffer *)0x0) {
      *param_2 = (ImageBuffer *)0x0;
    }
    else {
      if (*(int *)(local_res20->field_0x8 + 0x1c) != 0) {
        local_18 = (SystemImageWriter *)0x0;
        ImageBuffer__ConvertTo
                  (local_res20,0,(RectT__ImagingEngine_IntegerTypes *)0x0,1,
                   (ImageBuffer **)&local_18);
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)&local_res20,(Shader *)local_18);
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)&local_18);
      }
      local_18 = (SystemImageWriter *)0x0;
      ImageBuffer__GetSystemImageWriter
                (local_res20,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_18);
      pSVar1 = local_18;
      local_10 = *(undefined4 *)&local_18->field_0x28;
      local_c = *(undefined4 *)((longlong)&local_18->field_0x28 + 4);
      RedEyeDetector__DetectRedEye
                ((PixelARGB8 *)local_18->field_0x20,*(int *)&local_18->field_0x18,
                 (PixelARGB8 *)local_18->field_0x20,*(int *)&local_18->field_0x18,
                 (SizeT__ImagingEngine_IntegerTypes *)&local_10);
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)&local_res20,(VertexBuffer **)param_2);
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  }
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__DetectRedEye
// Address: 18007a4a8   Size: 219 bytes
// Mangled: ?DetectRedEye@RedEyeLayer@ImagingEngine@@IEAA_NAEBU?$RectT@UFloatTypes@ImagingEngine@@@2@PEAUEyeData@IRedEyeLayer@API@@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine__RedEyeLayer__DetectRedEye(struct
   ImagingEngine__RectT__struct_ImagingEngine_FloatTypes const & __ptr64,struct
   API__IRedEyeLayer__EyeData * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__RedEyeLayer__DetectRedEye
          (RedEyeLayer *self,RectT__ImagingEngine_FloatTypes *param_1,EyeData *param_2,
          ImageBuffer **param_3)

{
  int iVar1;
  undefined1 (*pauVar2) [8];
  undefined1 auStack_58[32];
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  extern RectT__ImagingEngine_IntegerTypes *
  ImagingEngine__RectT_GetFloorCeiling2(RectT__ImagingEngine_IntegerTypes *out, const float *in);
  ImagingEngine__RectT_GetFloorCeiling2(&local_38, (const float *)param_1);
  ImagingEngine__RedEyeLayer__DetectRedEye(self,&local_38,param_3);
  *(float *)param_2 = (float)(GhidraSub((void *)&(local_38.pad_0x0), 0, 4) + (int)local_38.field_0x8) * 0.5;
  *(float *)(param_2 + 4) = (float)(GhidraSub((void *)&(local_38.pad_0x0), 4, 4) + GhidraSub((void *)&(local_38.field_0x8), 4, 4)) * 0.5;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(&local_38);
  *(float *)(param_2 + 8) = (float)iVar1 * 0.5;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(&local_38);
  *(undefined4 *)(param_2 + 0x10) = 0x3e19999a;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(float *)(param_2 + 0xc) = (float)iVar1 * 0.5;
  return true;
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__GetRedEyeMaskEffect
// Address: 18007a8c0   Size: 25 bytes
// Mangled: ?GetRedEyeMaskEffect@RedEyeLayer@ImagingEngine@@AEBAPEAVRedEyeMaskEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ImagingEngine__RedEyeMaskEffect * __ptr64 __cdecl
   ImagingEngine__RedEyeLayer__GetRedEyeMaskEffect(void)const __ptr64 */

RedEyeMaskEffect * __thiscall ImagingEngine__RedEyeLayer__GetRedEyeMaskEffect(RedEyeLayer *self)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x50))((void *)(self->pad_0x0));
  return *(RedEyeMaskEffect **)(lVar1 + 0x38);
}

// ==========================================================================
// ImagingEngine__RedEyeLayer__PrepareAnalysis
// Address: 18007aa88   Size: 360 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayer@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__RedEyeLayer__PrepareAnalysis(void) __ptr64 */

void __thiscall ImagingEngine__RedEyeLayer__PrepareAnalysis(RedEyeLayer *self)

{
  undefined8 *puVar1;
  longlong *plVar2;
  Node *pNVar3;
  ColorManagementEffect *pCVar4;
  Transform *pTVar5;
  undefined1 auStack_c8[32];
  Node *local_a8 [2];
  Transform local_98;
  Transform local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_c8;
  plVar2 = (longlong *)self->field_0xb0;
  if (plVar2 == (longlong *)0x0) {
    puVar1 = &self->field_0xb8;
    if (*puVar1 == 0) {
      TransformEffect__Create((TransformEffect **)puVar1);
    }
    local_a8[0] = (Node *)0x0;
    Node__Create((IEffectNative *)*puVar1,local_a8);
    BufferView__Create(local_a8[0],(BufferView **)&self->field_0xb0);
    pNVar3 = (Node *)(**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
    Node__SetInput(local_a8[0],0,pNVar3);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_a8);
  }
  else {
    (**(code **)(*plVar2 + 0x30))((void *)(plVar2));
  }
  pCVar4 = (ColorManagementEffect *)(**(code **)(*(longlong *)self->pad_0x0 + 0x60))(self);
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_a8,pCVar4);
  ImagingEngine__Transform__Transform(&local_98);
  pNVar3 = local_a8[0];
  if (local_a8[0] != (Node *)0x0) {
    GhidraArrFill(local_98.pad_0x0, (undefined8)local_a8[0]->field_0x18, sizeof(local_98.pad_0x0));
    local_98.field_0x8 = local_a8[0]->field_0x20;
    local_98.field_0x10 = local_a8[0]->field_0x28;
    local_98.field_0x18 = local_a8[0]->field_0x30;
    local_98.field_0x20 = local_a8[0]->field_0x38;
    local_98.field_0x28 = local_a8[0]->field_0x40;
    local_98.field_0x30 = local_a8[0]->field_0x48;
    local_98.field_0x38 = local_a8[0]->field_0x50;
    pTVar5 = Transform__GetInverse(&local_98,&local_58);
    memcpy(&(local_98.pad_0x0), *&pTVar5->pad_0x0, sizeof(local_98.pad_0x0));
    local_98.field_0x8 = pTVar5->field_0x8;
    local_98.field_0x10 = pTVar5->field_0x10;
    local_98.field_0x18 = pTVar5->field_0x18;
    local_98.field_0x20 = pTVar5->field_0x20;
    local_98.field_0x28 = pTVar5->field_0x28;
    local_98.field_0x30 = pTVar5->field_0x30;
    local_98.field_0x38 = pTVar5->field_0x38;
  }
  TransformEffect__SetTransform((TransformEffect *)self->field_0xb8,&local_98);
  if (pNVar3 != (Node *)0x0) {
    (**(code **)(*(longlong *)pNVar3->pad_0x0 + 0x10))(pNVar3);
  }
  return;
}

