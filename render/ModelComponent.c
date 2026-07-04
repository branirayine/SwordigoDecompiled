// Caver::ModelComponent::Interface()
// source: libswordigo_v1.4.12.so.c:59100-59104 (impl)
code * Caver::ModelComponent::Interface(void)

{
  return Interface;
}


// Caver::ModelComponent::ModelComponent()
// source: libswordigo_v1.4.12.so.c:69275-69316 (impl)
// address: 0x001d7669
void __thiscall Caver::ModelComponent::ModelComponent(ModelComponent *this)

{
  ModelComponent *pMVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ModelComponent)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pMVar1 = this + 0x48;
  *(undefined8 *)pMVar1 = 0;
  *(undefined ***)this = &PTR__ModelComponent_007ba230;
  *(long *)(this + 0xa8) = auVar2._8_8_;
  *(long *)(this + 0xa0) = auVar2._0_8_;
  *(ModelComponent **)(this + 0x58) = pMVar1;
  *(ModelComponent **)(this + 0x60) = pMVar1;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x95) = 0;
  this[0xc0] = (ModelComponent)0x0;
  this[0x118] = (ModelComponent)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0xc4) = 0;
  *(undefined8 *)(this + 0xcc) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007ba388;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007ba348;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined2 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x136) = 0xffffffffffffffff;
  this[0x13e] = (ModelComponent)0x0;
  return;
}


// Caver::ModelComponent::InitWithComponent(Caver::ModelComponent const*)
// source: libswordigo_v1.4.12.so.c:69322-69344 (impl)
// address: 0x001d770d
void __thiscall
Caver::ModelComponent::InitWithComponent(ModelComponent *this,ModelComponent *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined8 *)(this + 0xc4) = *(undefined8 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  bVar1 = Vector3::IsClose((Vector3 *)(this + 0xc4),(Vector3 *)&Vector3Zero,0.001);
  this[0xc0] = (ModelComponent)(~bVar1 & 1);
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  *(undefined4 *)(this + 0x13a) = *(undefined4 *)(param_1 + 0x13a);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(this + 0xa0) = uVar2;
  this[0x9c] = param_1[0x9c];
  return;
}


// Caver::ModelComponent::InitWithModel(boost::shared_ptr<Caver::Model const> const&)
// source: libswordigo_v1.4.12.so.c:69350-69390 (impl)
// address: 0x001d77a5
void __thiscall Caver::ModelComponent::InitWithModel(ModelComponent *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ModelInstance *this_00;
  
  FUN_0066a6a8(this + 0x70,*(undefined8 *)param_1);
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x78) = uVar1;
  *(long *)(this + 0x80) = lVar3;
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  this_00 = *(ModelInstance **)(this + 0x88);
  *(undefined8 *)(this + 0x88) = 0;
  if (this_00 != (ModelInstance *)0x0) {
    ModelInstance::~ModelInstance(this_00);
    operator_delete(this_00);
  }
  uVar2 = Component::ShouldPrepare((Component *)this);
  if ((uVar2 & 1) != 0) {
                    // WARNING: Could not recover jumptable at 0x00324000. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 0x40))(this);
    return;
  }
  return;
}


// Caver::ModelComponent::setModelName(std::string const&)
// source: libswordigo_v1.4.12.so.c:69396-69429 (impl)
void Caver::ModelComponent::setModelName(string *param_1)

{
  long lVar1;
  long *plVar2;
  ModelInstance *this;
  
  FUN_0066a6a8(param_1 + 0x70);
  plVar2 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
      this = *(ModelInstance **)(param_1 + 0x88);
      goto joined_r0x003240c0;
    }
  }
  this = *(ModelInstance **)(param_1 + 0x88);
joined_r0x003240c0:
  if (this != (ModelInstance *)0x0) {
    *(undefined8 *)(param_1 + 0x88) = 0;
    ModelInstance::~ModelInstance(this);
    operator_delete(this);
                    // WARNING: Could not recover jumptable at 0x003240a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)param_1 + 0x40))(param_1);
    return;
  }
  return;
}


// Caver::ModelComponent::LoadModel()
// source: libswordigo_v1.4.12.so.c:69435-69487 (impl)
// address: 0x001d7865
void __thiscall Caver::ModelComponent::LoadModel(ModelComponent *this)

{
  long lVar1;
  string *psVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ModelInstance *this_00;
  undefined8 local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) == 0) {
    psVar2 = (string *)ModelLibrary::sharedLibrary();
    ModelLibrary::ModelForName(psVar2);
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    plVar5 = *(long **)(this + 0x80);
    *(undefined8 *)(this + 0x78) = local_48;
    *(long **)(this + 0x80) = local_40;
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = local_40[2];
      local_40[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    this_00 = *(ModelInstance **)(this + 0x88);
    *(undefined8 *)(this + 0x88) = 0;
    if (this_00 != (ModelInstance *)0x0) {
      ModelInstance::~ModelInstance(this_00);
      operator_delete(this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ModelComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:69493-69534 (impl)
// address: 0x001d78e9
void __thiscall Caver::ModelComponent::Prepare(ModelComponent *this)

{
  int iVar1;
  ModelInstance *this_00;
  long lVar2;
  long *plVar3;
  ModelInstance *this_01;
  
  if (((*(long *)(this + 0x78) != 0) || (LoadModel(this), *(long *)(this + 0x78) != 0)) &&
     (*(long *)(this + 0x88) == 0)) {
    this_00 = operator_new(0x88);
    ModelInstance::ModelInstance(this_00);
    this_01 = *(ModelInstance **)(this + 0x88);
    *(ModelInstance **)(this + 0x88) = this_00;
    if (this_01 != (ModelInstance *)0x0) {
      ModelInstance::~ModelInstance(this_01);
      operator_delete(this_01);
      this_00 = *(ModelInstance **)(this + 0x88);
    }
    if (*(long *)(this + 0x78) == 0) {
      LoadModel(this);
    }
    ModelInstance::InitWithModel((shared_ptr *)this_00);
    UpdateBounds(this);
  }
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)TransformComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x90);
  *(long *)(this + 0x90) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00324364. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// Caver::ModelComponent::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:69540-69680 (impl)
// address: 0x001d796d
void __thiscall Caver::ModelComponent::UpdateBounds(ModelComponent *this)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  ModelComponent *pMVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  float *pfVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  float local_140;
  float fStack_13c;
  float local_138;
  undefined4 uStack_134;
  Vector4 aVStack_130 [16];
  undefined8 local_120;
  float local_118;
  undefined8 local_110;
  float local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  Matrix4 local_c0 [72];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (*(long *)(this + 0x88) != 0) {
    local_c0._40_8_ = Matrix4::identityMatrix._40_8_;
    local_c0._32_8_ = Matrix4::identityMatrix._32_8_;
    local_c0._56_8_ = Matrix4::identityMatrix._56_8_;
    local_c0._48_8_ = Matrix4::identityMatrix._48_8_;
    local_c0._8_8_ = Matrix4::identityMatrix._8_8_;
    local_c0._0_8_ = Matrix4::identityMatrix._0_8_;
    local_c0._24_8_ = Matrix4::identityMatrix._24_8_;
    local_c0._16_8_ = Matrix4::identityMatrix._16_8_;
    pMVar7 = this;
    if (this[0xc0] != (ModelComponent)0x0) {
      local_100 = CONCAT44(-(float)((ulong)*(undefined8 *)(this + 0xc4) >> 0x20),
                           -(float)*(undefined8 *)(this + 0xc4));
      uStack_f8 = CONCAT44(uStack_f8._4_4_,-*(float *)(this + 0xcc));
      pMVar7 = (ModelComponent *)Matrix4::PostTranslate(local_c0,(Vector3 *)&local_100);
    }
    if (0.001 < ABS(*(float *)(this + 0xd0))) {
      Matrix4::RotationX((Matrix4 *)pMVar7,*(float *)(this + 0xd0));
      pMVar7 = (ModelComponent *)
               C_Matrix4Mul((float *)local_c0,(float *)&local_100,(float *)local_c0);
    }
    if (0.001 < ABS(*(float *)(this + 0xd4))) {
      Matrix4::RotationY((Matrix4 *)pMVar7,*(float *)(this + 0xd4));
      C_Matrix4Mul((float *)local_c0,(float *)&local_100,(float *)local_c0);
    }
    bVar1 = *(long *)(*(ModelInstance **)(this + 0x88) + 0x18) == 0;
    if (!bVar1) {
      ModelInstance::SkinMeshes(*(ModelInstance **)(this + 0x88),local_c0);
    }
    lVar13 = 0;
    pMVar7 = this + 300;
    uStack_f8 = 0xff7fffffff7fffff;
    local_100 = 0x7effffff7effffff;
    *(undefined8 *)pMVar7 = 0xff7fffff7f7fffff;
    while( true ) {
      lVar9 = **(long **)(this + 0x88);
      plVar12 = (long *)(*(long **)(this + 0x88))[1];
      if (plVar12 != (long *)0x0) {
        plVar12[1] = plVar12[1] + 1;
      }
      lVar3 = *(long *)(lVar9 + 8);
      lVar9 = *(long *)(lVar9 + 0x10);
      if ((plVar12 != (long *)0x0) && (lVar8 = plVar12[1], plVar12[1] = lVar8 + -1, lVar8 + -1 == 0)
         ) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar8 = plVar12[2];
        plVar12[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      if ((lVar9 - lVar3) * 0x10000000 >> 0x20 <= lVar13) break;
      plVar12 = *(long **)(*(long *)(*(long *)(this + 0x88) + 0x28) + lVar13 * 0x10);
      cVar4 = (char)plVar12[2];
      if (cVar4 == '\0') {
        lVar9 = plVar12[5];
      }
      else {
        lVar9 = *(long *)(*plVar12 + 0x30);
      }
      if ((lVar9 != 0) && (piVar10 = (int *)*plVar12, *piVar10 != 0)) {
        uVar14 = 0;
        while( true ) {
          plVar2 = plVar12 + 3;
          plVar6 = plVar12 + 5;
          if (cVar4 != '\0') {
            plVar2 = (long *)(piVar10 + 8);
            plVar6 = (long *)(piVar10 + 0xc);
          }
          pfVar11 = (float *)(*plVar6 + uVar14 * *(uint *)(plVar2 + 1));
          local_110 = *(undefined8 *)pfVar11;
          local_108 = pfVar11[2];
          if (bVar1) {
            uStack_134 = 0x3f800000;
            local_140 = *pfVar11;
            fStack_13c = pfVar11[1];
            local_138 = local_108;
            C_Matrix4Vector4Mul((float *)local_c0,&local_140,(float *)aVStack_130);
            Vector3::Vector3((Vector3 *)&local_120,aVStack_130);
            local_110 = local_120;
            local_108 = local_118;
          }
          Vector2::Vector2((Vector2 *)aVStack_130,(Vector3 *)&local_110);
          Rectangle::ExpandToIncludePoint((Rectangle *)&local_100,(Vector2 *)aVStack_130);
          if (local_108 < *(float *)pMVar7) {
            *(float *)pMVar7 = local_108;
          }
          if (*(float *)(this + 0x130) < local_108) {
            *(float *)(this + 0x130) = local_108;
          }
          piVar10 = (int *)*plVar12;
          uVar14 = uVar14 + 1;
          if ((ulong)(long)*piVar10 <= uVar14) break;
          cVar4 = (char)plVar12[2];
        }
      }
      lVar13 = lVar13 + 1;
    }
    *(undefined8 *)(this + 0x124) = uStack_f8;
    *(undefined8 *)(this + 0x11c) = local_100;
  }
  Component::UpdateObjectBounds((Component *)this);
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ModelComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:69848-70240 (impl)
// address: 0x001d7e99
void __thiscall Caver::ModelComponent::GetBindings(ModelComponent *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  undefined1 auStack_90 [8];
  long local_88 [2];
  undefined4 local_78 [2];
  long local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  FUN_00666bb8(local_88,"name",auStack_90);
  local_78[0] = 0;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x100000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"origin",auStack_90);
  local_78[0] = 1;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x900000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"xRotation",auStack_90);
  local_78[0] = 2;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x500000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"yRotation",auStack_90);
  local_78[0] = 3;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x500000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"emissionFactor",auStack_90);
  local_78[0] = 4;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x500000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"mainColor",auStack_90);
  local_78[0] = 5;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x700000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,&LAB_006840a4,auStack_90);
  local_78[0] = 6;
  FUN_0066a528(&local_70,local_88);
  local_60 = 0;
  local_68 = 0x400000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"diffuseColor",auStack_90);
  local_78[0] = 7;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x700000001;
  local_60 = 0;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ModelComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:70258-70325 (impl)
// address: 0x001d8189
void Caver::ModelComponent::ValueForBindedProperty(int param_1)

{
  long lVar1;
  BindingValue *this;
  undefined4 in_w1;
  undefined4 in_register_0000400c;
  undefined4 *in_x8;
  float fVar2;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  long local_28;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(in_w1) {
  case 0:
    BindingValue::ValueWithString(this + 0x70,(string *)CONCAT44(in_register_0000400c,in_w1));
    break;
  case 1:
    BindingValue::ValueWithVector3(this + 0xc4,(Vector3 *)CONCAT44(in_register_0000400c,in_w1));
    break;
  case 2:
    fVar2 = *(float *)(this + 0xd0);
    goto LAB_00325954;
  case 3:
    fVar2 = *(float *)(this + 0xd4);
LAB_00325954:
    BindingValue::ValueWithFloat(this,fVar2 * 57.295776);
    break;
  case 4:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x98));
    break;
  case 5:
    local_38 = (float)NEON_ucvtf((uint)(byte)this[0x13a]);
    fStack_34 = (float)NEON_ucvtf((uint)(byte)this[0x13b]);
    local_30 = (float)NEON_ucvtf((uint)(byte)this[0x13c]);
    fStack_2c = (float)NEON_ucvtf((uint)(byte)this[0x13d]);
    local_38 = local_38 / 255.0;
    fStack_34 = fStack_34 / 255.0;
    local_30 = local_30 / 255.0;
    fStack_2c = fStack_2c / 255.0;
    BindingValue::ValueWithFloatColor
              ((BindingValue *)&local_38,(FloatColor *)CONCAT44(in_register_0000400c,in_w1));
    break;
  case 6:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x9c],SUB41(in_w1,0));
    break;
  case 7:
    BindingValue::ValueWithFloatColor
              (this + 0xa0,(FloatColor *)CONCAT44(in_register_0000400c,in_w1));
    break;
  default:
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ModelComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:70343-70442 (impl)
// address: 0x001d82d5
void __thiscall
Caver::ModelComponent::SetValueForBindedProperty
          (ModelComponent *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  byte bVar5;
  long *plVar6;
  string *psVar7;
  FloatColor *extraout_x1;
  long lVar8;
  int *piVar9;
  long local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  switch(param_1) {
  case 0:
    FUN_0066a528(&local_30,*(undefined8 *)(param_2 + 8));
    lVar8 = CONCAT44(uStack_2c,local_30);
    plVar6 = (long *)(lVar8 + -0x18);
    if (*plVar6 != 0) {
      psVar7 = (string *)ModelLibrary::sharedLibrary();
      ModelLibrary::ModelForName(psVar7);
      if (local_40 != 0) {
        InitWithModel(this,(shared_ptr *)&local_40);
      }
      plVar6 = (long *)CONCAT44(uStack_34,uStack_38);
      if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar8 = plVar6[2];
        plVar6[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      lVar8 = CONCAT44(uStack_2c,local_30);
      plVar6 = (long *)(lVar8 + -0x18);
    }
    if (plVar6 != &DAT_007fd2e0) {
      piVar9 = (int *)(lVar8 + -8);
      do {
        iVar1 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(plVar6);
      }
    }
    break;
  case 1:
    BindingValue::Vector3Value();
    *(long *)(this + 0xc4) = local_40;
    *(undefined4 *)(this + 0xcc) = uStack_38;
    bVar5 = Vector3::IsClose((Vector3 *)(this + 0xc4),(Vector3 *)&Vector3Zero,0.001);
    this[0xc0] = (ModelComponent)(~bVar5 & 1);
    goto LAB_00325bb4;
  case 2:
    *(float *)(this + 0xd0) = **(float **)(param_2 + 8) * 0.017453292;
    goto LAB_00325bb4;
  case 3:
    *(float *)(this + 0xd4) = **(float **)(param_2 + 8) * 0.017453292;
LAB_00325bb4:
    UpdateBounds(this);
    break;
  case 4:
    *(undefined4 *)(this + 0x98) = **(undefined4 **)(param_2 + 8);
    break;
  case 5:
    BindingValue::FloatColorValue();
    Color::FromFloatColor((Color *)&local_40,extraout_x1);
    *(undefined4 *)(this + 0x13a) = local_30;
    break;
  case 6:
    this[0x9c] = **(ModelComponent **)(param_2 + 8);
    break;
  case 7:
    BindingValue::FloatColorValue();
    *(ulong *)(this + 0xa8) = CONCAT44(uStack_34,uStack_38);
    *(long *)(this + 0xa0) = local_40;
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ModelComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:70845-70849 (impl)
undefined8 Caver::ModelComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ModelComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:70865-70869 (impl)
bool __thiscall Caver::ModelComponent::ImplementsInterface(ModelComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ModelComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:70875-70882 (impl)
void __thiscall
Caver::ModelComponent::RegisterInterfaces(ModelComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ModelComponent::Create()
// source: libswordigo_v1.4.12.so.c:98634-98642 (impl)
ModelComponent * Caver::ModelComponent::Create(void)

{
  ModelComponent *this;
  
  this = operator_new(0x140);
  ModelComponent(this);
  return this;
}


// Caver::Proto::ModelComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230045-230057 (impl)
// address: 0x00249afd
void __thiscall Caver::Proto::ModelComponent::InitAsDefaultInstance(ModelComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x40) = uVar1;
  return;
}


// Caver::Proto::ModelComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230063-230070 (impl)
// address: 0x00249b19
long Caver::Proto::ModelComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ModelComponent::ModelComponent()
// source: libswordigo_v1.4.12.so.c:237896-237910 (impl)
// address: 0x0024f141
void __thiscall Caver::Proto::ModelComponent::ModelComponent(ModelComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (ModelComponent)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined ***)this = &PTR__ModelComponent_007c75d8;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ModelComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:237916-237929 (impl)
// address: 0x0024f179
void __thiscall Caver::Proto::ModelComponent::SharedCtor(ModelComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (ModelComponent)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ModelComponent::ModelComponent(Caver::Proto::ModelComponent const&)
// source: libswordigo_v1.4.12.so.c:237935-237951 (impl)
// address: 0x0024f19d
void __thiscall
Caver::Proto::ModelComponent::ModelComponent(ModelComponent *this,ModelComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (ModelComponent)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined ***)this = &PTR__ModelComponent_007c75d8;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ModelComponent::MergeFrom(Caver::Proto::ModelComponent const&)
// source: libswordigo_v1.4.12.so.c:237958-238079 (impl)
// address: 0x0024f1f1
void __thiscall
Caver::Proto::ModelComponent::MergeFrom(ModelComponent *this,ModelComponent *param_1)

{
  ModelComponent *pMVar1;
  undefined4 uVar2;
  ModelComponent MVar3;
  long lVar4;
  undefined8 *puVar5;
  LogMessage *pLVar6;
  uint uVar7;
  undefined8 uVar8;
  Vector3 *this_00;
  FloatColor *pFVar9;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0xc2b);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    MVar3 = param_1[0x48];
  }
  else {
    MVar3 = param_1[0x48];
  }
  if (MVar3 != (ModelComponent)0x0) {
    uVar7 = (uint)(byte)MVar3;
    if (((byte)MVar3 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 1;
      if (puVar5 == &_default_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar8);
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 1 & 1) != 0) {
      this_00 = *(Vector3 **)(this + 0x18);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 2;
      if (this_00 == (Vector3 *)0x0) {
        this_00 = operator_new(0x20);
        Vector3::Vector3(this_00);
        *(Vector3 **)(this + 0x18) = this_00;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pMVar1 = param_1;
      }
      Vector3::MergeFrom(this_00,*(Vector3 **)(pMVar1 + 0x18));
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 2 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 4;
      *(undefined4 *)(this + 0x20) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 8;
      *(undefined4 *)(this + 0x24) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x10;
      *(undefined4 *)(this + 0x28) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      pFVar9 = *(FloatColor **)(this + 0x30);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x20;
      if (pFVar9 == (FloatColor *)0x0) {
        pFVar9 = operator_new(0x20);
        FloatColor::FloatColor(pFVar9);
        *(FloatColor **)(this + 0x30) = pFVar9;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x30) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar9,*(FloatColor **)(pMVar1 + 0x30));
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 6 & 1) != 0) {
      MVar3 = param_1[0x38];
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x40;
      this[0x38] = MVar3;
      uVar7 = *(uint *)(param_1 + 0x48);
    }
    if ((uVar7 >> 7 & 1) != 0) {
      pFVar9 = *(FloatColor **)(this + 0x40);
      *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x80;
      if (pFVar9 == (FloatColor *)0x0) {
        pFVar9 = operator_new(0x20);
        FloatColor::FloatColor(pFVar9);
        *(FloatColor **)(this + 0x40) = pFVar9;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x40) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar9,*(FloatColor **)(pMVar1 + 0x40));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::ModelComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:238099-238149 (impl)
// address: 0x0024f3fd
void __thiscall Caver::Proto::ModelComponent::SharedDtor(ModelComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 8))();
    }
    if (*(long **)(this + 0x40) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x40) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ModelComponent::Clear()
// source: libswordigo_v1.4.12.so.c:238203-238234 (impl)
// address: 0x0024f4c9
void __thiscall Caver::Proto::ModelComponent::Clear(ModelComponent *this)

{
  ModelComponent MVar1;
  long *plVar2;
  uint uVar3;
  
  MVar1 = this[0x48];
  uVar3 = (uint)(byte)MVar1;
  if (MVar1 != (ModelComponent)0x0) {
    if ((((byte)MVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x48);
    }
    if (((uVar3 >> 1 & 1) != 0) && (*(Vector3 **)(this + 0x18) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x18));
      uVar3 = *(uint *)(this + 0x48);
    }
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    if (((uVar3 >> 5 & 1) != 0) && (*(FloatColor **)(this + 0x30) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x30));
      uVar3 = *(uint *)(this + 0x48);
    }
    this[0x38] = (ModelComponent)0x0;
    if (((uVar3 >> 7 & 1) != 0) && (*(FloatColor **)(this + 0x40) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x40));
    }
  }
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::ModelComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:238240-238501 (impl)
// address: 0x0024f535
void __thiscall
Caver::Proto::ModelComponent::MergePartialFromCodedStream
          (ModelComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  Vector3 *this_00;
  FloatColor *pFVar12;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
LAB_00403528:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_00403568;
LAB_00403a48:
      uVar6 = 1;
      goto LAB_00403a4c;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_00403a48;
LAB_00403568:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        psVar8 = *(string **)(this + 0x10);
        *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 1;
        if (psVar8 == (string *)&_default_name_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_00403a40;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00403640:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_5c);
          if ((uVar7 & 1) == 0) goto LAB_00403a40;
          *(uint *)(this + 0x24) = local_5c;
          *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 8;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00403684:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_00403a40;
            *(uint *)(this + 0x28) = local_5c;
            *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 0x10;
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004036c8:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_00403a40;
              *(uint *)(this + 0x20) = local_5c;
              uVar4 = *(uint *)(this + 0x48) | 4;
              *(uint *)(this + 0x48) = uVar4;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0040370c:
                pFVar12 = *(FloatColor **)(this + 0x30);
                *(uint *)(this + 0x48) = uVar4 | 0x20;
                if (pFVar12 == (FloatColor *)0x0) {
                  pFVar12 = operator_new(0x20);
                  FloatColor::FloatColor(pFVar12);
                  *(FloatColor **)(this + 0x30) = pFVar12;
                }
                pbVar10 = *(byte **)(param_1 + 8);
                if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
                  local_5c = (uint)*pbVar10;
                  *(byte **)(param_1 + 8) = pbVar10 + 1;
                }
                else {
                  uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_5c);
                  if ((uVar7 & 1) == 0) goto LAB_00403a40;
                }
                iVar5 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar5 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00403a40;
                iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                uVar7 = FloatColor::MergePartialFromCodedStream(pFVar12,param_1);
                if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_00403a40;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0040383c:
                  this_00 = *(Vector3 **)(this + 0x18);
                  *(uint *)(this + 0x48) = *(uint *)(this + 0x48) | 2;
                  if (this_00 == (Vector3 *)0x0) {
                    this_00 = operator_new(0x20);
                    Vector3::Vector3(this_00);
                    *(Vector3 **)(this + 0x18) = this_00;
                  }
                  pbVar10 = *(byte **)(param_1 + 8);
                  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
                    local_5c = (uint)*pbVar10;
                    *(byte **)(param_1 + 8) = pbVar10 + 1;
                  }
                  else {
                    uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_5c);
                    if ((uVar7 & 1) == 0) goto LAB_00403a40;
                  }
                  iVar5 = *(int *)(param_1 + 0x38);
                  *(int *)(param_1 + 0x38) = iVar5 + 1;
                  if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00403a40;
                  iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                  uVar7 = Vector3::MergePartialFromCodedStream(this_00,param_1);
                  if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                  goto LAB_00403a40;
                  google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                  if (0 < *(int *)(param_1 + 0x38)) {
                    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                  }
                  pbVar10 = *(byte **)(param_1 + 8);
                  pbVar9 = *(byte **)(param_1 + 0x10);
                  if ((pbVar10 < pbVar9) && (*pbVar10 == 0x38)) {
                    pbVar10 = pbVar10 + 1;
                    *(byte **)(param_1 + 8) = pbVar10;
                    if (pbVar10 < pbVar9) {
LAB_0040377c:
                      if ((char)*pbVar10 < '\0') goto LAB_0040391c;
                      pbVar11 = pbVar10 + 1;
                      local_5c = (uint)*pbVar10;
                      *(byte **)(param_1 + 8) = pbVar11;
                    }
                    else {
LAB_0040391c:
                      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_5c);
                      if ((uVar7 & 1) == 0) goto LAB_00403a40;
                      pbVar11 = *(byte **)(param_1 + 8);
                      pbVar9 = *(byte **)(param_1 + 0x10);
                    }
                    this[0x38] = (ModelComponent)(local_5c != 0);
                    uVar4 = *(uint *)(this + 0x48) | 0x40;
                    *(uint *)(this + 0x48) = uVar4;
                    if ((pbVar11 < pbVar9) && (*pbVar11 == 0x42)) {
                      *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_00403968:
                      pFVar12 = *(FloatColor **)(this + 0x40);
                      *(uint *)(this + 0x48) = uVar4 | 0x80;
                      if (pFVar12 == (FloatColor *)0x0) {
                        pFVar12 = operator_new(0x20);
                        FloatColor::FloatColor(pFVar12);
                        *(FloatColor **)(this + 0x40) = pFVar12;
                      }
                      pbVar10 = *(byte **)(param_1 + 8);
                      if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
                        local_5c = (uint)*pbVar10;
                        *(byte **)(param_1 + 8) = pbVar10 + 1;
                      }
                      else {
                        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_5c);
                        if ((uVar7 & 1) == 0) goto LAB_00403a40;
                      }
                      iVar5 = *(int *)(param_1 + 0x38);
                      *(int *)(param_1 + 0x38) = iVar5 + 1;
                      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00403a40;
                      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                      uVar7 = FloatColor::MergePartialFromCodedStream(pFVar12,param_1);
                      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                      goto LAB_00403a40;
                      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                      if (0 < *(int *)(param_1 + 0x38)) {
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                      }
                      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                         (*(int *)(param_1 + 0x2c) != 0)) {
                        uVar6 = 1;
                        *(undefined4 *)(param_1 + 0x20) = 0;
                        param_1[0x24] = (CodedInputStream)0x1;
                        goto LAB_00403a4c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00403528;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 5) goto LAB_00403640;
      break;
    case 3:
      if ((uVar4 & 7) == 5) goto LAB_00403684;
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_004036c8;
      break;
    case 5:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x48);
        goto LAB_0040370c;
      }
      break;
    case 6:
      if ((uVar4 & 7) == 2) goto LAB_0040383c;
      break;
    case 7:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) goto LAB_0040377c;
        goto LAB_0040391c;
      }
      break;
    case 8:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x48);
        goto LAB_00403968;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_00403a48;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_00403a40:
      uVar6 = 0;
LAB_00403a4c:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::ModelComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:238506-238565 (impl)
// const

void __thiscall
Caver::Proto::ModelComponent::SerializeWithCachedSizes
          (ModelComponent *this,CodedOutputStream *param_1)

{
  ModelComponent *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x48);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x24),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (5,*(MessageLite **)(pMVar1 + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (6,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(7,(bool)this[0x38],param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  pMVar1 = default_instance_;
  if (*(long *)(this + 0x40) != 0) {
    pMVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (8,*(MessageLite **)(pMVar1 + 0x40),param_1);
  return;
}


// Caver::Proto::ModelComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:238671-238678 (impl)
// address: 0x0024fb45
void Caver::Proto::ModelComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ModelComponent *in_x1;
  
  MergeFrom((ModelComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ModelComponent::CopyFrom(Caver::Proto::ModelComponent const&)
// source: libswordigo_v1.4.12.so.c:238684-238693 (impl)
// address: 0x0024fb49
void __thiscall Caver::Proto::ModelComponent::CopyFrom(ModelComponent *this,ModelComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ModelComponent::Swap(Caver::Proto::ModelComponent*)
// source: libswordigo_v1.4.12.so.c:238709-238749 (impl)
// address: 0x0024fb6f
void __thiscall Caver::Proto::ModelComponent::Swap(ModelComponent *this,ModelComponent *param_1)

{
  undefined4 uVar1;
  ModelComponent MVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    MVar2 = this[0x38];
    this[0x38] = param_1[0x38];
    param_1[0x38] = MVar2;
    uVar3 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x48);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


