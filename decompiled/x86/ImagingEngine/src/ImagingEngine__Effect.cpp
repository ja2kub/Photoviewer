// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Effect
#include "../types.h"

// ==========================================================================
// ImagingEngine::Effect::~Effect
// Address: 100384a0   Size: 7 bytes
// Mangled: ??1Effect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::Effect::~Effect(void) */

void __thiscall ImagingEngine::Effect::~Effect(Effect *this)

{
  this->vftable = (Effect_vtbl *)&_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::Effect::`scalar_deleting_destructor'
// Address: 100384b0   Size: 38 bytes
// Mangled: ??_GEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Effect::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Effect::_scalar_deleting_destructor_(Effect *this,uint param_1)

{
  this->vftable = (Effect_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Effect::GetInputCount
// Address: 100590e0   Size: 4 bytes
// Mangled: ?GetInputCount@Effect@ImagingEngine@@UBEIXZ
// ==========================================================================
/* public: virtual unsigned int __thiscall ImagingEngine::Effect::GetInputCount(void)const  */

uint __thiscall ImagingEngine::Effect::GetInputCount(Effect *this)

{
  return *(uint *)&this->field_0x4;
}

// ==========================================================================
// ImagingEngine::Effect::SetReceiver
// Address: 10059120   Size: 15 bytes
// Mangled: ?SetReceiver@Effect@ImagingEngine@@UAEXPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Effect::SetReceiver(struct
   API::IEffectEventReceiver *) */

void __thiscall ImagingEngine::Effect::SetReceiver(Effect *this,IEffectEventReceiver *param_1)

{
  *(IEffectEventReceiver **)&this->field_0x8 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::Effect::GetReceiver
// Address: 10059140   Size: 4 bytes
// Mangled: ?GetReceiver@Effect@ImagingEngine@@UAEPAUIEffectEventReceiver@API@@XZ
// ==========================================================================
/* public: virtual struct API::IEffectEventReceiver * __thiscall
   ImagingEngine::Effect::GetReceiver(void) */

IEffectEventReceiver * __thiscall ImagingEngine::Effect::GetReceiver(Effect *this)

{
  return *(IEffectEventReceiver **)&this->field_0x8;
}

// ==========================================================================
// ImagingEngine::Effect::DoesModifyContext
// Address: 10059150   Size: 5 bytes
// Mangled: ?DoesModifyContext@Effect@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Effect::DoesModifyContext(unsigned int)const  */

bool __thiscall ImagingEngine::Effect::DoesModifyContext(Effect *this,uint param_1)

{
  return false;
}

// ==========================================================================
// ImagingEngine::Effect::HardwareRender
// Address: 10059180   Size: 5 bytes
// Mangled: ?HardwareRender@Effect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Effect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::Effect::HardwareRender
          (Effect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  return false;
}

// ==========================================================================
// ImagingEngine::Effect::EffectChanged
// Address: 10059190   Size: 176 bytes
// Mangled: ?EffectChanged@Effect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::Effect::EffectChanged(void) */

void __thiscall ImagingEngine::Effect::EffectChanged(Effect *this)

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
  puVar4 = *(undefined4 **)&this->field_0x8;
  if (puVar4 != (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    local_8 = 0;
    pCVar1 = this->vftable->__o__purecall;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this,puVar6,ppiVar7,uVar2);
    local_18 = 0;
    pCVar1 = *(CNodeVariable **)*puVar4;
    piVar3 = &local_18;
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar4,piVar5,piVar3);
    if (local_18 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_18);
    }
    local_8 = 1;
    if (local_14 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_14 + 8);
      piVar3 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

