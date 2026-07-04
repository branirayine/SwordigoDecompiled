// Caver::PortalEffectComponent::Create()
// source: libswordigo_v1.4.12.so.c:99478-99486 (impl)
PortalEffectComponent * Caver::PortalEffectComponent::Create(void)

{
  PortalEffectComponent *this;
  
  this = operator_new(0x100);
  PortalEffectComponent(this);
  return this;
}


// Caver::PortalEffectComponent::PortalEffectComponent()
// source: libswordigo_v1.4.12.so.c:169950-170026 (impl)
// address: 0x0021c5d1
void __thiscall Caver::PortalEffectComponent::PortalEffectComponent(PortalEffectComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GlowComponent::GlowComponent((GlowComponent *)this);
  *(undefined ***)this = &PTR__PortalEffectComponent_007c3b30;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3c98;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3c58;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007c3d28;
  auVar6 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007c3cd8;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(long *)(this + 0xc0) = auVar6._8_8_;
  *(long *)(this + 0xb8) = auVar6._0_8_;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  FUN_00666bb8(local_58,0x6847f1,auStack_60);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_58,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  FUN_00666bb8(local_58,"textureMapping",auStack_60);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_58,(ComponentOutletBase *)(this + 0xa0),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PortalEffectComponent::InitWithComponent(Caver::PortalEffectComponent const*)
// source: libswordigo_v1.4.12.so.c:170032-170048 (impl)
// address: 0x0021c73d
void __thiscall
Caver::PortalEffectComponent::InitWithComponent
          (PortalEffectComponent *this,PortalEffectComponent *param_1)

{
  undefined8 uVar1;
  
  GlowComponent::InitWithComponent((GlowComponent *)this,(GlowComponent *)param_1);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(this + 0xb8) = uVar1;
  *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 200);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  return;
}


// Caver::PortalEffectComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:170411-170425 (impl)
// address: 0x0021ca69
void __thiscall
Caver::PortalEffectComponent::ValueForBindedProperty(PortalEffectComponent *this,int param_1)

{
  if (param_1 == 0x67) {
    BindingValue::ValueWithVector3((BindingValue *)(this + 200),(Vector3 *)0x67);
    return;
  }
  if (param_1 == 0x66) {
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0xb8),(FloatColor *)0x66);
    return;
  }
  GlowComponent::ValueForBindedProperty((int)this);
  return;
}


// Caver::PortalEffectComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:170451-170483 (impl)
// address: 0x0021ca99
void __thiscall
Caver::PortalEffectComponent::SetValueForBindedProperty
          (PortalEffectComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0x67) {
    BindingValue::Vector3Value();
    *(undefined8 *)(this + 200) = local_38;
    *(undefined4 *)(this + 0xd0) = uStack_30;
  }
  else if (param_1 == 0x66) {
    BindingValue::FloatColorValue();
    *(ulong *)(this + 0xc0) = CONCAT44(uStack_2c,uStack_30);
    *(undefined8 *)(this + 0xb8) = local_38;
    CreateVertices(this);
  }
  else {
    GlowComponent::SetValueForBindedProperty((GlowComponent *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PortalEffectComponent::CreateVertices()
// source: libswordigo_v1.4.12.so.c:170489-170803 (impl)
// address: 0x0021cb31
void __thiscall Caver::PortalEffectComponent::CreateVertices(PortalEffectComponent *this)

{
  bool bVar1;
  FastVector<> *this_00;
  FastVector<> *this_01;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  FloatColor *extraout_x1;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  float *pfVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0 [2];
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined2 local_90;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  lVar22 = *(long *)(this + 0x98);
  if (lVar22 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar22 = *(long *)(this + 0x98);
  }
  local_b0[0] = *(int *)(lVar22 + 0x70);
  puVar12 = *(undefined8 **)(lVar22 + 0x78);
  puVar9 = *(undefined8 **)(lVar22 + 0x80);
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  uVar11 = (long)puVar9 - (long)puVar12;
  puVar7 = (undefined8 *)0x0;
  if (uVar11 != 0) {
    if ((ulong)((long)uVar11 >> 3) >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    puVar7 = operator_new(uVar11);
    puVar12 = *(undefined8 **)(lVar22 + 0x78);
    puVar9 = *(undefined8 **)(lVar22 + 0x80);
  }
  local_98 = puVar7 + ((long)uVar11 >> 3);
  local_a0 = puVar7;
  if ((long)puVar9 - (long)puVar12 != 0) {
    uVar17 = (long)puVar9 + (-8 - (long)puVar12);
    uVar11 = (uVar17 >> 3) + 1;
    puVar14 = puVar7;
    if (uVar11 < 8) {
LAB_003aded8:
      do {
        puVar21 = puVar12 + 1;
        *puVar14 = *puVar12;
        puVar12 = puVar21;
        puVar14 = puVar14 + 1;
      } while (puVar9 != puVar21);
    }
    else {
      uVar19 = ((long)puVar9 - (long)puVar12) - 8U & 0xfffffffffffffff8;
      if ((puVar7 < (undefined8 *)((long)puVar12 + uVar19 + 4) &&
           puVar12 < (undefined8 *)((long)puVar7 + uVar19 + 4)) ||
         ((long)puVar7 + 4U < (long)puVar12 + uVar19 + 8 &&
          (long)puVar12 + 4U < (long)puVar7 + uVar19 + 8)) goto LAB_003aded8;
      uVar20 = uVar11 & 0x3ffffffffffffff8;
      puVar14 = puVar12 + 4;
      puVar21 = puVar7 + 4;
      uVar19 = uVar20;
      do {
        uVar29 = puVar14[-4];
        uVar31 = puVar14[-1];
        uVar30 = puVar14[-2];
        uVar33 = puVar14[1];
        uVar32 = *puVar14;
        uVar35 = puVar14[3];
        uVar34 = puVar14[2];
        uVar19 = uVar19 - 8;
        puVar21[-3] = puVar14[-3];
        puVar21[-4] = uVar29;
        puVar21[-1] = uVar31;
        puVar21[-2] = uVar30;
        puVar21[1] = uVar33;
        *puVar21 = uVar32;
        puVar21[3] = uVar35;
        puVar21[2] = uVar34;
        puVar14 = puVar14 + 8;
        puVar21 = puVar21 + 8;
      } while (uVar19 != 0);
      puVar12 = puVar12 + uVar20;
      puVar14 = puVar7 + uVar20;
      if (uVar11 != uVar20) goto LAB_003aded8;
    }
    local_a0 = (undefined8 *)((long)puVar7 + (uVar17 & 0xfffffffffffffff8) + 8);
  }
  local_90 = *(undefined2 *)(lVar22 + 0x90);
  local_a8 = puVar7;
  Polygon::SplitEdgesToMaxLength((Polygon *)local_b0,10.0);
  this_00 = (FastVector<> *)(this + 0xd8);
  iVar8 = local_b0[0] * 2 + 2;
  if (*(int *)(this + 0xdc) < iVar8) {
    FastVector<>::Resize(this_00,iVar8);
  }
  this_01 = (FastVector<> *)(this + 0xe8);
  if (*(int *)(this + 0xec) < local_b0[0] * 6) {
    FastVector<>::Resize(this_01,local_b0[0] * 6);
  }
  *(undefined4 *)this_00 = 0;
  *(undefined4 *)this_01 = 0;
  Polygon::Bounds();
  Color::FromFloatColor((Color *)(this + 0xb8),extraout_x1);
  if (-1 < local_b0[0]) {
    fVar23 = (float)local_c0 + (float)uStack_b8 * 0.5;
    fVar27 = (float)((ulong)local_c0 >> 0x20) + (float)((ulong)uStack_b8 >> 0x20) * 0.5;
    lVar22 = 0;
    fVar26 = -3.4028235e+38;
    do {
      uVar6 = local_c4;
      uVar29 = local_a8[lVar22];
      fVar28 = (float)((ulong)uVar29 >> 0x20);
      local_d0 = CONCAT44(fVar28 - fVar27,(float)uVar29 - fVar23);
      fVar24 = (float)Vector2::Angle((Vector2 *)&local_d0);
      fVar25 = fVar23 - (float)uVar29;
      fVar28 = fVar27 - fVar28;
      fVar28 = fVar25 * fVar25 + fVar28 * fVar28;
      fVar25 = SQRT(fVar28);
      if (NAN(fVar25)) {
        fVar25 = sqrtf(fVar28);
      }
      for (; fVar24 < fVar26; fVar24 = fVar24 + 6.2831855) {
      }
      if (lVar22 < local_b0[0]) {
        iVar18 = *(int *)(this + 0xe8);
        iVar8 = *(int *)(this + 0xec);
        if (iVar8 <= iVar18) {
          iVar8 = iVar8 * 2;
          if (iVar8 < 0xb) {
            iVar8 = 10;
          }
          FastVector<>::Resize(this_01,iVar8);
          iVar18 = *(int *)(this + 0xe8);
          iVar8 = *(int *)(this + 0xec);
        }
        lVar13 = *(long *)(this + 0xf0);
        iVar16 = iVar18 + 1;
        uVar4 = (ushort)(lVar22 << 1);
        *(ushort *)(lVar13 + (long)iVar18 * 2) = uVar4;
        *(int *)(this + 0xe8) = iVar16;
        if (iVar8 <= iVar16) {
          iVar8 = iVar8 * 2;
          if (iVar8 < 0xb) {
            iVar8 = 10;
          }
          FastVector<>::Resize(this_01,iVar8);
          lVar13 = *(long *)(this + 0xf0);
          iVar16 = *(int *)(this + 0xe8);
          iVar8 = *(int *)(this + 0xec);
        }
        iVar18 = iVar16 + 1;
        *(ushort *)(lVar13 + (long)iVar16 * 2) = uVar4 | 1;
        *(int *)this_01 = iVar18;
        if (iVar8 <= iVar18) {
          iVar8 = iVar8 * 2;
          if (iVar8 < 0xb) {
            iVar8 = 10;
          }
          FastVector<>::Resize(this_01,iVar8);
          iVar18 = *(int *)(this + 0xe8);
          lVar13 = *(long *)(this + 0xf0);
        }
        *(ushort *)(lVar13 + (long)iVar18 * 2) = uVar4 + 3;
        *(int *)this_01 = iVar18 + 1;
      }
      iVar8 = *(int *)(this + 0xd8);
      if (*(int *)(this + 0xdc) <= iVar8) {
        iVar8 = *(int *)(this + 0xdc) * 2;
        if (iVar8 < 0xb) {
          iVar8 = 10;
        }
        FastVector<>::Resize(this_00,iVar8);
        iVar8 = *(int *)this_00;
      }
      puVar12 = (undefined8 *)(*(long *)(this + 0xe0) + (long)iVar8 * 0x20);
      *puVar12 = CONCAT44(fVar27,fVar23);
      *(undefined4 *)(puVar12 + 1) = 0;
      *(undefined4 *)((long)puVar12 + 0x14) = uVar6;
      *(float *)(puVar12 + 3) = fVar24;
      *(undefined4 *)((long)puVar12 + 0x1c) = 0;
      iVar8 = *(int *)(this + 0xd8) + 1;
      *(int *)(this + 0xd8) = iVar8;
      if (*(int *)(this + 0xdc) <= iVar8) {
        iVar8 = *(int *)(this + 0xdc) * 2;
        if (iVar8 < 0xb) {
          iVar8 = 10;
        }
        FastVector<>::Resize(this_00,iVar8);
        iVar8 = *(int *)this_00;
      }
      puVar12 = (undefined8 *)(*(long *)(this + 0xe0) + (long)iVar8 * 0x20);
      *puVar12 = uVar29;
      *(undefined4 *)(puVar12 + 1) = 0;
      *(undefined4 *)((long)puVar12 + 0x14) = uVar6;
      *(float *)(puVar12 + 3) = fVar24;
      *(float *)((long)puVar12 + 0x1c) = fVar25;
      *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + 1;
      bVar1 = lVar22 < local_b0[0];
      lVar22 = lVar22 + 1;
      fVar26 = fVar24;
    } while (bVar1);
    if (0 < local_b0[0]) {
      lVar10 = *(long *)(this + 0xe0);
      lVar13 = 0;
      iVar8 = 0;
      lVar22 = 0;
      do {
        fVar26 = (float)AngleDifference(*(float *)(lVar10 + (lVar13 >> 0x1b | 0x20U) + 0x18),
                                        *(float *)(lVar10 + (long)(iVar8 + 3) * 0x20 + 0x18));
        lVar10 = *(long *)(this + 0xe0);
        lVar22 = lVar22 + 1;
        lVar2 = lVar10 + (long)iVar8 * 0x20;
        iVar8 = iVar8 + 2;
        lVar13 = lVar13 + 0x200000000;
        *(float *)(lVar2 + 0x18) = fVar26 * 0.5 + *(float *)(lVar2 + 0x18);
      } while (lVar22 < local_b0[0]);
    }
  }
  lVar22 = *(long *)(this + 0xb0);
  if (lVar22 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    lVar22 = *(long *)(this + 0xb0);
    if (lVar22 == 0) {
      fVar26 = 1.0;
      goto LAB_003ae234;
    }
  }
  fVar26 = 1.0 / *(float *)(lVar22 + 0x80);
LAB_003ae234:
  uVar3 = *(uint *)(this + 0xd8);
  uVar11 = (ulong)(int)uVar3;
  if (0 < (int)uVar3) {
    fVar27 = *(float *)(this + 0xf8);
    fVar23 = *(float *)(this + 0xfc);
    lVar22 = *(long *)(this + 0xe0);
    if (uVar3 < 3) {
      lVar10 = 0;
    }
    else {
      uVar17 = 2;
      if ((uVar11 & 1) != 0) {
        uVar17 = uVar11 & 1;
      }
      lVar10 = uVar11 - uVar17;
      puVar12 = (undefined8 *)(lVar22 + 0x18);
      lVar13 = lVar10;
      do {
        lVar13 = lVar13 + -2;
        *(ulong *)((long)puVar12 + -0xc) =
             CONCAT44(fVar26 * (((float)((ulong)*puVar12 >> 0x20) * 0.01) / 6.2831855) + fVar27,
                      fVar26 * ((float)*puVar12 / 6.2831855) + fVar23);
        *(ulong *)((long)puVar12 + 0x14) =
             CONCAT44(fVar26 * (((float)((ulong)puVar12[4] >> 0x20) * 0.01) / 6.2831855) + fVar27,
                      fVar26 * ((float)puVar12[4] / 6.2831855) + fVar23);
        puVar12 = puVar12 + 8;
      } while (lVar13 != 0);
    }
    lVar13 = uVar11 - lVar10;
    pfVar15 = (float *)(lVar22 + lVar10 * 0x20 + 0x10);
    do {
      lVar13 = lVar13 + -1;
      pfVar15[-1] = fVar26 * (pfVar15[2] / 6.2831855) + fVar23;
      *pfVar15 = fVar26 * ((pfVar15[3] * 0.01) / 6.2831855) + fVar27;
      pfVar15 = pfVar15 + 8;
    } while (lVar13 != 0);
  }
  if (local_a8 != (undefined8 *)0x0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PortalEffectComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:170848-170853 (impl)
// address: 0x0021cdb3
void Caver::PortalEffectComponent::PerformBindedAction(int param_1)

{
  GlowComponent::PerformBindedAction(param_1);
  return;
}


// Caver::PortalEffectComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:170871-170875 (impl)
// address: 0x0021cdbd
void Caver::PortalEffectComponent::Prepare(void)

{
  return;
}


// Caver::PortalEffectComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:170881-170960 (impl)
// address: 0x0021cdc1
void __thiscall Caver::PortalEffectComponent::Update(PortalEffectComponent *this,float param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = *(float *)(this + 0xf8) + *(float *)(this + 0xcc) * param_1;
  fVar9 = *(float *)(this + 0xfc) + *(float *)(this + 200) * param_1;
  fVar10 = 0.0;
  if (fVar11 <= 1.0) {
    fVar10 = fVar11;
  }
  fVar11 = 0.0;
  if (fVar9 <= 1.0) {
    fVar11 = fVar9;
  }
  *(float *)(this + 0xf8) = fVar10;
  *(float *)(this + 0xfc) = fVar11;
  if (*(int *)(this + 0xd8) < 1) {
    return;
  }
  lVar3 = *(long *)(this + 0xb0);
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    lVar3 = *(long *)(this + 0xb0);
    if (lVar3 == 0) {
      fVar10 = 1.0;
      goto LAB_003ae5bc;
    }
  }
  fVar10 = 1.0 / *(float *)(lVar3 + 0x80);
LAB_003ae5bc:
  uVar2 = *(uint *)(this + 0xd8);
  uVar4 = (ulong)(int)uVar2;
  if (0 < (int)uVar2) {
    fVar11 = *(float *)(this + 0xf8);
    fVar9 = *(float *)(this + 0xfc);
    lVar3 = *(long *)(this + 0xe0);
    if (uVar2 < 3) {
      lVar7 = 0;
    }
    else {
      uVar1 = 2;
      if ((uVar4 & 1) != 0) {
        uVar1 = uVar4 & 1;
      }
      lVar7 = uVar4 - uVar1;
      puVar8 = (undefined8 *)(lVar3 + 0x18);
      lVar5 = lVar7;
      do {
        lVar5 = lVar5 + -2;
        *(ulong *)((long)puVar8 + -0xc) =
             CONCAT44(fVar10 * (((float)((ulong)*puVar8 >> 0x20) * 0.01) / 6.2831855) + fVar11,
                      fVar10 * ((float)*puVar8 / 6.2831855) + fVar9);
        *(ulong *)((long)puVar8 + 0x14) =
             CONCAT44(fVar10 * (((float)((ulong)puVar8[4] >> 0x20) * 0.01) / 6.2831855) + fVar11,
                      fVar10 * ((float)puVar8[4] / 6.2831855) + fVar9);
        puVar8 = puVar8 + 8;
      } while (lVar5 != 0);
    }
    lVar5 = uVar4 - lVar7;
    pfVar6 = (float *)(lVar3 + lVar7 * 0x20 + 0x10);
    do {
      lVar5 = lVar5 + -1;
      pfVar6[-1] = fVar10 * (pfVar6[2] / 6.2831855) + fVar9;
      *pfVar6 = fVar10 * ((pfVar6[3] * 0.01) / 6.2831855) + fVar11;
      pfVar6 = pfVar6 + 8;
    } while (lVar5 != 0);
  }
  return;
}


// Caver::PortalEffectComponent::UpdateVertices()
// source: libswordigo_v1.4.12.so.c:170966-171029 (impl)
// address: 0x0021ce21
void __thiscall Caver::PortalEffectComponent::UpdateVertices(PortalEffectComponent *this)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  undefined8 *puVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = *(long *)(this + 0xb0);
  if (lVar3 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    lVar3 = *(long *)(this + 0xb0);
    if (lVar3 == 0) {
      fVar9 = 1.0;
      goto LAB_003ae73c;
    }
  }
  fVar9 = 1.0 / *(float *)(lVar3 + 0x80);
LAB_003ae73c:
  uVar2 = *(uint *)(this + 0xd8);
  uVar4 = (ulong)(int)uVar2;
  if (0 < (int)uVar2) {
    fVar11 = *(float *)(this + 0xf8);
    fVar10 = *(float *)(this + 0xfc);
    lVar3 = *(long *)(this + 0xe0);
    if (uVar2 < 3) {
      lVar5 = 0;
    }
    else {
      uVar1 = 2;
      if ((uVar4 & 1) != 0) {
        uVar1 = uVar4 & 1;
      }
      lVar5 = uVar4 - uVar1;
      puVar7 = (undefined8 *)(lVar3 + 0x18);
      lVar8 = lVar5;
      do {
        lVar8 = lVar8 + -2;
        *(ulong *)((long)puVar7 + -0xc) =
             CONCAT44(fVar9 * (((float)((ulong)*puVar7 >> 0x20) * 0.01) / 6.2831855) + fVar11,
                      fVar9 * ((float)*puVar7 / 6.2831855) + fVar10);
        *(ulong *)((long)puVar7 + 0x14) =
             CONCAT44(fVar9 * (((float)((ulong)puVar7[4] >> 0x20) * 0.01) / 6.2831855) + fVar11,
                      fVar9 * ((float)puVar7[4] / 6.2831855) + fVar10);
        puVar7 = puVar7 + 8;
      } while (lVar8 != 0);
    }
    pfVar6 = (float *)(lVar3 + lVar5 * 0x20 + 0x1c);
    do {
      lVar5 = lVar5 + 1;
      pfVar6[-4] = fVar9 * (pfVar6[-1] / 6.2831855) + fVar10;
      pfVar6[-3] = fVar9 * ((*pfVar6 * 0.01) / 6.2831855) + fVar11;
      pfVar6 = pfVar6 + 8;
    } while (lVar5 < (long)uVar4);
  }
  return;
}


// Caver::PortalEffectComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:171166-171170 (impl)
undefined8 Caver::PortalEffectComponent::ShouldSave(void)

{
  return 1;
}


// Caver::PortalEffectComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:171176-171181 (impl)
bool __thiscall
Caver::PortalEffectComponent::ImplementsInterface(PortalEffectComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == GlowComponent::Interface;
}


// Caver::PortalEffectComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:171187-171196 (impl)
void __thiscall
Caver::PortalEffectComponent::RegisterInterfaces
          (PortalEffectComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)GlowComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::PortalEffectComponent::RequiresTexturing()
// source: libswordigo_v1.4.12.so.c:171232-171246 (impl)
bool __thiscall Caver::PortalEffectComponent::RequiresTexturing(PortalEffectComponent *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0xb0);
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    lVar1 = *(long *)(this + 0xb0);
    if (lVar1 == 0) {
      return false;
    }
  }
  return *(long *)(lVar1 + 0x78) != 0;
}


// Caver::PortalEffectComponent::Interface()
// source: libswordigo_v1.4.12.so.c:171386-171390 (impl)
code * Caver::PortalEffectComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::PortalEffectComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231826-231837 (impl)
// address: 0x0024a9c1
void __thiscall
Caver::Proto::PortalEffectComponent::InitAsDefaultInstance(PortalEffectComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::PortalEffectComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231843-231850 (impl)
// address: 0x0024a9d5
long Caver::Proto::PortalEffectComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PortalEffectComponent::PortalEffectComponent()
// source: libswordigo_v1.4.12.so.c:287112-287123 (impl)
// address: 0x0026c04d
void __thiscall
Caver::Proto::PortalEffectComponent::PortalEffectComponent(PortalEffectComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__PortalEffectComponent_007c96a8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::PortalEffectComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:287129-287138 (impl)
// address: 0x0026c071
void __thiscall Caver::Proto::PortalEffectComponent::SharedCtor(PortalEffectComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::PortalEffectComponent::MergeFrom(Caver::Proto::PortalEffectComponent const&)
// source: libswordigo_v1.4.12.so.c:287165-287257 (impl)
// address: 0x0026c0c1
void __thiscall
Caver::Proto::PortalEffectComponent::MergeFrom
          (PortalEffectComponent *this,PortalEffectComponent *param_1)

{
  PortalEffectComponent *pPVar1;
  undefined4 uVar2;
  PortalEffectComponent PVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *this_00;
  Vector3 *this_01;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5c5c);
                    // catch() { ... } // from try @ 00431b44 with catch @ 00431e50
                    // catch() { ... } // from try @ 00431ae8 with catch @ 00431e54
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar3 = param_1[0x28];
  }
  else {
    PVar3 = param_1[0x28];
                    // catch() { ... } // from try @ 00431b68 with catch @ 00431e18
  }
  if (PVar3 == (PortalEffectComponent)0x0) goto LAB_00431f50;
  uVar6 = (uint)(byte)PVar3;
  if (((byte)PVar3 & 1) == 0) {
    if (((byte)PVar3 >> 1 & 1) != 0) {
LAB_00431e94:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00431e94;
  }
  if ((uVar6 >> 2 & 1) != 0) {
                    // catch() { ... } // from try @ 00431ab4 with catch @ 00431eb0
    this_00 = *(FloatColor **)(this + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x18) = this_00;
    }
                    // catch() { ... } // from try @ 00431a90 with catch @ 00431ee8
    pPVar1 = default_instance_;
                    // catch() { ... } // from try @ 00431a2c with catch @ 00431eec
    if (*(long *)(param_1 + 0x18) != 0) {
      pPVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pPVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    this_01 = *(Vector3 **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
    if (this_01 == (Vector3 *)0x0) {
      this_01 = operator_new(0x20);
      Vector3::Vector3(this_01);
      *(Vector3 **)(this + 0x20) = this_01;
    }
    pPVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pPVar1 = param_1;
    }
    Vector3::MergeFrom(this_01,*(Vector3 **)(pPVar1 + 0x20));
  }
LAB_00431f50:
                    // catch() { ... } // from try @ 004319f4 with catch @ 00431f50
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PortalEffectComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:287289-287365 (impl)
// address: 0x0026c225
void __thiscall Caver::Proto::PortalEffectComponent::SharedDtor(PortalEffectComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0043207c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x20) + 8))();
      return;
    }
  }
                    // try { // try from 00432084 to 00532093 has its CatchHandler @ 0043230c
  return;
}



// Caver::Proto::PortalEffectComponent::~PortalEffectComponent()

void __thiscall
Caver::Proto::PortalEffectComponent::~PortalEffectComponent(PortalEffectComponent *this)

{
  *(undefined ***)this = &PTR__PortalEffectComponent_007c96a8;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
                    // try { // try from 004320fc to 00532107 has its CatchHandler @ 00432210
  operator_delete(this);
  return;
}



// Caver::Proto::PortalEffectComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::PortalEffectComponent::SetCachedSize(PortalEffectComponent *this,int param_1)

{
                    // try { // try from 00432128 to 0053214f has its CatchHandler @ 004321bc
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::PortalEffectComponent::New() const

void Caver::Proto::PortalEffectComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x30);
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
  *puVar1 = &PTR__PortalEffectComponent_007c96a8;
  puVar1[1] = 0;
  return;
}



// Caver::Proto::PortalEffectComponent::Clear()



// Caver::Proto::PortalEffectComponent::Clear()
// source: libswordigo_v1.4.12.so.c:287366-287394 (impl)
// address: 0x0026c2a9
void __thiscall Caver::Proto::PortalEffectComponent::Clear(PortalEffectComponent *this)

{
  PortalEffectComponent PVar1;
  uint uVar2;
  
                    // try { // try from 00432170 to 00532197 has its CatchHandler @ 0043230c
  PVar1 = this[0x28];
  uVar2 = (uint)(byte)PVar1;
  if (PVar1 != (PortalEffectComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)PVar1 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x28);
    }
                    // try { // try from 00432198 to 005321df has its CatchHandler @ 00431fc8
    if (((uVar2 >> 3 & 1) != 0) && (*(Vector3 **)(this + 0x20) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



// Caver::Proto::PortalEffectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::PortalEffectComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:287395-287608 (impl)
// address: 0x0026c2dd
void __thiscall
Caver::Proto::PortalEffectComponent::MergePartialFromCodedStream
          (PortalEffectComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  FloatColor *this_00;
  Vector3 *this_01;
  uint local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 00432128 with catch @ 004321bc
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 004321e0 to 00532207 has its CatchHandler @ 0043220c
LAB_004321e8:
  pbVar9 = *(byte **)(param_1 + 8);
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar9, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
                    // catch() { ... } // from try @ 004321e0 with catch @ 0043220c
    if (bVar2 == 0) goto LAB_0043252c;
LAB_00432228:
                    // try { // try from 00432234 to 0053225b has its CatchHandler @ 004322b4
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 <= pbVar10) || ((char)*pbVar10 < '\0')) {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) != 0) {
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
            goto LAB_004322fc;
          }
          goto LAB_00432524;
        }
        pbVar9 = pbVar10 + 1;
        local_4c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar9;
LAB_004322fc:
                    // try { // try from 00432300 to 00532367 has its CatchHandler @ 00431fc8
        *(uint *)(this + 0xc) = local_4c;
                    // catch() { ... } // from try @ 004322d8 with catch @ 00432308
                    // catch() { ... } // from try @ 00432084 with catch @ 0043230c
                    // catch() { ... } // from try @ 00432170 with catch @ 0043230c
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
        if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(param_1 + 8) = pbVar9;
          if (pbVar9 < pbVar8) goto LAB_004322ac;
          goto LAB_00432330;
        }
        goto LAB_004321e8;
      }
      break;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 0043227c with catch @ 004322a8
        if (pbVar9 < pbVar8) {
LAB_004322ac:
          if ((char)*pbVar9 < '\0') goto LAB_00432330;
                    // catch() { ... } // from try @ 00432234 with catch @ 004322b4
          pbVar10 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_00432330:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00432524;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_4c;
        uVar4 = *(uint *)(this + 0x28) | 2;
        *(uint *)(this + 0x28) = uVar4;
        if ((pbVar8 <= pbVar10) || (*pbVar10 != 0x1a)) goto LAB_004321e8;
                    // try { // try from 00432370 to 005323b7 has its CatchHandler @ 00432370
                    // catch() { ... } // from try @ 00432370 with catch @ 00432370
                    // catch() { ... } // from try @ 004323c8 with catch @ 00432370
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00432374:
        this_00 = *(FloatColor **)(this + 0x18);
        *(uint *)(this + 0x28) = uVar4 | 4;
        if (this_00 == (FloatColor *)0x0) {
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x18) = this_00;
        }
        pbVar9 = *(byte **)(param_1 + 8);
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_4c = (uint)*pbVar9;
                    // try { // try from 004323b8 to 005323c7 has its CatchHandler @ 00432474
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
                    // try { // try from 004323c8 to 005324e3 has its CatchHandler @ 00432370
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar7 & 1) == 0) goto LAB_00432524;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar7 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00432524;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_00432448;
          }
          goto LAB_004321e8;
        }
        goto LAB_00432524;
      }
      break;
    case 3:
                    // try { // try from 0043227c to 005322a3 has its CatchHandler @ 004322a8
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x28);
        goto LAB_00432374;
      }
      break;
    case 4:
      if ((uVar4 & 7) != 2) break;
LAB_00432448:
      this_01 = *(Vector3 **)(this + 0x20);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
      if (this_01 == (Vector3 *)0x0) {
        this_01 = operator_new(0x20);
        Vector3::Vector3(this_01);
        *(Vector3 **)(this + 0x20) = this_01;
      }
      pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 004323b8 with catch @ 00432474
      if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
        local_4c = (uint)*pbVar9;
        *(byte **)(param_1 + 8) = pbVar9 + 1;
      }
      else {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00432524;
      }
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00432524;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar7 = Vector3::MergePartialFromCodedStream(this_01,param_1);
      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00432524;
                    // try { // try from 004324ec to 00532553 has its CatchHandler @ 004324ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 004324ec with catch @ 004324ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043261c with catch @ 004324ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432664 with catch @ 004324ec
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00432530:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
                    // try { // try from 00432554 to 0053261b has its CatchHandler @ 00432658
        return;
      }
      goto LAB_004321e8;
    }
    if ((uVar4 & 7) != 4) {
                    // try { // try from 004322d8 to 005322ff has its CatchHandler @ 00432308
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_004321e8;
LAB_00432524:
      uVar6 = 0;
      goto LAB_00432530;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00432228;
  }
LAB_0043252c:
  uVar6 = 1;
  goto LAB_00432530;
}



// Caver::Proto::PortalEffectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PortalEffectComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:287609-287753 (impl)
// const

void __thiscall
Caver::Proto::PortalEffectComponent::SerializeWithCachedSizes
          (PortalEffectComponent *this,CodedOutputStream *param_1)

{
  PortalEffectComponent *pPVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pPVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
                    // try { // try from 0043261c to 0053265b has its CatchHandler @ 004324ec
  pPVar1 = default_instance_;
  if (*(long *)(this + 0x20) != 0) {
    pPVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (4,*(MessageLite **)(pPVar1 + 0x20),param_1);
  return;
}



// Caver::Proto::PortalEffectComponent::ByteSize() const

int __thiscall Caver::Proto::PortalEffectComponent::ByteSize(PortalEffectComponent *this)

{
  PortalEffectComponent *pPVar1;
  PortalEffectComponent PVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  PVar2 = this[0x28];
  uVar6 = (uint)(byte)PVar2;
  if (PVar2 == (PortalEffectComponent)0x0) {
    iVar5 = 0;
    goto LAB_00432764;
  }
  if (((byte)PVar2 & 1) == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00432554 with catch @ 00432658
    iVar5 = 0;
                    // try { // try from 0043265c to 00532663 has its CatchHandler @ 0043266c
joined_r0x00432694:
    if (((byte)PVar2 >> 1 & 1) != 0) {
LAB_00432660:
      uVar3 = *(uint *)(this + 0x10);
                    // try { // try from 00432664 to 0053266f has its CatchHandler @ 004324ec
      if ((int)uVar3 < 0) {
        iVar4 = 0xb;
      }
      else {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043265c with catch @ 0043266c
        if (uVar3 < 0x80) {
          iVar4 = 2;
        }
        else {
          iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
          uVar6 = *(uint *)(this + 0x28);
          iVar4 = iVar4 + 1;
        }
      }
      iVar5 = iVar4 + iVar5;
    }
  }
  else {
    uVar3 = *(uint *)(this + 0xc);
    if ((int)uVar3 < 0) {
      iVar5 = 0xb;
      goto joined_r0x00432694;
    }
    if (uVar3 < 0x80) {
      iVar5 = 2;
      goto joined_r0x00432694;
    }
    iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    uVar6 = *(uint *)(this + 0x28);
    iVar5 = iVar5 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00432660;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    uVar3 = FloatColor::ByteSize(*(FloatColor **)(pPVar1 + 0x18));
    if (uVar3 < 0x80) {
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    uVar6 = *(uint *)(this + 0x28);
                    // try { // try from 00432710 to 00532823 has its CatchHandler @ 00432710
                    // catch() { ... } // from try @ 00432710 with catch @ 00432710
                    // catch() { ... } // from try @ 0043284c with catch @ 00432710
                    // catch() { ... } // from try @ 004328b4 with catch @ 00432710
                    // catch() { ... } // from try @ 00432974 with catch @ 00432710
    iVar5 = iVar5 + uVar3 + iVar4 + 1;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pPVar1 = this;
    }
    uVar6 = Vector3::ByteSize(*(Vector3 **)(pPVar1 + 0x20));
    if (uVar6 < 0x80) {
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    }
    iVar5 = iVar5 + uVar6 + iVar4 + 1;
  }
LAB_00432764:
  *(int *)(this + 8) = iVar5;
  return iVar5;
}



// Caver::Proto::PortalEffectComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::PortalEffectComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:287754-287761 (impl)
// address: 0x0026c6b1
void Caver::Proto::PortalEffectComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PortalEffectComponent *in_x1;
  
  MergeFrom((PortalEffectComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::PortalEffectComponent::CopyFrom(Caver::Proto::PortalEffectComponent const&)
// source: libswordigo_v1.4.12.so.c:287767-287778 (impl)
// address: 0x0026c6b5
void __thiscall
Caver::Proto::PortalEffectComponent::CopyFrom
          (PortalEffectComponent *this,PortalEffectComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::PortalEffectComponent::Swap(Caver::Proto::PortalEffectComponent*)
// source: libswordigo_v1.4.12.so.c:287794-287850 (impl)
// address: 0x0026c6db
void __thiscall
Caver::Proto::PortalEffectComponent::Swap
          (PortalEffectComponent *this,PortalEffectComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
                    // try { // try from 00432824 to 0053284b has its CatchHandler @ 00432928
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
                    // try { // try from 0043284c to 005328ab has its CatchHandler @ 00432710
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::PortalEffectComponent::GetTypeName() const

void __thiscall Caver::Proto::PortalEffectComponent::GetTypeName(PortalEffectComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::MagicBoltComponent::MagicBoltComponent()



