// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Effect
#include "../compat.h"

// ==========================================================================
// ImagingEngine__Effect__dtor_Effect
// Address: 100384a0   Size: 7 bytes
// Mangled: ??1Effect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__Effect__dtor_Effect(void) */

void __thiscall ImagingEngine__Effect__dtor_Effect(Effect *self)

{
  self->vftable = (Effect_vtbl *)&_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__Effect__GhidraQ_scalar_deleting_destructor
// Address: 100384b0   Size: 38 bytes
// Mangled: ??_GEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__Effect__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall ImagingEngine__Effect___scalar_deleting_destructor_(Effect *self,uint param_1)

{
  self->vftable = (Effect_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// GetInputCount
// Address: 100590e0   Size: 4 bytes
// Mangled: ?GetInputCount@Effect@ImagingEngine@@UBEIXZ
// ==========================================================================
/* public: virtual unsigned int __thiscall ImagingEngine_Effect_GetInputCount(void)const  */

uint __thiscall ImagingEngine_Effect_GetInputCount(Effect *self)

{
  return *(uint *)&self->field_0x4;
}

// ==========================================================================
// SetReceiver
// Address: 10059120   Size: 15 bytes
// Mangled: ?SetReceiver@Effect@ImagingEngine@@UAEXPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Effect_SetReceiver(struct
   IEffectEventReceiver *) */

void __thiscall ImagingEngine_Effect_SetReceiver(Effect *self,IEffectEventReceiver *param_1)

{
  *(IEffectEventReceiver **)&self->field_0x8 = param_1;
  return;
}

// ==========================================================================
// GetReceiver
// Address: 10059140   Size: 4 bytes
// Mangled: ?GetReceiver@Effect@ImagingEngine@@UAEPAUIEffectEventReceiver@API@@XZ
// ==========================================================================
/* public: virtual struct IEffectEventReceiver * __thiscall
   ImagingEngine_Effect_GetReceiver(void) */

IEffectEventReceiver * __thiscall ImagingEngine_Effect_GetReceiver(Effect *self)

{
  return *(IEffectEventReceiver **)&self->field_0x8;
}

// ==========================================================================
// DoesModifyContext
// Address: 10059150   Size: 5 bytes
// Mangled: ?DoesModifyContext@Effect@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Effect_DoesModifyContext(unsigned int)const  */

bool __thiscall ImagingEngine_Effect_DoesModifyContext(Effect *self,uint param_1)

{
  return false;
}

// ==========================================================================
// HardwareRender
// Address: 10059180   Size: 5 bytes
// Mangled: ?HardwareRender@Effect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Effect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_Effect_HardwareRender
          (Effect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  return false;
}

// ==========================================================================
// Effect__EffectChanged
// Address: 10059190   Size: 176 bytes
// Mangled: ?EffectChanged@Effect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_Effect_EffectChanged(void) */

void __thiscall ImagingEngine_Effect_EffectChanged(Effect *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  int local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf92d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar4 = *(undefined4 **)&self->field_0x8;
  if (puVar4 != (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    local_8 = 0;
    pCVar1 = self->vftable->__o__purecall;
    ppiVar7 = &local_14;
    puVar6 = (undefined1*)&__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(self,puVar6,ppiVar7,uVar2);
    local_18 = 0;
    pCVar1 = *(CNodeVariable **)*puVar4;
    piVar3 = &local_18;
    piVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar4,piVar5,piVar3);
    if (local_18 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_18);
    }
    local_8 = 1;
    if (local_14 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_14 + 8);
      piVar3 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

