// Caver::WeaponTrail::WeaponTrail()
// source: libswordigo_v1.4.12.so.c:193258-193273 (impl)
// address: 0x0022c7a9
void __thiscall Caver::WeaponTrail::WeaponTrail(WeaponTrail *this)

{
  undefined8 uVar1;
  
  uVar1 = NEON_fmov(0x3f800000,4);
  this[0x24] = (WeaponTrail)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0x3f80000000ffffff;
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::WeaponTrail::InitWithMaxSegments(int)
// source: libswordigo_v1.4.12.so.c:193279-193305 (impl)
// address: 0x0022c7cb
void __thiscall Caver::WeaponTrail::InitWithMaxSegments(WeaponTrail *this,int param_1)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  
  *(undefined4 *)(this + 0x20) = 0x20;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)(param_1 << 1);
  uVar4 = -(ulong)((param_1 & 0x7fffffffU) >> 0x1e) & 0xffffffe000000000 |
          (ulong)(uint)(param_1 << 1) << 5;
  if (SUB168(auVar1 * ZEXT816(0x20),8) != 0) {
    uVar4 = 0xffffffffffffffff;
  }
  *(int *)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  pvVar2 = operator_new__(uVar4);
  pvVar3 = *(void **)(this + 0x18);
  *(void **)(this + 0x18) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    return;
  }
  return;
}


// Caver::WeaponTrail::Clear()
// source: libswordigo_v1.4.12.so.c:193311-193317 (impl)
// address: 0x0022c807
void __thiscall Caver::WeaponTrail::Clear(WeaponTrail *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::WeaponTrail::AddSegment(Caver::Vector3 const&, Caver::Vector3 const&, float)
// source: libswordigo_v1.4.12.so.c:193323-193436 (impl)
// address: 0x0022c811
void __thiscall
Caver::WeaponTrail::AddSegment(WeaponTrail *this,Vector3 *param_1,Vector3 *param_2,float param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 local_60;
  undefined4 uStack_5c;
  Color local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  Color local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar10 = *(int *)(this + 4);
  if (iVar10 == *(int *)this) {
    uVar2 = iVar10 - 1;
    *(uint *)(this + 4) = uVar2;
    memmove(*(void **)(this + 0x18),(void *)((long)*(void **)(this + 0x18) + 0x40),
            -(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xffffffe000000000 | (ulong)(uVar2 * 2) << 5);
    iVar10 = *(int *)(this + 4);
  }
  fVar11 = *(float *)(this + 0x30);
  fVar12 = (float)NEON_ucvtf((uint)(byte)this[8]);
  fVar13 = (float)NEON_ucvtf((uint)(byte)this[9]);
  uVar2 = (uint)(fVar11 * fVar12);
  fVar12 = (float)NEON_ucvtf((uint)(byte)this[10]);
  fVar14 = (float)NEON_ucvtf((uint)(byte)this[0xb]);
  uVar4 = (uint)(fVar11 * fVar13);
  if (0xfe < (int)uVar2) {
    uVar2 = 0xffffffff;
  }
  uVar6 = (uint)(fVar11 * fVar12);
  uVar8 = (uint)(fVar11 * fVar14);
  if (0xfe < (int)uVar4) {
    uVar4 = 0xffffffff;
  }
  if (0xfe < (int)uVar6) {
    uVar6 = 0xffffffff;
  }
  if (0xfe < (int)uVar8) {
    uVar8 = 0xffffffff;
  }
  uVar2 = (uint)((float)(uVar2 & 0xff) * param_3);
  uVar4 = (uint)((float)(uVar4 & 0xff) * param_3);
  uVar6 = (uint)((float)(uVar6 & 0xff) * param_3);
  if (0xfe < (int)uVar2) {
    uVar2 = 0xffffffff;
  }
  uVar8 = (uint)((float)(uVar8 & 0xff) * param_3);
  local_50 = SUB41(uVar2,0);
  if (0xfe < (int)uVar4) {
    uVar4 = 0xffffffff;
  }
  if (0xfe < (int)uVar6) {
    uVar6 = 0xffffffff;
  }
  local_4f = (undefined1)uVar4;
  local_4e = (undefined1)uVar6;
  if (0xfe < (int)uVar8) {
    uVar8 = 0xffffffff;
  }
  local_4d = (undefined1)uVar8;
  iVar3 = (int)((float)(uVar2 & 0xff) * 0.5);
  iVar5 = (int)((float)(uVar4 & 0xff) * 0.5);
  if (0xfe < iVar3) {
    iVar3 = 0xff;
  }
  iVar7 = (int)((float)(uVar6 & 0xff) * 0.5);
  if (0xfe < iVar5) {
    iVar5 = 0xff;
  }
  iVar9 = (int)((float)(uVar8 & 0xff) * 0.5);
  local_58 = SUB41(iVar3,0);
  if (0xfe < iVar7) {
    iVar7 = 0xff;
  }
  local_57 = (undefined1)iVar5;
  if (0xfe < iVar9) {
    iVar9 = 0xff;
  }
  local_56 = (undefined1)iVar7;
  local_55 = (undefined1)iVar9;
  local_60 = *(undefined4 *)(this + 0x38);
  uStack_5c = 0;
  SetVertex(this,iVar10 << 1,param_1,&local_58,(Vector2 *)&local_60);
  local_60 = *(undefined4 *)(this + 0x38);
  uStack_5c = 0x3f800000;
  SetVertex(this,iVar10 << 1 | 1,param_2,&local_50,(Vector2 *)&local_60);
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::WeaponTrail::RemoveSegmentsFromBeginning(int)
// source: libswordigo_v1.4.12.so.c:193442-193453 (impl)
// address: 0x0022c8d1
void __thiscall Caver::WeaponTrail::RemoveSegmentsFromBeginning(WeaponTrail *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 4) - param_1;
  *(uint *)(this + 4) = uVar1;
  memmove(*(void **)(this + 0x18),
          (void *)((long)*(void **)(this + 0x18) + (long)(param_1 << 1) * 0x20),
          -(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xffffffe000000000 | (ulong)(uVar1 * 2) << 5);
  return;
}


// Caver::WeaponTrail::FadeOut(float)
// source: libswordigo_v1.4.12.so.c:193537-193543 (impl)
// address: 0x0022c981
void __thiscall Caver::WeaponTrail::FadeOut(WeaponTrail *this,float param_1)

{
  this[0x24] = (WeaponTrail)0x1;
  *(float *)(this + 0x28) = param_1;
  return;
}


// Caver::WeaponTrail::FadeIn(float)
// source: libswordigo_v1.4.12.so.c:193549-193555 (impl)
// address: 0x0022c989
void __thiscall Caver::WeaponTrail::FadeIn(WeaponTrail *this,float param_1)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x34) = param_1;
  return;
}


// Caver::WeaponTrail::Update(float)
// source: libswordigo_v1.4.12.so.c:193561-193662 (impl)
// address: 0x0022c991
void __thiscall Caver::WeaponTrail::Update(WeaponTrail *this,float param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar8 = *(int *)(this + 4);
  if (iVar8 != 0) {
    if ((*(float *)(this + 0x30) < 0.999) &&
       (fVar9 = *(float *)(this + 0x30) + param_1 / *(float *)(this + 0x34),
       *(float *)(this + 0x30) = fVar9, 0.999 <= fVar9)) {
      *(undefined4 *)(this + 0x30) = 0x3f800000;
    }
    if (this[0x24] == (WeaponTrail)0x0) {
      fVar9 = 0.0;
    }
    else {
      fVar10 = *(float *)(this + 0x28);
      if (0.01 <= fVar10) {
        fVar9 = param_1 / fVar10 + 0.0;
      }
      else {
        iVar8 = 0;
        *(undefined4 *)(this + 0x28) = 0;
        *(undefined4 *)(this + 4) = 0;
        *(undefined4 *)(this + 0x30) = 0;
        this[0x24] = (WeaponTrail)0x0;
        fVar10 = 0.0;
        fVar9 = 0.0;
      }
      *(float *)(this + 0x28) = fVar10 - param_1;
    }
    if (0.001 < *(float *)(this + 0x2c)) {
      fVar9 = fVar9 + param_1 / *(float *)(this + 0x2c);
    }
    if ((0.0001 < fVar9) && (0 < iVar8)) {
      lVar3 = 0;
      lVar4 = 0;
      uVar7 = 0;
      do {
        lVar1 = *(long *)(this + 0x18) + lVar3;
        fVar11 = *(float *)(lVar1 + 0x1c) - fVar9;
        fVar12 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 0x18));
        fVar10 = 0.0;
        if (0.001 <= fVar11) {
          fVar10 = fVar11;
        }
        fVar13 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 0x19));
        fVar14 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 0x1a));
        uVar5 = (uint)(fVar10 * fVar12);
        fVar12 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 0x1b));
        uVar6 = (uint)(fVar10 * fVar13);
        uVar2 = (uint)lVar4;
        if (0.001 <= fVar11) {
          uVar2 = uVar7;
        }
        *(float *)(lVar1 + 0x1c) = fVar10;
        uVar7 = (uint)(fVar10 * fVar14);
        if (0xfe < (int)uVar5) {
          uVar5 = 0xff;
        }
        iVar8 = (int)(fVar10 * fVar12);
        if (0xfe < (int)uVar6) {
          uVar6 = 0xff;
        }
        if (0xfe < (int)uVar7) {
          uVar7 = 0xff;
        }
        if (0xfe < iVar8) {
          iVar8 = 0xff;
        }
        *(uint *)(lVar1 + 0xc) =
             uVar5 & 0xff | (uVar6 & 0xff) << 8 | (uVar7 & 0xff) << 0x10 | iVar8 << 0x18;
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x20;
        uVar7 = uVar2;
      } while (lVar4 < (long)*(int *)(this + 4) * 2);
      if (1 < (int)uVar2) {
        uVar7 = *(int *)(this + 4) - (uVar2 >> 1);
        *(uint *)(this + 4) = uVar7;
        memmove(*(void **)(this + 0x18),
                (void *)((long)*(void **)(this + 0x18) + (long)(int)(uVar2 & 0xfffffffe) * 0x20),
                -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xffffffe000000000 |
                (ulong)(uVar7 * 2) << 5);
        return;
      }
    }
  }
  return;
}


