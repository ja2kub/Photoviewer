// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VertexBuffer
#include "../compat.h"

// ==========================================================================
// VertexBuffer__SetVertexData
// Address: 1005b4d0   Size: 143 bytes
// Mangled: ?SetVertexData@VertexBuffer@ImagingEngine@@QAEXIPBXI@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_VertexBuffer_SetVertexData(unsigned int,void const
   *,unsigned int) */

void __thiscall
ImagingEngine_VertexBuffer_SetVertexData
          (VertexBuffer *self,uint param_1,void *param_2,uint param_3)

{
  DXVertexBuffer *pDVar1;
  
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(int *)&self->field_0x8 == 0) {
    pDVar1 = BasePrivate__New(0x14,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      *(undefined4 *)pDVar1->pad_0x0 = **(undefined4 **)&self->field_0x4;
      *(undefined4 *)((int)pDVar1->pad_0x0 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((int)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
    }
    Base__Ptr_ImagingEngine_DXVertexBuffer____operator_assign((Ptr_ImagingEngine_DXVertexBuffer *)&self->field_0x8,pDVar1);
  }
  DXVertexBuffer__SetVertexData
            (*(DXVertexBuffer **)&self->field_0x8,param_1 << 8 | 2,param_2,param_3,param_1 * 8 + 0xc
            );
  return;
}

// ==========================================================================
// ImagingEngine__VertexBuffer__GhidraQ_scalar_deleting_destructor
// Address: 100f0ff0   Size: 89 bytes
// Mangled: ??_GVertexBuffer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__VertexBuffer__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__VertexBuffer___scalar_deleting_destructor_(VertexBuffer *self,uint param_1)

{
  void *pvVar1;
  
  self->vftable = (VertexBuffer_vtbl *)&_vftable_;
  pvVar1 = *(void **)&self->field_0x8;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      BasePrivate__Delete(*(void **)((int)pvVar1 + 0x10));
      *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    }
    operator_delete(pvVar1,0x14);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// VertexBuffer__Create
// Address: 100f1090   Size: 146 bytes
// Mangled: ?Create@VertexBuffer@ImagingEngine@@SGXPAVImagingDevice@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_VertexBuffer_Create(class
   ImagingDevice *,class VertexBuffer * *) */

void ImagingEngine_VertexBuffer_Create(ImagingDevice *param_1,VertexBuffer **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar3;
  
  piVar2 = BasePrivate__New(0x18,true);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = 0;
    piVar2[3] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar2[4] = 0;
    *piVar2 = (int)&_vftable_;
    piVar2[3] = (int)&_vftable_;
    piVar2[5] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar3 = piVar2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  piVar2[1] = in_ECX;
  *in_EDX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar2);
  return;
}

