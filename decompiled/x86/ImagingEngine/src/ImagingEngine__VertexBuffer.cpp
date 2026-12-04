// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VertexBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine::VertexBuffer::SetVertexData
// Address: 1005b4d0   Size: 143 bytes
// Mangled: ?SetVertexData@VertexBuffer@ImagingEngine@@QAEXIPBXI@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::VertexBuffer::SetVertexData(unsigned int,void const
   *,unsigned int) */

void __thiscall
ImagingEngine::VertexBuffer::SetVertexData
          (VertexBuffer *this,uint param_1,void *param_2,uint param_3)

{
  DXVertexBuffer *pDVar1;
  
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(int *)&this->field_0x8 == 0) {
    pDVar1 = BasePrivate::New(0x14,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      *(undefined4 *)pDVar1->pad_0x0 = **(undefined4 **)&this->field_0x4;
      *(undefined4 *)((int)pDVar1->pad_0x0 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((int)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
    }
    Base::Ptr<ImagingEngine::DXVertexBuffer>::operator=
              ((Ptr<ImagingEngine::DXVertexBuffer> *)&this->field_0x8,pDVar1);
  }
  DXVertexBuffer::SetVertexData
            (*(DXVertexBuffer **)&this->field_0x8,param_1 << 8 | 2,param_2,param_3,param_1 * 8 + 0xc
            );
  return;
}

// ==========================================================================
// ImagingEngine::VertexBuffer::`scalar_deleting_destructor'
// Address: 100f0ff0   Size: 89 bytes
// Mangled: ??_GVertexBuffer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::VertexBuffer::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::VertexBuffer::_scalar_deleting_destructor_(VertexBuffer *this,uint param_1)

{
  void *pvVar1;
  
  this->vftable = (VertexBuffer_vtbl *)&_vftable_;
  pvVar1 = *(void **)&this->field_0x8;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      BasePrivate::Delete(*(void **)((int)pvVar1 + 0x10));
      *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    }
    operator_delete(pvVar1,0x14);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VertexBuffer::Create
// Address: 100f1090   Size: 146 bytes
// Mangled: ?Create@VertexBuffer@ImagingEngine@@SGXPAVImagingDevice@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::VertexBuffer::Create(class
   ImagingEngine::ImagingDevice *,class ImagingEngine::VertexBuffer * *) */

void ImagingEngine::VertexBuffer::Create(ImagingDevice *param_1,VertexBuffer **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x18,true);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = 0;
    piVar2[3] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar2[4] = 0;
    *piVar2 = (int)&NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__VertexBuffer__;
    piVar2[3] = (int)&NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
                      _vftable__for__Base__RefCountBase__;
    piVar2[5] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar3 = piVar2;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  piVar2[1] = in_ECX;
  *in_EDX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  return;
}

