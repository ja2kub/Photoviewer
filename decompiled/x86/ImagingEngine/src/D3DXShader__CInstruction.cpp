// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CInstruction
#include "../types.h"

// ==========================================================================
// D3DXShader::CInstruction::`scalar_deleting_destructor'
// Address: 10148c22   Size: 23 bytes
// Mangled: ??_GCInstruction@D3DXShader@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXShader::CInstruction::`scalar deleting destructor'(unsigned int) */

void * __thiscall
D3DXShader::CInstruction::_scalar_deleting_destructor_(CInstruction *this,uint param_1)

{
  if (this != (CInstruction *)0x0) {
    *(CInstruction **)&this->field_0x70 = s_pFree;
    s_pFree = this;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CInstruction::CInstruction
// Address: 1018ffb2   Size: 54 bytes
// Mangled: ??0CInstruction@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CInstruction::CInstruction(void) */

CInstruction * __thiscall D3DXShader::CInstruction::CInstruction(CInstruction *this)

{
  *(undefined4 *)&this->field_0x30 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0xffffffff;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CInstruction::Initialize
// Address: 1018ffee   Size: 571 bytes
// Mangled: ?Initialize@CInstruction@D3DXShader@@QAEJKIIH@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CInstruction::Initialize(unsigned long,unsigned int,unsigned
   int,int) */

long __thiscall
D3DXShader::CInstruction::Initialize
          (CInstruction *this,ulong param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint unaff_EDI;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  
  uVar4 = param_1 & 0xfffff;
  *(ulong *)this->pad_0x0 = param_1;
  *(uint *)(this->pad_0x0 + 4) = param_2;
  *(uint *)((int)&this->field_0x8 + 4) = param_3;
  if (param_4 == 0) {
    uVar3 = param_1 & 0xf0000000;
    if (uVar3 == 0) {
      uVar6 = 0;
      param_3 = 0;
      goto LAB_10190173;
    }
    if (uVar3 == 0x10000000) goto LAB_10190147;
    if (uVar3 == 0x20000000) {
      uVar6 = uVar4 * 2;
LAB_10190149:
      param_3 = uVar4;
    }
    else {
      if (uVar3 == 0x30000000) {
        uVar6 = uVar4 * 3;
        goto LAB_10190149;
      }
      if (uVar3 == 0x40000000) {
        uVar6 = uVar4 << 2;
        goto LAB_10190149;
      }
      uVar6 = param_2;
      if (uVar3 == 0x50000000) {
        uVar3 = param_1 & 0xfff00000;
        if (uVar3 != 0x50000000) {
          if (uVar3 != 0x50100000) {
            if (uVar3 == 0x50200000) goto LAB_10190159;
            if (uVar3 != 0x50300000) goto LAB_10190173;
          }
LAB_10190147:
          uVar6 = uVar4;
          goto LAB_10190149;
        }
        uVar4 = uVar4 * 2;
        uVar6 = uVar4;
        if (param_3 == 0xffffffff) {
LAB_10190159:
          param_3 = 1;
          uVar6 = uVar4;
        }
      }
      else if (uVar3 == 0x60000000) {
        uVar4 = param_1 & 0xfff00000;
        if (uVar4 < 0x60a00001) {
          if (uVar4 != 0x60a00000) {
            if (uVar4 < 0x60500001) {
              if ((uVar4 == 0x60500000) || (uVar4 == 0x60000000)) {
                uVar6 = 4;
                goto LAB_101900b6;
              }
              if (((uVar4 != 0x60100000) && (uVar4 != 0x60200000)) && (uVar4 != 0x60300000)) {
                bVar5 = uVar4 == 0x60400000;
                goto LAB_101900aa;
              }
            }
            else if (((uVar4 != 0x60600000) && (uVar4 != 0x60700000)) && (uVar4 != 0x60800000)) {
              bVar5 = uVar4 == 0x60900000;
LAB_101900aa:
              if (!bVar5) goto LAB_10190173;
            }
            goto LAB_101900b0;
          }
LAB_101900db:
          uVar6 = 6;
        }
        else {
          if (uVar4 < 0x60f00001) {
            if (uVar4 == 0x60f00000) goto LAB_101900db;
            if (uVar4 == 0x60b00000) goto LAB_10190106;
            if ((uVar4 != 0x60c00000) && (uVar4 != 0x60d00000)) {
              bVar5 = uVar4 == 0x60e00000;
              goto LAB_101900aa;
            }
          }
          else {
            if (uVar4 == 0x61000000) {
LAB_10190106:
              uVar6 = 0xc;
              goto LAB_101900b6;
            }
            if ((uVar4 != 0x61100000) && (uVar4 != 0x61200000)) {
              bVar5 = uVar4 == 0x61300000;
              goto LAB_101900aa;
            }
          }
LAB_101900b0:
          uVar6 = 8;
        }
LAB_101900b6:
        param_3 = 4;
      }
    }
LAB_10190173:
    param_2 = *(uint *)(this->pad_0x0 + 4);
    if (*(uint *)(this->pad_0x0 + 4) == 0xffffffff) {
      *(uint *)(this->pad_0x0 + 4) = uVar6;
      param_2 = uVar6;
    }
    uVar4 = *(uint *)((int)&this->field_0x8 + 4);
    if (uVar4 == 0xffffffff) {
      *(uint *)((int)&this->field_0x8 + 4) = param_3;
      uVar4 = param_3;
    }
    if ((((param_2 != uVar6) || (uVar4 != param_3)) || (param_2 == 0xffffffff)) ||
       (uVar4 == 0xffffffff)) {
      return -0x7fffbffb;
    }
  }
  if (param_2 < 9) {
    *(undefined8 **)&this->field_0x8 = &this->field_0x40;
LAB_101901c2:
    if (*(uint *)((int)&this->field_0x8 + 4) < 5) {
      *(undefined8 **)&this->field_0x10 = &this->field_0x60;
    }
    else {
      puVar1 = Alloc(unaff_EDI);
      *(uint **)&this->field_0x10 = puVar1;
      if (puVar1 == (uint *)0x0) goto LAB_1019021e;
    }
    memset(*(void **)&this->field_0x8,0xff,*(int *)(this->pad_0x0 + 4) << 2);
    memset(*(void **)&this->field_0x10,0xff,*(int *)((int)&this->field_0x8 + 4) << 2);
    *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
    *(undefined4 *)&this->field_0x28 = 0;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    *(undefined4 *)&this->field_0x38 = 0;
    *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
    lVar2 = 0;
  }
  else {
    puVar1 = Alloc(unaff_EDI);
    *(uint **)&this->field_0x8 = puVar1;
    if (puVar1 != (uint *)0x0) goto LAB_101901c2;
LAB_1019021e:
    lVar2 = -0x7ff8fff2;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CInstruction::Initialize
// Address: 1019022f   Size: 181 bytes
// Mangled: ?Initialize@CInstruction@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CInstruction::Initialize(class D3DXShader::CInstruction *) */

long __thiscall D3DXShader::CInstruction::Initialize(CInstruction *this,CInstruction *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint unaff_EDI;
  
  if (param_1 == (CInstruction *)0x0) {
    return -0x7fffbffb;
  }
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  if (*(uint *)(this->pad_0x0 + 4) < *(uint *)(param_1->pad_0x0 + 4)) {
    if (*(uint *)(param_1->pad_0x0 + 4) < 9) {
      *(undefined8 **)&this->field_0x8 = &this->field_0x40;
      goto LAB_1019026e;
    }
    puVar4 = Alloc(unaff_EDI);
    *(uint **)&this->field_0x8 = puVar4;
    if (puVar4 != (uint *)0x0) goto LAB_1019026e;
LAB_101902dd:
    lVar3 = -0x7ff8fff2;
  }
  else {
LAB_1019026e:
    iVar1 = *(int *)(param_1->pad_0x0 + 4);
    *(int *)(this->pad_0x0 + 4) = iVar1;
    memcpy(*(void **)&this->field_0x8,*(void **)&param_1->field_0x8,iVar1 << 2);
    uVar2 = *(uint *)((int)&param_1->field_0x8 + 4);
    if (*(uint *)((int)&this->field_0x8 + 4) < uVar2) {
      if (uVar2 < 5) {
        *(undefined8 **)&this->field_0x10 = &this->field_0x60;
      }
      else {
        puVar4 = Alloc(unaff_EDI);
        *(uint **)&this->field_0x10 = puVar4;
        if (puVar4 == (uint *)0x0) goto LAB_101902dd;
      }
    }
    iVar1 = *(int *)((int)&param_1->field_0x8 + 4);
    *(int *)((int)&this->field_0x8 + 4) = iVar1;
    memcpy(*(void **)&this->field_0x10,*(void **)&param_1->field_0x10,iVar1 << 2);
    *(undefined4 *)((int)&this->field_0x20 + 4) = *(undefined4 *)((int)&param_1->field_0x20 + 4);
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)&param_1->field_0x28;
    *(undefined4 *)&this->field_0x30 = *(undefined4 *)&param_1->field_0x30;
    *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)((int)&param_1->field_0x38 + 4);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CInstruction::Instance
// Address: 101902ea   Size: 31 bytes
// Mangled: ?Instance@CInstruction@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CInstruction::Instance(class D3DXShader::CInstruction *) */

long __thiscall D3DXShader::CInstruction::Instance(CInstruction *this,CInstruction *param_1)

{
  long lVar1;
  
  if (param_1 == (CInstruction *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)((int)&param_1->field_0x38 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CInstruction::GetInputs
// Address: 1019030f   Size: 61 bytes
// Mangled: ?GetInputs@CInstruction@D3DXShader@@QAEIIPAPAI@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CInstruction::GetInputs(unsigned int,unsigned int *
   *) */

uint __thiscall D3DXShader::CInstruction::GetInputs(CInstruction *this,uint param_1,uint **param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfffff;
  if (*(uint *)(this->pad_0x0 + 4) < uVar1 * param_1 + uVar1) {
    if (param_2 != (uint **)0x0) {
      *param_2 = (uint *)0x0;
    }
    uVar1 = 0;
  }
  else if (param_2 != (uint **)0x0) {
    *param_2 = (uint *)(*(int *)&this->field_0x8 + uVar1 * param_1 * 4);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CInstruction::GetOutputs
// Address: 10190352   Size: 83 bytes
// Mangled: ?GetOutputs@CInstruction@D3DXShader@@QAEIIPAPAI@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CInstruction::GetOutputs(unsigned int,unsigned int *
   *) */

uint __thiscall D3DXShader::CInstruction::GetOutputs(CInstruction *this,uint param_1,uint **param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)this->pad_0x0;
  uVar1 = uVar2 & 0xfff00000;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (uVar1 == 0x50000000) {
LAB_10190392:
      return *(uint *)((int)&this->field_0x8 + 4);
    }
    if (uVar1 == 0x50200000) {
      uVar2 = 1;
    }
    else {
      if (uVar1 == 0x70800000) goto LAB_10190392;
      if ((uVar2 & 0xf0000000) == 0x60000000) {
        uVar2 = 4;
      }
      else {
        uVar2 = uVar2 & 0xfffff;
      }
    }
  }
  if (*(uint *)((int)&this->field_0x8 + 4) < uVar2) {
    return 0;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CInstruction::IsSpecial
// Address: 101903ab   Size: 54 bytes
// Mangled: ?IsSpecial@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsSpecial(void) */

int __thiscall D3DXShader::CInstruction::IsSpecial(CInstruction *this)

{
  uint uVar1;
  
  if ((((*(uint *)this->pad_0x0 & 0xf0000000) == 0x60000000) ||
      (uVar1 = *(uint *)this->pad_0x0 & 0xfff00000, uVar1 == 0x50100000)) || (uVar1 == 0x50200000))
  {
    return 1;
  }
  return (uint)(uVar1 == 0x50300000);
}

// ==========================================================================
// D3DXShader::CInstruction::IsScalar
// Address: 101903e7   Size: 48 bytes
// Mangled: ?IsScalar@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsScalar(void) */

int __thiscall D3DXShader::CInstruction::IsScalar(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (((uVar1 == 0x10300000) || (uVar1 == 0x10500000)) || (uVar1 == 0x10600000)) {
    return 1;
  }
  return (uint)(uVar1 == 0x10700000);
}

// ==========================================================================
// D3DXShader::CInstruction::IsSymetric
// Address: 1019041d   Size: 56 bytes
// Mangled: ?IsSymetric@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsSymetric(void) */

int __thiscall D3DXShader::CInstruction::IsSymetric(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if ((((uVar1 == 0x20000000) || (uVar1 == 0x20100000)) || (uVar1 == 0x20400000)) ||
     (uVar1 == 0x20500000)) {
    return 1;
  }
  return (uint)(uVar1 == 0x50000000);
}

// ==========================================================================
// D3DXShader::CInstruction::IsCopy
// Address: 1019045b   Size: 64 bytes
// Mangled: ?IsCopy@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsCopy(void) */

int __thiscall D3DXShader::CInstruction::IsCopy(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if ((((uVar1 == 0x10000000) || (uVar1 == 0x10100000)) || (uVar1 == 0x11200000)) ||
     ((uVar1 == 0x20700000 || (uVar1 == 0x20800000)))) {
    return 1;
  }
  return (uint)(uVar1 == 0x20900000);
}

// ==========================================================================
// D3DXShader::CInstruction::IsMacro
// Address: 101904a1   Size: 102 bytes
// Mangled: ?IsMacro@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsMacro(void) */

int __thiscall D3DXShader::CInstruction::IsMacro(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x70700001) {
    if ((((uVar1 != 0x70700000) && (uVar1 != 0x50300000)) &&
        ((uVar1 != 0x70100000 && ((uVar1 != 0x70200000 && (uVar1 != 0x70500000)))))) &&
       (uVar1 != 0x70600000)) {
      return 0;
    }
  }
  else if (((uVar1 != 0x70b00000) && (uVar1 != 0x70c00000)) && (uVar1 != 0x70d00000)) {
    return (uint)(uVar1 == 0x71000000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CInstruction::IsLoop
// Address: 1019050d   Size: 157 bytes
// Mangled: ?IsLoop@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsLoop(void) */

int __thiscall D3DXShader::CInstruction::IsLoop(CInstruction *this)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x74200001) {
    if (uVar1 != 0x74200000) {
      if (uVar1 < 0x11500001) {
        if (uVar1 == 0x11500000) {
          return 1;
        }
        if (uVar1 == 0x11100000) {
          return 1;
        }
        if (uVar1 == 0x11200000) {
          return 1;
        }
        if (uVar1 == 0x11300000) {
          return 1;
        }
        bVar2 = uVar1 == 0x11400000;
      }
      else {
        if (uVar1 == 0x20800000) {
          return 1;
        }
        if (uVar1 == 0x20900000) {
          return 1;
        }
        bVar2 = uVar1 == 0x74100000;
      }
      if (!bVar2) {
        return 0;
      }
    }
  }
  else if ((((uVar1 != 0x74300000) && (uVar1 != 0x74400000)) && (uVar1 != 0x74500000)) &&
          (((uVar1 != 0x74600000 && (uVar1 != 0x74700000)) && (uVar1 != 0x74a00000)))) {
    return (uint)(uVar1 == 0x74b00000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CInstruction::IsEndIf
// Address: 101905b0   Size: 30 bytes
// Mangled: ?IsEndIf@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsEndIf(void) */

int __thiscall D3DXShader::CInstruction::IsEndIf(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (uVar1 == 0x20700000) {
    return 1;
  }
  return (uint)(uVar1 == 0x73400000);
}

// ==========================================================================
// D3DXShader::CInstruction::IsFlowControl
// Address: 101905d4   Size: 397 bytes
// Mangled: ?IsFlowControl@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsFlowControl(void) */

int __thiscall D3DXShader::CInstruction::IsFlowControl(CInstruction *this)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x73800001) {
    if (uVar1 == 0x73800000) {
      return 1;
    }
    if (uVar1 < 0x20900001) {
      if (uVar1 == 0x20900000) {
        return 1;
      }
      if (uVar1 < 0x11400001) {
        if (uVar1 == 0x11400000) {
          return 1;
        }
        if (uVar1 == 0x10f00000) {
          return 1;
        }
        if (uVar1 == 0x11100000) {
          return 1;
        }
        if (uVar1 == 0x11200000) {
          return 1;
        }
        bVar2 = uVar1 == 0x11300000;
      }
      else {
        if (uVar1 == 0x11500000) {
          return 1;
        }
        if (uVar1 == 0x20700000) {
          return 1;
        }
        bVar2 = uVar1 == 0x20800000;
      }
    }
    else if (uVar1 < 0x73400001) {
      if (uVar1 == 0x73400000) {
        return 1;
      }
      if (uVar1 == 0x73000000) {
        return 1;
      }
      if (uVar1 == 0x73100000) {
        return 1;
      }
      if (uVar1 == 0x73200000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73300000;
    }
    else {
      if (uVar1 == 0x73500000) {
        return 1;
      }
      if (uVar1 == 0x73600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73700000;
    }
  }
  else if (uVar1 < 0x74100001) {
    if (uVar1 == 0x74100000) {
      return 1;
    }
    if (uVar1 < 0x73d00001) {
      if (uVar1 == 0x73d00000) {
        return 1;
      }
      if (uVar1 == 0x73900000) {
        return 1;
      }
      if (uVar1 == 0x73a00000) {
        return 1;
      }
      if (uVar1 == 0x73b00000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73c00000;
    }
    else {
      if (uVar1 == 0x73e00000) {
        return 1;
      }
      if (uVar1 == 0x73f00000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74000000;
    }
  }
  else {
    if (0x74600000 < uVar1) {
      if (uVar1 == 0x74700000) {
        return 1;
      }
      if (uVar1 == 0x74a00000) {
        return 1;
      }
      return (uint)(uVar1 == 0x74b00000);
    }
    if (uVar1 == 0x74600000) {
      return 1;
    }
    if (uVar1 == 0x74200000) {
      return 1;
    }
    if (uVar1 == 0x74300000) {
      return 1;
    }
    if (uVar1 == 0x74400000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74500000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CInstruction::IsGradient
// Address: 10190767   Size: 134 bytes
// Mangled: ?IsGradient@CInstruction@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CInstruction::IsGradient(void) */

int __thiscall D3DXShader::CInstruction::IsGradient(CInstruction *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x60800001) {
    if (((uVar1 != 0x60800000) && (uVar1 != 0x10d00000)) &&
       ((uVar1 != 0x10e00000 &&
        ((((uVar1 != 0x60000000 && (uVar1 != 0x60200000)) && (uVar1 != 0x60300000)) &&
         ((uVar1 != 0x60500000 && (uVar1 != 0x60700000)))))))) {
      return 0;
    }
  }
  else if ((((uVar1 != 0x60a00000) && (uVar1 != 0x60c00000)) && (uVar1 != 0x60d00000)) &&
          ((uVar1 != 0x60f00000 && (uVar1 != 0x61100000)))) {
    return (uint)(uVar1 == 0x61200000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CInstruction::Alloc
// Address: 101907f3   Size: 18 bytes
// Mangled: ?Alloc@CInstruction@D3DXShader@@SGPAII@Z
// ==========================================================================
/* public: static unsigned int * __stdcall D3DXShader::CInstruction::Alloc(unsigned int) */

uint * D3DXShader::CInstruction::Alloc(uint param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)D3DXCore::CAlloc::Alloc(s_pAlloc,in_ECX << 2,0x10);
  return puVar1;
}

// ==========================================================================
// D3DXShader::CInstruction::operator_new
// Address: 1019080b   Size: 35 bytes
// Mangled: ??2CInstruction@D3DXShader@@SGPAXIABVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* public: static void * __stdcall D3DXShader::CInstruction::operator new(unsigned int,class
   D3DX9MEMORY::CD3DXNEW const &) */

void * D3DXShader::CInstruction::operator_new(uint param_1,CD3DXNEW *param_2)

{
  CInstruction *pCVar1;
  uchar *puVar2;
  
  pCVar1 = s_pFree;
  if (s_pFree == (CInstruction *)0x0) {
    puVar2 = D3DXCore::CAlloc::Alloc(s_pAlloc,0x74,0x10);
    return puVar2;
  }
  s_pFree = *(CInstruction **)&s_pFree->field_0x70;
  return pCVar1;
}

