// Caver::CameraController::CameraController()
// source: libswordigo_v1.4.12.so.c:468782-468868 (impl)
// address: 0x002e35c5
void __thiscall Caver::CameraController::CameraController(CameraController *this)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 00558080 to 00658087 has its CatchHandler @ 005586a4
                    // try { // try from 00558088 to 006580ef has its CatchHandler @ 00557d1c
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  uVar4 = Vector3Zero._4_4_;
  uVar3 = (undefined4)Vector3Zero;
  *(undefined4 *)(this + 0x10) = (undefined4)Vector3Zero;
  *(undefined4 *)(this + 0x14) = uVar4;
  uVar5 = DAT_007e9f38;
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined4 *)(this + 0x34) = uVar4;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(undefined4 *)(this + 0x24) = uVar4;
  *(undefined4 *)(this + 0x48) = uVar3;
  *(undefined4 *)(this + 0x4c) = uVar4;
  *(undefined4 *)(this + 0x38) = uVar5;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x40) = uVar4;
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x50) = uVar5;
  *(undefined4 *)(this + 0x18) = uVar5;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = uVar5;
  *(undefined4 *)(this + 0x2c) = 0;
                    // try { // try from 005580f0 to 006580f3 has its CatchHandler @ 005586a0
  puVar6 = operator_new(0x1c0);
                    // try { // try from 005580f4 to 006581c3 has its CatchHandler @ 00557d1c
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)((long)puVar6 + 0xf4) = 0;
  local_40 = (long *)0x0;
  *(undefined1 *)((long)puVar6 + 0xec) = 1;
  local_48 = puVar6;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar6;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d4708;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar6,puVar6);
  puVar6 = *(undefined8 **)(this + 0x58);
  plVar1 = *(long **)(this + 0x60);
  *(undefined8 **)(this + 0x58) = local_48;
  *(long **)(this + 0x60) = local_40;
  local_48 = puVar6;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar7 = plVar1[1], plVar1[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar7 = plVar1[2];
    plVar1[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 005581c4 to 006581eb has its CatchHandler @ 00558640
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CameraController::Update(float)



// Caver::CameraController::Update(float)
// source: libswordigo_v1.4.12.so.c:468869-469007 (impl)
// address: 0x002e36e5
void Caver::CameraController::Update(float param_1)

{
  long lVar1;
  CameraController *in_x0;
  ulong uVar2;
  Matrix4 *extraout_x1;
  Vector3 *in_x3;
  Vector3 *pVVar3;
  Vector3 *this;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined4 local_a8;
  undefined8 local_a4;
  float local_9c;
  undefined8 local_98;
  float local_90;
  Quaternion aQStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pVVar3 = (Vector3 *)(in_x0 + 0x3c);
  this = (Vector3 *)(in_x0 + 0x30);
  fVar8 = param_1 * 60.0 * (1.0 - *(float *)(in_x0 + 0x1c));
  fVar6 = (float)*(undefined8 *)this;
  fVar5 = (float)((ulong)*(undefined8 *)this >> 0x20);
  if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  uVar7 = CONCAT44(fVar5 + ((float)((ulong)*(undefined8 *)(in_x0 + 0x10) >> 0x20) - fVar5) * fVar8,
                   fVar6 + ((float)*(undefined8 *)(in_x0 + 0x10) - fVar6) * fVar8);
  *(undefined8 *)this = uVar7;
  fVar8 = *(float *)(in_x0 + 0x38) + (*(float *)(in_x0 + 0x18) - *(float *)(in_x0 + 0x38)) * fVar8;
  lVar4 = *(long *)(in_x0 + 0x58);
  fVar9 = param_1 * 60.0 * (1.0 - *(float *)(in_x0 + 0x2c));
  fVar6 = (float)*(undefined8 *)pVVar3;
  fVar5 = (float)((ulong)*(undefined8 *)pVVar3 >> 0x20);
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  *(float *)(in_x0 + 0x38) = fVar8;
  *(ulong *)pVVar3 =
       CONCAT44(fVar5 + ((float)((ulong)*(undefined8 *)(in_x0 + 0x20) >> 0x20) - fVar5) * fVar9,
                fVar6 + ((float)*(undefined8 *)(in_x0 + 0x20) - fVar6) * fVar9);
  *(float *)(in_x0 + 0x44) =
       *(float *)(in_x0 + 0x44) + (*(float *)(in_x0 + 0x28) - *(float *)(in_x0 + 0x44)) * fVar9;
  *(undefined8 *)(lVar4 + 0x10) = uVar7;
  *(float *)(lVar4 + 0x18) = fVar8;
  if (0.01 < *(float *)(in_x0 + 0x98)) {
    *(float *)(in_x0 + 0x98) = *(float *)(in_x0 + 0x98) - param_1;
    fVar6 = 0.0;
    if (*(float *)(in_x0 + 0x94) + param_1 <= 1.0) {
      fVar6 = *(float *)(in_x0 + 0x94) + param_1;
    }
    *(float *)(in_x0 + 0x94) = fVar6;
    fVar5 = sinf(fVar6 * 60.0);
                    // try { // try from 005583b0 to 006583b3 has its CatchHandler @ 00558638
                    // try { // try from 005583b4 to 00658403 has its CatchHandler @ 00557d1c
    *(ulong *)(lVar4 + 0x10) =
         CONCAT44(fVar5 * (fVar6 * -0.7 + 1.0) * 6.0 +
                  (float)((ulong)*(undefined8 *)(lVar4 + 0x10) >> 0x20),
                  (float)*(undefined8 *)(lVar4 + 0x10) + 0.0);
    *(float *)(lVar4 + 0x18) = *(float *)(lVar4 + 0x18) + 0.0;
  }
  uVar2 = Vector3::IsClose(this,pVVar3,0.001);
  if ((uVar2 & 1) == 0) {
    local_98 = CONCAT44((float)((ulong)*(undefined8 *)(in_x0 + 0x3c) >> 0x20) -
                        (float)((ulong)*(undefined8 *)(in_x0 + 0x30) >> 0x20),
                        (float)*(undefined8 *)(in_x0 + 0x3c) - (float)*(undefined8 *)(in_x0 + 0x30))
    ;
                    // try { // try from 00558404 to 0065842b has its CatchHandler @ 00558650
    local_90 = *(float *)(in_x0 + 0x44) - *(float *)(in_x0 + 0x38);
    Matrix4::LookAt((Matrix4 *)&Vector3Zero,(Vector3 *)&local_98,(Vector3 *)(in_x0 + 0x48),in_x3);
    lVar4 = *(long *)(in_x0 + 0x58);
    Quaternion::FromRotationMatrix(aQStack_88,extraout_x1);
    *(undefined4 *)(lVar4 + 0x1c) = local_a8;
    *(ulong *)(lVar4 + 0x20) = CONCAT44(-(float)((ulong)local_a4 >> 0x20),-(float)local_a4);
    *(float *)(lVar4 + 0x28) = -local_9c;
  }
  lVar4 = *(long *)(in_x0 + 0x68);
  if (lVar4 == 0) {
                    // try { // try from 005584bc to 006584d3 has its CatchHandler @ 00558650
    if (*(long *)(in_x0 + 0x70) == 0) {
                    // try { // try from 005584d4 to 0065860b has its CatchHandler @ 00557d1c
      if (((*(int *)in_x0 == 2) &&
          (fVar6 = (float)*(undefined8 *)(in_x0 + 0x14) - (float)*(undefined8 *)(in_x0 + 0x34),
          fVar5 = (float)((ulong)*(undefined8 *)(in_x0 + 0x14) >> 0x20) -
                  (float)((ulong)*(undefined8 *)(in_x0 + 0x34) >> 0x20),
          (*(float *)(in_x0 + 0x10) - *(float *)(in_x0 + 0x30)) *
          (*(float *)(in_x0 + 0x10) - *(float *)(in_x0 + 0x30)) + fVar6 * fVar6 + fVar5 * fVar5 <
          10000.0)) &&
         (fVar6 = (float)*(undefined8 *)(in_x0 + 0x24) - (float)*(undefined8 *)(in_x0 + 0x40),
         fVar5 = (float)((ulong)*(undefined8 *)(in_x0 + 0x24) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(in_x0 + 0x40) >> 0x20),
         (*(float *)(in_x0 + 0x20) - *(float *)(in_x0 + 0x3c)) *
         (*(float *)(in_x0 + 0x20) - *(float *)(in_x0 + 0x3c)) + fVar6 * fVar6 + fVar5 * fVar5 <
         10000.0)) {
        *(undefined4 *)in_x0 = 0;
      }
    }
    else {
      FocusAtShape(in_x0,(intrusive_ptr *)(in_x0 + 0x70),(Rectangle *)(in_x0 + 0x84),false);
    }
  }
  else {
                    // try { // try from 00558458 to 00658463 has its CatchHandler @ 005585e8
    fVar8 = *(float *)(lVar4 + 0x78);
    fVar6 = (float)*(undefined8 *)(lVar4 + 0x70) + (float)*(undefined8 *)(in_x0 + 0x78);
    fVar5 = (float)((ulong)*(undefined8 *)(lVar4 + 0x70) >> 0x20) +
            (float)((ulong)*(undefined8 *)(in_x0 + 0x78) >> 0x20);
    *(ulong *)(in_x0 + 0x20) = CONCAT44(fVar5,fVar6);
    fVar8 = fVar8 + *(float *)(in_x0 + 0x80);
    *(undefined4 *)in_x0 = 1;
                    // try { // try from 00558484 to 006584ab has its CatchHandler @ 005585e4
    *(undefined4 *)(in_x0 + 0x1c) = 0x3f7851ec;
    *(float *)(in_x0 + 0x28) = fVar8;
    *(undefined4 *)(in_x0 + 0x2c) = 0x3f75c28f;
    *(ulong *)(in_x0 + 0x10) =
         CONCAT44(fVar5 + (float)((ulong)*(undefined8 *)(in_x0 + 4) >> 0x20),
                  fVar6 + (float)*(undefined8 *)(in_x0 + 4));
    *(float *)(in_x0 + 0x18) = fVar8 + *(float *)(in_x0 + 0xc);
  }
  Camera::EvaluateViewMatrix();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CameraController::FocusAtPoint(Caver::Vector3 const&, bool)



// Caver::CameraController::FocusAtPoint(Caver::Vector3 const&, bool)
// source: libswordigo_v1.4.12.so.c:469008-469149 (impl)
// address: 0x002e3a25
void __thiscall
Caver::CameraController::FocusAtPoint(CameraController *this,Vector3 *param_1,bool param_2)

{
  int iVar1;
  long *plVar2;
  float fVar3;
  
  if (param_2) {
    plVar2 = *(long **)(this + 0x68);
    *(undefined8 *)(this + 0x68) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)(this + 0x70);
    *(undefined8 *)(this + 0x70) = 0;
                    // catch() { ... } // from try @ 00558484 with catch @ 005585e4
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 00558458 with catch @ 005585e8
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 0x1c) = 0x3f7851ec;
                    // try { // try from 0055860c to 00658813 has its CatchHandler @ 00558988
  *(undefined4 *)(this + 0x2c) = 0x3f75c28f;
  *(undefined8 *)(this + 0x20) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 8);
                    // catch() { ... } // from try @ 005583b0 with catch @ 00558638
                    // catch() { ... } // from try @ 0055824c with catch @ 0055863c
  *(ulong *)(this + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                (float)((ulong)*(undefined8 *)(this + 4) >> 0x20),
                (float)*(undefined8 *)param_1 + (float)*(undefined8 *)(this + 4));
                    // catch() { ... } // from try @ 005581c4 with catch @ 00558640
  *(float *)(this + 0x18) = fVar3 + *(float *)(this + 0xc);
  return;
}



// Caver::CameraController::FocusAtShape(boost::intrusive_ptr<Caver::ShapeComponent> const&,
// Caver::Rectangle const&, bool)

void __thiscall
Caver::CameraController::FocusAtShape
          (CameraController *this,intrusive_ptr *param_1,Rectangle *param_2,bool param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Matrix4 aMStack_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  float local_70;
  long local_38;
  
                    // catch() { ... } // from try @ 00558404 with catch @ 00558650
                    // catch() { ... } // from try @ 005584bc with catch @ 00558650
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_3) {
    plVar3 = *(long **)(this + 0x68);
    *(undefined8 *)(this + 0x68) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 005580f0 with catch @ 005586a0
                    // catch() { ... } // from try @ 00558080 with catch @ 005586a4
      (**(code **)(*plVar3 + 8))();
    }
    plVar3 = *(long **)(this + 0x70);
    *(undefined8 *)(this + 0x70) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  Shape::Bounds();
  SceneObject::WorldMatrix();
  Rectangle::TransformedRectangle(aMStack_98);
  fVar4 = (float)local_88;
  fVar6 = (float)*(undefined8 *)param_2;
  fVar8 = fVar4 - fVar6;
  fVar5 = (float)((ulong)local_88 >> 0x20);
  fVar7 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  fVar9 = fVar5 - fVar7;
  local_88 = CONCAT44(fVar9,fVar8);
                    // catch() { ... } // from try @ 00558068 with catch @ 00558714
                    // catch() { ... } // from try @ 0055805c with catch @ 00558720
  fVar4 = (fVar8 + ((fVar4 + (float)uStack_80) - fVar8) +
          fVar6 + (float)*(undefined8 *)(param_2 + 8)) - fVar8;
  fVar5 = (fVar9 + ((fVar5 + (float)((ulong)uStack_80 >> 0x20)) - fVar9) +
          fVar7 + (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20)) - fVar9;
  uStack_80 = CONCAT44(fVar5,fVar4);
  fVar8 = fVar8 + fVar4 * 0.5;
  fVar9 = fVar9 + fVar5 * 0.5;
  fVar4 = *(float *)(*(long *)(*(long *)param_1 + 0x28) + 0x78);
  *(ulong *)(this + 0x20) = CONCAT44(fVar9,fVar8);
  *(undefined4 *)this = 1;
                    // catch() { ... } // from try @ 00558004 with catch @ 0055876c
                    // catch() { ... } // from try @ 00557f7c with catch @ 00558770
  *(undefined4 *)(this + 0x1c) = 0x3f7851ec;
  *(undefined4 *)(this + 0x2c) = 0x3f75c28f;
  *(ulong *)(this + 0x10) =
       CONCAT44(fVar9 + (float)((ulong)*(undefined8 *)(this + 4) >> 0x20),
                fVar8 + (float)*(undefined8 *)(this + 4));
                    // catch() { ... } // from try @ 00558204 with catch @ 00558780
  *(float *)(this + 0x28) = fVar4;
  *(float *)(this + 0x18) = fVar4 + *(float *)(this + 0xc);
  local_78 = uStack_80;
  fVar4 = (float)Camera::MinDistanceForVisibleAreaSize
                           (*(Camera **)(this + 0x58),(Vector2 *)&local_78);
  local_78 = *(undefined8 *)(this + 4);
  local_70 = *(float *)(this + 0xc);
  Vector3::Normalize((Vector3 *)&local_78);
  *(ulong *)(this + 0x10) =
       CONCAT44((float)((ulong)local_78 >> 0x20) * fVar4 +
                (float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20),
                (float)local_78 * fVar4 + (float)*(undefined8 *)(this + 0x20));
  *(float *)(this + 0x18) = fVar4 * local_70 + *(float *)(this + 0x28);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CameraController::ResetFocus()



// Caver::CameraController::ResetFocus()
// source: libswordigo_v1.4.12.so.c:469150-469181 (impl)
// address: 0x002e3b75
void __thiscall Caver::CameraController::ResetFocus(CameraController *this)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x68);
                    // try { // try from 00558814 to 0065883b has its CatchHandler @ 00557d1c
  *(undefined8 *)(this + 0x68) = 0;
                    // catch() { ... } // from try @ 00557e48 with catch @ 00558818
                    // catch() { ... } // from try @ 00557dac with catch @ 0055881c
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x70);
                    // try { // try from 0055883c to 00658863 has its CatchHandler @ 00558988
  *(undefined8 *)(this + 0x70) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    // try { // try from 00558864 to 0065890f has its CatchHandler @ 00557d1c
  *(undefined4 *)this = 2;
                    // catch() { ... } // from try @ 00557e5c with catch @ 00558868
  return;
}



// Caver::CameraController::StopFollowing()



// Caver::CameraController::StopFollowing()
// source: libswordigo_v1.4.12.so.c:469182-469205 (impl)
// address: 0x002e3b85
void __thiscall Caver::CameraController::StopFollowing(CameraController *this)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x68);
  *(undefined8 *)(this + 0x68) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x70) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 00557ea0 with catch @ 005588d8
                    // WARNING: Could not recover jumptable at 0x005588e4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::CameraController::FocusAtRectangle(Caver::Rectangle const&, float, bool)
// source: libswordigo_v1.4.12.so.c:469211-469395 (impl)
// address: 0x002e3bbd
void __thiscall
Caver::CameraController::FocusAtRectangle
          (CameraController *this,Rectangle *param_1,float param_2,bool param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  undefined8 local_50;
  float local_48;
  undefined8 local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 00557fbc with catch @ 005588ec
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00558910 to 0065897f has its CatchHandler @ 00558988
  if (param_3) {
    plVar3 = *(long **)(this + 0x68);
    *(undefined8 *)(this + 0x68) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    plVar3 = *(long **)(this + 0x70);
    *(undefined8 *)(this + 0x70) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  local_40 = *(undefined8 *)(param_1 + 8);
                    // try { // try from 00558980 to 0065898b has its CatchHandler @ 00557d1c
  fVar4 = (float)*(undefined8 *)param_1 + (float)local_40 * 0.5;
  fVar5 = (float)((ulong)*(undefined8 *)param_1 >> 0x20) + (float)((ulong)local_40 >> 0x20) * 0.5;
                    // catch() { ... } // from try @ 0055860c with catch @ 00558988
                    // catch() { ... } // from try @ 0055883c with catch @ 00558988
                    // catch() { ... } // from try @ 00558910 with catch @ 00558988
  *(undefined4 *)this = 1;
                    // catch() { ... } // from try @ 00558a3c with catch @ 0055898c
  *(undefined4 *)(this + 0x1c) = 0x3f7851ec;
                    // try { // try from 005589a4 to 006589ab has its CatchHandler @ 00558a48
  *(float *)(this + 0x18) = *(float *)(this + 0xc) + param_2;
  *(float *)(this + 0x28) = param_2;
  *(undefined4 *)(this + 0x2c) = 0x3f75c28f;
  *(ulong *)(this + 0x20) = CONCAT44(fVar5,fVar4);
  *(ulong *)(this + 0x10) =
       CONCAT44(fVar5 + (float)((ulong)*(undefined8 *)(this + 4) >> 0x20),
                fVar4 + (float)*(undefined8 *)(this + 4));
  fVar4 = (float)Camera::MinDistanceForVisibleAreaSize
                           (*(Camera **)(this + 0x58),(Vector2 *)&local_40);
  local_50 = *(undefined8 *)(this + 4);
                    // try { // try from 005589d8 to 006589e3 has its CatchHandler @ 005589f0
  local_48 = *(float *)(this + 0xc);
  Vector3::Normalize((Vector3 *)&local_50);
                    // catch() { ... } // from try @ 005589d8 with catch @ 005589f0
  *(ulong *)(this + 0x10) =
       CONCAT44((float)((ulong)local_50 >> 0x20) * fVar4 +
                (float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20),
                (float)local_50 * fVar4 + (float)*(undefined8 *)(this + 0x20));
  *(float *)(this + 0x18) = fVar4 * local_48 + *(float *)(this + 0x28);
                    // try { // try from 00558a14 to 00658a3b has its CatchHandler @ 00558a44
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00558a3c to 00658a57 has its CatchHandler @ 0055898c
  __stack_chk_fail();
}



// Caver::CameraController::FollowObject(boost::intrusive_ptr<Caver::SceneObject> const&,
// Caver::Vector3 const&)

void __thiscall
Caver::CameraController::FollowObject
          (CameraController *this,intrusive_ptr *param_1,Vector3 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
                    // catch() { ... } // from try @ 00558a14 with catch @ 00558a44
                    // catch() { ... } // from try @ 005589a4 with catch @ 00558a48
  plVar2 = *(long **)(this + 0x68);
                    // try { // try from 00558a58 to 00658a63 has its CatchHandler @ 00558a64
  *(undefined8 *)(this + 0x68) = 0;
                    // catch() { ... } // from try @ 00558a58 with catch @ 00558a64
                    // try { // try from 00558a68 to 00658a6b has its CatchHandler @ 00558a70
                    // catch() { ... } // from try @ 00558a68 with catch @ 00558a70
                    // catch() { ... } // from try @ 00558b08 with catch @ 00558a74
                    // catch() { ... } // from try @ 00558b94 with catch @ 00558a74
                    // catch() { ... } // from try @ 00558c28 with catch @ 00558a74
                    // catch() { ... } // from try @ 00558ee8 with catch @ 00558a74
                    // catch() { ... } // from try @ 00559328 with catch @ 00558a74
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x70) = 0;
  if ((plVar2 == (long *)0x0) ||
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 != 0)) {
    lVar3 = *(long *)param_1;
  }
  else {
                    // try { // try from 00558b00 to 00658b07 has its CatchHandler @ 00559110
    (**(code **)(*plVar2 + 8))();
                    // try { // try from 00558b08 to 00658b6f has its CatchHandler @ 00558a74
    lVar3 = *(long *)param_1;
  }
  if (lVar3 != 0) {
                    // try { // try from 00558aac to 00658abf has its CatchHandler @ 005591bc
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x68);
  *(long *)(this + 0x68) = lVar3;
                    // try { // try from 00558ac4 to 00658acb has its CatchHandler @ 0055914c
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  *(undefined8 *)(this + 0x78) = *(undefined8 *)param_2;
                    // try { // try from 00558ae8 to 00658afb has its CatchHandler @ 00559148
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_2 + 8);
  return;
}



// Caver::CameraController::FollowShape(boost::intrusive_ptr<Caver::ShapeComponent> const&,
// Caver::Rectangle const&)

void __thiscall
Caver::CameraController::FollowShape
          (CameraController *this,intrusive_ptr *param_1,Rectangle *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  plVar2 = *(long **)(this + 0x68);
  *(undefined8 *)(this + 0x68) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x70) = 0;
                    // try { // try from 00558b70 to 00658b83 has its CatchHandler @ 005590f4
  if ((plVar2 == (long *)0x0) ||
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 != 0)) {
    lVar3 = *(long *)param_1;
  }
  else {
    (**(code **)(*plVar2 + 8))();
    lVar3 = *(long *)param_1;
  }
  if (lVar3 != 0) {
                    // try { // try from 00558b84 to 00658b93 has its CatchHandler @ 005590bc
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x70);
  *(long *)(this + 0x70) = lVar3;
                    // try { // try from 00558b94 to 00658bfb has its CatchHandler @ 00558a74
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  uVar4 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x8c) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x84) = uVar4;
  return;
}



// Caver::CameraController::GotoTargetImmediately()



// Caver::CameraController::GotoTargetImmediately()
// source: libswordigo_v1.4.12.so.c:469396-469410 (impl)
// address: 0x002e3d3f
void __thiscall Caver::CameraController::GotoTargetImmediately(CameraController *this)

{
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x10);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x18);
  *(undefined8 *)(this + 0x3c) = *(undefined8 *)(this + 0x20);
                    // try { // try from 00558bfc to 00658c13 has its CatchHandler @ 005592d4
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x28);
  return;
}



// Caver::CameraController::Rumble()



// Caver::CameraController::Rumble()
// source: libswordigo_v1.4.12.so.c:469411-469416 (impl)
// address: 0x002e3d5b
void __thiscall Caver::CameraController::Rumble(CameraController *this)

{
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  return;
}


