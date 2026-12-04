// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DrawUIElement
#include "../types.h"

// ==========================================================================
// ImagingEngine__DrawUIElement__Copy
// Address: 180097ec0   Size: 39 bytes
// Mangled: ?Copy@DrawUIElement@ImagingEngine@@UEAAXPEBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DrawUIElement__Copy(struct ImagingEngine__IUIElement
   const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__DrawUIElement__Copy(DrawUIElement *self,IUIElement *param_1)

{
  undefined8 uVar1;
  
  *(IUIElement *)&self->field_0x20 = param_1[0x20];
  self->field_0x28 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  self->field_0x30 = *(undefined8 *)(param_1 + 0x30);
  self->field_0x38 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  self->field_0x40 = *(undefined8 *)(param_1 + 0x40);
  self->field_0x48 = uVar1;
  *(undefined4 *)&self->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__DrawLine
// Address: 180097ef0   Size: 234 bytes
// Mangled: ?DrawLine@DrawUIElement@ImagingEngine@@QEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@JJJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__DrawUIElement__DrawLine(class ImagingEngine__ImageBuffer *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation,long,long,long,long) __ptr64 */

void __thiscall
ImagingEngine__DrawUIElement__DrawLine
          (DrawUIElement *self,ImageBuffer *param_1,PreferredBufferLocation param_2,long param_3,
          long param_4,long param_5,long param_6)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  undefined1 auStackY_78[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  undefined1 local_38[16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_78;
  fVar2 = (float)(**(code **)(*(longlong *)self->pad_0x0 + 0x88))((void *)(self->pad_0x0));
  fVar3 = (float)(**(code **)(*(longlong *)self->pad_0x0 + 0x88))(self);
  if (param_4 == param_6) {
    GhidraSub((void *)&(local_48.field_0x8), 0, 4) = param_5 + 1;
    param_4 = param_4 - (int)(fVar3 * 0.5);
    GhidraSub((void *)&(local_48.field_0x8), 4, 4) = param_4 + (int)fVar2;
  }
  else {
    param_3 = param_3 - (int)(fVar3 * 0.5);
    GhidraSub((void *)&(local_48.field_0x8), 0, 4) = param_3 + (int)fVar2;
    GhidraSub((void *)&(local_48.field_0x8), 4, 4) = param_6 + 1;
  }
  GhidraSub((void *)&(local_48.pad_0x0), 0, 4) = param_3;
  GhidraSub((void *)&(local_48.pad_0x0), 4, 4) = param_4;
  pPVar1 = (PixelABGR32F *)(**(code **)(*(longlong *)self->pad_0x0 + 0x78))(self,local_38);
  DrawRect(self,param_1,param_2,&local_48,pPVar1);
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__DrawRect
// Address: 180097fe4   Size: 368 bytes
// Mangled: ?DrawRect@DrawUIElement@ImagingEngine@@QEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUPixelABGR32F@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__DrawUIElement__DrawRect(class ImagingEngine__ImageBuffer *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PixelABGR32F const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__DrawUIElement__DrawRect
          (DrawUIElement *self,ImageBuffer *param_1,PreferredBufferLocation param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,PixelABGR32F *param_4)

{
  double dVar1;
  bool bVar2;
  uint uVar3;
  ImageBuffer *pIVar4;
  undefined8 local_res8;
  tagRECT local_38;
  tagRECT local_28 [2];
  
  pIVar4 = param_1;
  local_res8 = self;
  bVar2 = RectT__ImagingEngine_IntegerTypes__IsInverted(param_3);
  if (!bVar2) {
    GhidraSub((void *)&(local_28[0]), 0, 8) = *(undefined8 *)(pIVar4->field_0x8 + 0xc);
    GhidraSub((void *)&(local_28[0]), 8, 8) = *(undefined8 *)(pIVar4->field_0x8 + 0x14);
    local_38 = local_28[0];
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_38,(tagRECT *)param_3);
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_38);
    if (!bVar2) {
      dVar1 = (double)_o_floor(SUB84((double)(*(float *)(param_4 + 0xc) * 255.0) + 0.5,0));
      uVar3 = (uint)dVar1;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_4 + 0xc) <= 0.0) - 1);
      }
      GhidraSub((void *)&(local_res8), 0, 4) = CONCAT13((char)uVar3,(undefined3)local_res8);
      dVar1 = (double)_o_floor(SUB84((double)(*(float *)param_4 * 255.0) + 0.5,0));
      uVar3 = (uint)dVar1;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)param_4 <= 0.0) - 1);
      }
      GhidraSub((void *)&(local_res8), 0, 3) = CONCAT12((char)uVar3,(undefined2)local_res8);
      dVar1 = (double)_o_floor(SUB84((double)(*(float *)(param_4 + 4) * 255.0) + 0.5,0));
      uVar3 = (uint)dVar1;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_4 + 4) <= 0.0) - 1);
      }
      GhidraSub((void *)&(local_res8), 0, 2) = CONCAT11((char)uVar3,GhidraSub((void *)&(local_res8), 0, 1));
      dVar1 = (double)_o_floor(SUB84((double)(*(float *)(param_4 + 8) * 255.0) + 0.5,0));
      uVar3 = (uint)dVar1;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_4 + 8) <= 0.0) - 1);
      }
      local_res8 = (DrawUIElement *)CONCAT71(GhidraSub((void *)&(local_res8), 1, 7),(char)uVar3);
      ImageBuffer__Clear(param_1,(RectT__ImagingEngine_IntegerTypes *)&local_38,param_2,
                         (PixelARGB8 *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__DrawRectOutline
// Address: 18009815c   Size: 231 bytes
// Mangled: ?DrawRectOutline@DrawUIElement@ImagingEngine@@QEAAXPEAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__DrawUIElement__DrawRectOutline(class
   ImagingEngine__ImageBuffer * __ptr64,enum API__IImageBuffer__PreferredBufferLocation,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DrawUIElement__DrawRectOutline
          (DrawUIElement *self,ImageBuffer *param_1,PreferredBufferLocation param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  long lVar1;
  int iVar2;
  long local_38;
  int iStack_2c;
  
  iVar2 = *(int *)&param_3->field_0x8 + -1;
  iStack_2c = (int)((ulonglong)param_3->field_0x8 >> 0x20);
  iStack_2c = iStack_2c + -1;
  local_38 = (long)*(undefined8 *)param_3->pad_0x0;
  lVar1 = (long)((ulonglong)*(undefined8 *)param_3->pad_0x0 >> 0x20);
  DrawLine(self,param_1,param_2,local_38,lVar1,iVar2,lVar1);
  DrawLine(self,param_1,param_2,iVar2,lVar1,iVar2,iStack_2c);
  DrawLine(self,param_1,param_2,local_38,iStack_2c,iVar2,iStack_2c);
  DrawLine(self,param_1,param_2,local_38,lVar1,local_38,iStack_2c);
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__GetFillColor
// Address: 180098250   Size: 12 bytes
// Mangled: ?GetFillColor@DrawUIElement@ImagingEngine@@UEBA?AUPixelABGR32F@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__PixelABGR32F __cdecl
   ImagingEngine__DrawUIElement__GetFillColor(void)const __ptr64 */

void __thiscall ImagingEngine__DrawUIElement__GetFillColor(DrawUIElement *self)

{
  undefined8 uVar1;
  undefined8 *in_RDX;
  
  uVar1 = self->field_0x38;
  *in_RDX = self->field_0x30;
  in_RDX[1] = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__GetPixelABGR32F
// Address: 180098264   Size: 83 bytes
// Mangled: ?GetPixelABGR32F@DrawUIElement@ImagingEngine@@SA?AUPixelABGR32F@2@KM@Z
// ==========================================================================
/* public: static struct ImagingEngine__PixelABGR32F __cdecl
   ImagingEngine__DrawUIElement__GetPixelABGR32F(unsigned long,float) */

undefined8 __cdecl ImagingEngine__DrawUIElement__GetPixelABGR32F(ulong param_1,float param_2)

{
  undefined4 in_register_0000000c;
  uint in_EDX;
  undefined4 in_XMM2_Da;
  
  *(undefined4 *)(CONCAT44(in_register_0000000c,param_1) + 0xc) = in_XMM2_Da;
  *(float *)CONCAT44(in_register_0000000c,param_1) = (float)(in_EDX & 0xff) / 255.0;
  *(float *)(CONCAT44(in_register_0000000c,param_1) + 4) = (float)(in_EDX >> 8 & 0xff) / 255.0;
  *(float *)(CONCAT44(in_register_0000000c,param_1) + 8) = (float)(in_EDX >> 0x10 & 0xff) / 255.0;
  return CONCAT44(in_register_0000000c,param_1);
}

// ==========================================================================
// ImagingEngine__DrawUIElement__GetStrokeColor
// Address: 1800982c0   Size: 12 bytes
// Mangled: ?GetStrokeColor@DrawUIElement@ImagingEngine@@UEBA?AUPixelABGR32F@2@XZ
// ==========================================================================
/* public: virtual struct ImagingEngine__PixelABGR32F __cdecl
   ImagingEngine__DrawUIElement__GetStrokeColor(void)const __ptr64 */

void __thiscall ImagingEngine__DrawUIElement__GetStrokeColor(DrawUIElement *self)

{
  undefined8 uVar1;
  undefined8 *in_RDX;
  
  uVar1 = self->field_0x48;
  *in_RDX = self->field_0x40;
  in_RDX[1] = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__GetStrokeThickness
// Address: 1800982e0   Size: 6 bytes
// Mangled: ?GetStrokeThickness@DrawUIElement@ImagingEngine@@UEBAMXZ
// ==========================================================================
/* public: virtual float __cdecl ImagingEngine__DrawUIElement__GetStrokeThickness(void)const __ptr64
    */

float __thiscall ImagingEngine__DrawUIElement__GetStrokeThickness(DrawUIElement *self)

{
  return *(float *)&self->field_0x50;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__HasIntersectingArea
// Address: 1800982f0   Size: 78 bytes
// Mangled: ?HasIntersectingArea@DrawUIElement@ImagingEngine@@QEAA_NPEAVImageBuffer@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__DrawUIElement__HasIntersectingArea(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>) __ptr64 */

bool __thiscall
ImagingEngine__DrawUIElement__HasIntersectingArea
          (DrawUIElement *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  bool bVar1;
  undefined1 auStack_58[32];
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  GhidraSub((void *)&(local_28), 0, 8) = *(undefined8 *)(param_1->field_0x8 + 0xc);
  GhidraSub((void *)&(local_28), 8, 8) = *(undefined8 *)(param_1->field_0x8 + 0x14);
  local_38 = local_28;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
            ((RectT__ImagingEngine_IntegerTypes *)&local_38,(tagRECT *)param_2);
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_38);
  return !bVar1;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__SetFillColor
// Address: 180098350   Size: 9 bytes
// Mangled: ?SetFillColor@DrawUIElement@ImagingEngine@@UEAAXAEBUPixelABGR32F@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DrawUIElement__SetFillColor(struct
   ImagingEngine__PixelABGR32F const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DrawUIElement__SetFillColor(DrawUIElement *self,PixelABGR32F *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  self->field_0x30 = *(undefined8 *)param_1;
  self->field_0x38 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__SetStrokeColor
// Address: 180098360   Size: 9 bytes
// Mangled: ?SetStrokeColor@DrawUIElement@ImagingEngine@@UEAAXAEBUPixelABGR32F@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DrawUIElement__SetStrokeColor(struct
   ImagingEngine__PixelABGR32F const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DrawUIElement__SetStrokeColor(DrawUIElement *self,PixelABGR32F *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  self->field_0x40 = *(undefined8 *)param_1;
  self->field_0x48 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__DrawUIElement__SetStrokeThickness
// Address: 180098370   Size: 6 bytes
// Mangled: ?SetStrokeThickness@DrawUIElement@ImagingEngine@@UEAAXM@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DrawUIElement__SetStrokeThickness(float) __ptr64 */

void __thiscall ImagingEngine__DrawUIElement__SetStrokeThickness(DrawUIElement *self,float param_1)

{
  *(float *)&self->field_0x50 = param_1;
  return;
}

