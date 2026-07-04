// Caver::PhysicsObjectState::PhysicsObjectState()
// source: libswordigo_v1.4.12.so.c:135196-135222 (impl)
// address: 0x00204405
void __thiscall Caver::PhysicsObjectState::PhysicsObjectState(PhysicsObjectState *this)

{
  undefined8 uVar1;
  
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x50) = uVar1;
  *(undefined8 *)this = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0x3f80000000000000;
  *(undefined8 *)(this + 8) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0x442f00003f800000;
  *(undefined8 *)(this + 0x3d) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x5e) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  this[0x75] = (PhysicsObjectState)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x74] = (PhysicsObjectState)0x1;
  *(undefined8 *)(this + 0x6c) = 0x44480000bf800000;
  this[0x7c] = (PhysicsObjectState)0x0;
  return;
}


// Caver::PhysicsObjectState::setPosition(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:135263-135286 (impl)
// address: 0x00204499
void __thiscall Caver::PhysicsObjectState::setPosition(PhysicsObjectState *this,Vector2 *param_1)

{
  SceneObject *this_00;
  float fVar1;
  
  this_00 = *(SceneObject **)this;
  if (ABS(*(float *)param_1 - *(float *)(this_00 + 0x70)) <= 0.0001) {
    fVar1 = *(float *)(param_1 + 4);
    if (ABS(fVar1 - *(float *)(this_00 + 0x74)) <= 0.0001) {
      return;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 4);
  }
  *(float *)(this_00 + 0x70) = *(float *)param_1;
  *(float *)(this_00 + 0x74) = fVar1;
  if (this_00[0xb4] == (SceneObject)0x0) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
  }
  return;
}


// Caver::PhysicsObjectState::setVelocity(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:135306-135311 (impl)
// address: 0x002044ab
void __thiscall Caver::PhysicsObjectState::setVelocity(PhysicsObjectState *this,Vector2 *param_1)

{
  *(undefined8 *)(*(long *)this + 0x68) = *(undefined8 *)param_1;
  return;
}


// Caver::PhysicsObjectState::setRotation(float)
// source: libswordigo_v1.4.12.so.c:135327-135339 (impl)
// address: 0x002044bd
void __thiscall Caver::PhysicsObjectState::setRotation(PhysicsObjectState *this,float param_1)

{
  SceneObject *this_00;
  
  this_00 = *(SceneObject **)this;
  if ((0.0001 < ABS(param_1 - *(float *)(this_00 + 0x80))) &&
     (*(float *)(this_00 + 0x80) = param_1, this_00[0xb4] == (SceneObject)0x0)) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
  }
  return;
}


// Caver::PhysicsObjectState::setRotationSpeed(float)
// source: libswordigo_v1.4.12.so.c:135355-135360 (impl)
// address: 0x00204507
void __thiscall Caver::PhysicsObjectState::setRotationSpeed(PhysicsObjectState *this,float param_1)

{
  *(float *)(*(long *)this + 0x84) = param_1;
  return;
}


// Caver::PhysicsObjectState::Update(float)
// source: libswordigo_v1.4.12.so.c:135366-135372 (impl)
// address: 0x0020450d
void __thiscall Caver::PhysicsObjectState::Update(PhysicsObjectState *this,float param_1)

{
  UpdateSpeedComponents(this,param_1);
  UpdateObjectState(this,param_1);
  return;
}


// Caver::PhysicsObjectState::UpdateSpeedComponents(float)
// source: libswordigo_v1.4.12.so.c:135378-135476 (impl)
// address: 0x00204525
void __thiscall
Caver::PhysicsObjectState::UpdateSpeedComponents(PhysicsObjectState *this,float param_1)

{
  PhysicsObjectState PVar1;
  int iVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (this[0x74] == (PhysicsObjectState)0x0) {
    return;
  }
  if ((this[100] != (PhysicsObjectState)0x0) &&
     (fVar4 = *(float *)(*(long *)this + 0x68), fVar5 = *(float *)(*(long *)this + 0x6c),
     0.001 < fVar4 * fVar4 + fVar5 * fVar5)) {
    this[100] = (PhysicsObjectState)0x0;
  }
  if (((0.1 <= *(float *)(this + 8)) || (fVar4 = *(float *)(this + 0x14), fVar4 <= 0.0)) ||
     (this[0x18] != (PhysicsObjectState)0x0)) {
    plVar3 = *(long **)(this + 0x20);
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x54) = 0x3f800000;
    *(undefined8 *)(this + 0x4c) = 0x3f80000000000000;
    if ((plVar3 != (long *)0x0) &&
       (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  else {
    *(float *)(this + 0x50) = fVar4;
    *(float *)(this + 0x54) = fVar4;
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x10);
    *(uint *)(this + 0x58) = *(uint *)(this + 0x10) ^ 0x80000000;
  }
  fVar4 = 0.0;
  fVar5 = 0.0;
  if (this[0x65] == (PhysicsObjectState)0x0) {
    if (((0.01 <= *(float *)(this + 8)) || (this[0x18] != (PhysicsObjectState)0x0)) ||
       ((this[0x75] != (PhysicsObjectState)0x0 ||
        (((0.01 < ABS(*(float *)(this + 0x68)) || (0.01 < ABS(*(float *)(this + 0x6c) + 1.0))) ||
         (*(float *)(this + 0x30) <= 0.9)))))) {
      fVar4 = (float)*(undefined8 *)(this + 0x68) * *(float *)(this + 0x70);
      fVar5 = (float)((ulong)*(undefined8 *)(this + 0x68) >> 0x20) * *(float *)(this + 0x70);
    }
    else {
      fVar4 = -((float)*(undefined8 *)(this + 0x10) * *(float *)(this + 0x70));
      fVar5 = -((float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) * *(float *)(this + 0x70));
    }
  }
  fVar6 = param_1 * fVar4 + *(float *)(*(long *)this + 0x68);
  fVar4 = param_1 * fVar5 + *(float *)(*(long *)this + 0x6c);
  fVar5 = fVar6 * *(float *)(this + 0x54) + fVar4 * *(float *)(this + 0x58);
  *(float *)(this + 0x5c) = fVar5;
  *(float *)(this + 0x60) = fVar6 * *(float *)(this + 0x4c) + fVar4 * *(float *)(this + 0x50);
  if (this[0x7c] == (PhysicsObjectState)0x0) {
    if ((0.1 <= *(float *)(this + 8)) || (*(float *)(this + 0x14) <= 0.0)) {
      fVar4 = *(float *)(this + 0x30);
      if (fVar4 < 1.0) {
        fVar4 = param_1 * 0.5 + fVar4;
        *(float *)(this + 0x30) = fVar4;
        if (1.0 < fVar4) {
          fVar4 = 1.0;
          *(undefined4 *)(this + 0x30) = 0x3f800000;
        }
      }
    }
    else {
      fVar4 = *(float *)(this + 0x30);
    }
    fVar6 = *(float *)(this + 0x38);
    if (*(float *)(this + 0x3c) * fVar4 * param_1 < ABS(fVar5 - fVar6)) {
      fVar7 = 1.0;
      if (fVar6 - fVar5 <= 0.0) {
        fVar7 = -1.0;
      }
      fVar6 = fVar5 + *(float *)(this + 0x3c) * fVar4 * fVar7 * param_1;
    }
    *(float *)(this + 0x5c) = fVar6;
    PVar1 = this[0x44];
    goto joined_r0x00380340;
  }
  fVar4 = *(float *)(this + 0x80);
  if (0.0 <= fVar4) {
    if (fVar5 < fVar4) goto LAB_003802a4;
  }
  else if (fVar4 < fVar5) {
LAB_003802a4:
    *(float *)(this + 0x5c) = fVar4;
  }
  PVar1 = this[0x44];
joined_r0x00380340:
  if (PVar1 != (PhysicsObjectState)0x0) {
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x40);
  }
  return;
}


// Caver::PhysicsObjectState::UpdateObjectState(float)
// source: libswordigo_v1.4.12.so.c:135482-135585 (impl)
// address: 0x00204791
void __thiscall Caver::PhysicsObjectState::UpdateObjectState(PhysicsObjectState *this,float param_1)

{
  PhysicsObjectState PVar1;
  long lVar2;
  long lVar3;
  SceneObject *this_00;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  float local_40;
  float local_3c;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (this[0x74] != (PhysicsObjectState)0x0) {
    fVar4 = *(float *)(this + 0x48);
    fVar7 = (float)*(undefined8 *)(this + 0x54) * *(float *)(this + 0x5c) +
            (float)*(undefined8 *)(this + 0x4c) * *(float *)(this + 0x60);
    fVar9 = (float)((ulong)*(undefined8 *)(this + 0x54) >> 0x20) * *(float *)(this + 0x5c) +
            (float)((ulong)*(undefined8 *)(this + 0x4c) >> 0x20) * *(float *)(this + 0x60);
    uVar8 = CONCAT44(fVar9,fVar7);
    if (1e-05 < fVar4) {
      uVar8 = CONCAT44(fVar9 - fVar9 * fVar4 * param_1,fVar7 - fVar7 * fVar4 * param_1);
    }
    fVar10 = *(float *)(this + 0x34);
    fVar7 = (float)uVar8;
    fVar9 = (float)((ulong)uVar8 >> 0x20);
    fVar4 = fVar7 * fVar7 + fVar9 * fVar9;
    if (fVar10 * fVar10 < fVar4) {
      fVar6 = SQRT(fVar4);
      if (NAN(fVar6)) {
        fVar6 = sqrtf(fVar4);
      }
      uVar8 = CONCAT44(fVar9 * (fVar10 / fVar6),fVar7 * (fVar10 / fVar6));
    }
    if (*(Vector2 **)(this + 0x20) == (Vector2 *)0x0) {
      uVar5 = *(undefined8 *)(this + 0x28);
      *(undefined8 *)(this + 0x28) = 0;
      uVar8 = CONCAT44((float)((ulong)uVar8 >> 0x20) + (float)((ulong)uVar5 >> 0x20),
                       (float)uVar8 + (float)uVar5);
    }
    else {
      SceneObject::VelocityAtWorldPoint(*(Vector2 **)(this + 0x20));
      fVar4 = local_3c + -1.0;
      if (-1.0 <= local_3c) {
        fVar4 = local_3c;
      }
      *(float *)(this + 0x2c) = fVar4;
      fVar4 = *(float *)(this + 0x28);
      fVar7 = *(float *)(this + 0x3c) * 4.0 * *(float *)(this + 0x30);
      if (fVar7 * param_1 < ABS(fVar4 - local_40)) {
        fVar9 = 1.0;
        if (local_40 - fVar4 <= 0.0) {
          fVar9 = -1.0;
        }
        local_40 = fVar4 + fVar7 * fVar9 * param_1;
      }
      *(float *)(this + 0x28) = local_40;
    }
    this_00 = *(SceneObject **)this;
    *(undefined8 *)(this_00 + 0x68) = uVar8;
    fVar4 = *(float *)(this_00 + 0x70) + ((float)uVar8 + *(float *)(this + 0x28)) * param_1;
    fVar7 = *(float *)(this_00 + 0x74) +
            ((float)((ulong)uVar8 >> 0x20) + *(float *)(this + 0x2c)) * param_1;
    if ((0.0001 < ABS(fVar4 - *(float *)(this_00 + 0x70))) ||
       (0.0001 < ABS(fVar7 - *(float *)(this_00 + 0x74)))) {
      *(float *)(this_00 + 0x70) = fVar4;
      *(float *)(this_00 + 0x74) = fVar7;
      if (this_00[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(this_00);
        this_00[0xb4] = (SceneObject)0x1;
        this_00 = *(SceneObject **)this;
      }
    }
    fVar4 = *(float *)(this_00 + 0x80) + *(float *)(this_00 + 0x84) * param_1;
    if ((0.0001 < ABS(fVar4 - *(float *)(this_00 + 0x80))) &&
       (*(float *)(this_00 + 0x80) = fVar4, this_00[0xb4] == (SceneObject)0x0)) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
      PVar1 = this[0x65];
      goto joined_r0x0038053c;
    }
  }
  PVar1 = this[0x65];
joined_r0x0038053c:
  if (PVar1 == (PhysicsObjectState)0x0) {
    *(ulong *)(this + 8) =
         CONCAT44(param_1 + (float)((ulong)*(undefined8 *)(this + 8) >> 0x20),
                  param_1 + (float)*(undefined8 *)(this + 8));
  }
  else {
    this[0x65] = (PhysicsObjectState)0x0;
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PhysicsObjectState::AdjustGroundCollisionVector(Caver::Vector2*, float*)
// source: libswordigo_v1.4.12.so.c:135591-135630 (impl)
// address: 0x00204985
void __thiscall
Caver::PhysicsObjectState::AdjustGroundCollisionVector
          (PhysicsObjectState *this,Vector2 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(float *)(this + 8) <= 0.001) {
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(this + 0x10);
    fVar6 = *(float *)(this + 0x14);
    fVar3 = fVar1 * fVar5 + fVar2 * fVar6;
    if ((fVar3 <= -0.001) && (-0.95 <= fVar3)) {
      fVar4 = *param_2;
      fVar3 = -fVar5;
      if (0.0 <= fVar2 * fVar5 - fVar1 * fVar6) {
        fVar3 = fVar5;
        fVar6 = -fVar6;
      }
      fVar5 = fVar6;
      if (0.001 <= ABS(fVar2)) {
        fVar5 = fVar1 / -fVar2;
        fVar1 = fVar2 - fVar1 * fVar5;
        fVar5 = fVar3 - fVar5 * fVar6;
      }
      if (0.001 <= ABS(fVar5)) {
        *(float *)param_1 = fVar6;
        *(float *)(param_1 + 4) = fVar3;
        *param_2 = (fVar4 * fVar1) / fVar5;
      }
    }
  }
  return;
}


// Caver::PhysicsObjectState::HandleGroundCollision(Caver::CollisionMessageData const&)
// source: libswordigo_v1.4.12.so.c:135636-135750 (impl)
// address: 0x00204a51
void __thiscall
Caver::PhysicsObjectState::HandleGroundCollision
          (PhysicsObjectState *this,CollisionMessageData *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  SceneObject *this_00;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (this[0x74] != (PhysicsObjectState)0x0) {
    fVar5 = *(float *)(param_1 + 0x28);
    fVar7 = *(float *)(param_1 + 0x2c);
    fVar6 = *(float *)(param_1 + 0x30);
    if (*(float *)(param_1 + 0x18) * 0.016666668 * fVar5 +
        *(float *)(param_1 + 0x1c) * 0.016666668 * fVar7 <= fVar6 + 0.01) {
      if (*(float *)(this + 8) <= 0.001) {
        fVar8 = *(float *)(this + 0x10);
        fVar9 = *(float *)(this + 0x14);
        fVar10 = fVar8 * fVar5 + fVar9 * fVar7;
        if ((fVar10 <= -0.001) && (-0.95 <= fVar10)) {
          fVar10 = -fVar8;
          if (0.0 <= fVar8 * fVar7 - fVar5 * fVar9) {
            fVar10 = fVar8;
            fVar9 = -fVar9;
          }
          fVar8 = fVar5;
          fVar11 = fVar9;
          if (0.001 <= ABS(fVar7)) {
            fVar8 = fVar7 - (fVar5 / -fVar7) * fVar5;
            fVar11 = fVar10 - (fVar5 / -fVar7) * fVar9;
          }
          if (0.001 <= ABS(fVar11)) {
            fVar6 = (fVar8 * fVar6) / fVar11;
            fVar5 = fVar9;
            fVar7 = fVar10;
          }
        }
      }
      this_00 = *(SceneObject **)this;
      fVar9 = (float)NEON_fminnm(-*(float *)(this + 0x78),0xbdcccccd);
      if (0.7 <= fVar7) {
        fVar9 = -*(float *)(this + 0x78);
      }
      fVar10 = *(float *)(this_00 + 0x68) * fVar5 + *(float *)(this_00 + 0x6c) * fVar7;
      fVar8 = *(float *)(this_00 + 0x6c) * fVar5 - *(float *)(this_00 + 0x68) * fVar7;
      fVar9 = fVar9 * fVar10;
      if (0.01 <= fVar10) {
        fVar9 = fVar10;
      }
      if (this[0x75] != (PhysicsObjectState)0x0) {
        *(float *)(this_00 + 0x84) = fVar8 / (*(float *)(*(long *)param_1 + 0x170) * 0.5);
      }
      *(float *)(this_00 + 0x68) = fVar8 * -fVar7 + fVar9 * fVar5;
      *(float *)(this_00 + 0x6c) = fVar8 * fVar5 + fVar9 * fVar7;
      fVar5 = fVar5 * fVar6 + *(float *)(this_00 + 0x70);
      fVar6 = fVar7 * fVar6 + *(float *)(this_00 + 0x74);
      if ((0.0001 < ABS(fVar5 - *(float *)(this_00 + 0x70))) ||
         (0.0001 < ABS(fVar6 - *(float *)(this_00 + 0x74)))) {
        *(float *)(this_00 + 0x70) = fVar5;
        *(float *)(this_00 + 0x74) = fVar6;
        if (this_00[0xb4] == (SceneObject)0x0) {
          SceneObject::RegisterForWorldBoundsUpdate(this_00);
          this_00[0xb4] = (SceneObject)0x1;
        }
      }
      lVar4 = *(long *)(param_1 + 8);
      this[0x19] = *(PhysicsObjectState *)(lVar4 + 0x188);
      if (*(char *)(lVar4 + 0x17a) != '\0') {
        lVar4 = *(long *)(lVar4 + 0x28);
        if (lVar4 != 0) {
          *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
        }
        plVar3 = *(long **)(this + 0x20);
        *(long *)(this + 0x20) = lVar4;
        if ((plVar3 != (long *)0x0) &&
           (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar3 + 8))();
        }
      }
      fVar6 = *(float *)(param_1 + 0x2c);
      if ((0.001 < *(float *)(this + 8)) || (*(float *)(this + 0x14) < fVar6)) {
        uVar1 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x184);
        this[0x18] = (PhysicsObjectState)(fVar6 < 0.7);
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 0x30) = uVar1;
        if (fVar6 >= 0.7) {
          *(undefined4 *)(this + 0xc) = 0;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x28);
        *(float *)(this + 0x14) = fVar6;
        *(undefined4 *)(this + 0x10) = uVar1;
        fVar6 = *(float *)(param_1 + 0x2c);
      }
      if (((0.0 < fVar6) &&
          (lVar4 = *(long *)this,
          *(float *)(lVar4 + 0x68) * *(float *)(lVar4 + 0x68) +
          *(float *)(lVar4 + 0x6c) * *(float *)(lVar4 + 0x6c) < 0.001)) &&
         (*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
          *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) < 0.001)) {
        *(undefined2 *)(this + 100) = 0x101;
        *(undefined8 *)(lVar4 + 0x68) = 0;
      }
    }
  }
  return;
}


