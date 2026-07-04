// Caver::GroundMeshGeneratorComponent::Create()
// source: libswordigo_v1.4.12.so.c:98704-98712 (impl)
GroundMeshGeneratorComponent * Caver::GroundMeshGeneratorComponent::Create(void)

{
  GroundMeshGeneratorComponent *this;
  
  this = operator_new(0xf0);
  GroundMeshGeneratorComponent(this);
  return this;
}


// Caver::GroundMeshGeneratorComponent::GroundMeshGeneratorComponent()
// source: libswordigo_v1.4.12.so.c:181624-181749 (impl)
// address: 0x00224905
void __thiscall
Caver::GroundMeshGeneratorComponent::GroundMeshGeneratorComponent
          (GroundMeshGeneratorComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GroundMeshGeneratorComponent *pGVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (GroundMeshGeneratorComponent)0x0;
  pGVar5 = this + 0x48;
  *(undefined8 *)pGVar5 = 0;
  *(undefined ***)this = &PTR__GroundMeshGeneratorComponent_007c4b90;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4ce8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4ca8;
  *(GroundMeshGeneratorComponent **)(this + 0x58) = pGVar5;
  *(GroundMeshGeneratorComponent **)(this + 0x60) = pGVar5;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c3d28;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007c4d28;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007c3cd8;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007c3cd8;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0x42c80000;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe4) = 0x40a0000040a00000;
  *(undefined8 *)(this + 0xdc) = 0x41c8000000000000;
  FUN_00666bb8(local_78,0x6847f1,auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"targetMesh",auStack_80);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_78,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"frontTexMap",auStack_80);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_78,(ComponentOutletBase *)(this + 0xa0),false);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"surfaceTexMap",auStack_80);
  Component::BindOutlet
            ((Component *)this,3,(string *)local_78,(ComponentOutletBase *)(this + 0xb8),false);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GroundMeshGeneratorComponent::ComponentValuesChanged(Caver::Component*)
// source: libswordigo_v1.4.12.so.c:181977-182001 (impl)
// address: 0x00224dcd
void __thiscall
Caver::GroundMeshGeneratorComponent::ComponentValuesChanged
          (GroundMeshGeneratorComponent *this,Component *param_1)

{
  Component *pCVar1;
  
  pCVar1 = *(Component **)(this + 0xb0);
  if (pCVar1 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    pCVar1 = *(Component **)(this + 0xb0);
  }
  if (pCVar1 != param_1) {
    pCVar1 = *(Component **)(this + 200);
    if (pCVar1 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      pCVar1 = *(Component **)(this + 200);
    }
    if (pCVar1 != param_1) {
      return;
    }
  }
  GenerateMesh(this);
  return;
}


// Caver::GroundMeshGeneratorComponent::GenerateMesh()
// source: libswordigo_v1.4.12.so.c:182007-182352 (impl)
// address: 0x00224e09
void __thiscall
Caver::GroundMeshGeneratorComponent::GenerateMesh(GroundMeshGeneratorComponent *this)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  Vector2 *pVVar5;
  int iVar6;
  GroundMeshComponent *this_00;
  Vector2 *pVVar7;
  float *pfVar8;
  float *pfVar9;
  TextureMapping *in_x5;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  shared_ptr *psVar13;
  undefined8 uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  Rectangle aRStack_240 [24];
  long *local_228;
  int *local_220;
  Vector2 *local_218;
  float *local_210;
  long lStack_208;
  MeshBuilder aMStack_200 [8];
  long *local_1f8;
  void *local_1e8;
  void *local_1c8;
  int *local_198;
  Vector2 *pVStack_190;
  float *local_188;
  long lStack_180;
  MeshBuilder aMStack_178 [8];
  long *local_170;
  void *local_160;
  void *local_140;
  int *local_110;
  Vector2 *pVStack_108;
  float *local_100;
  long lStack_f8;
  MeshBuilder aMStack_f0 [8];
  long *local_e8;
  void *local_d8;
  void *local_b8;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  lVar10 = *(long *)(this + 0x80);
  if (lVar10 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar10 = *(long *)(this + 0x80);
    if (lVar10 == 0) goto LAB_003bcb1c;
  }
  if (*(long *)(this + 0x98) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    if (*(long *)(this + 0x98) == 0) goto LAB_003bcb1c;
    iVar6 = *(int *)(this + 0xd0);
    lVar10 = *(long *)(this + 0x80);
    if (lVar10 != 0) {
      fVar16 = *(float *)(this + 0xd4);
      fVar18 = fVar16 * -0.5;
      if (iVar6 != 1) goto LAB_003bc5bc;
      goto LAB_003bc564;
    }
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    fVar16 = *(float *)(this + 0xd4);
    lVar10 = *(long *)(this + 0x80);
    if (iVar6 != 1) {
      *(float *)(lVar10 + 0xa8) = fVar16 * -0.5;
      if (lVar10 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar10 = *(long *)(this + 0x80);
        fVar16 = *(float *)(this + 0xd4);
      }
      goto LAB_003bc5c0;
    }
    fVar17 = *(float *)(this + 0xe4);
    *(float *)(lVar10 + 0xa8) = fVar16 * -0.5 - fVar17;
    if (lVar10 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar10 = *(long *)(this + 0x80);
      fVar16 = *(float *)(this + 0xd4);
      fVar17 = *(float *)(this + 0xe4);
    }
LAB_003bc570:
    fVar17 = fVar16 * 0.5 + fVar17;
  }
  else {
    fVar16 = *(float *)(this + 0xd4);
    fVar18 = fVar16 * -0.5;
    if (*(int *)(this + 0xd0) == 1) {
LAB_003bc564:
      fVar17 = *(float *)(this + 0xe4);
      *(float *)(lVar10 + 0xa8) = fVar18 - fVar17;
      goto LAB_003bc570;
    }
LAB_003bc5bc:
    *(float *)(lVar10 + 0xa8) = fVar18;
LAB_003bc5c0:
    fVar17 = fVar16 * 0.5;
  }
  *(float *)(lVar10 + 0xac) = fVar17;
  this_00 = *(GroundMeshComponent **)(this + 0x98);
  if (this_00 == (GroundMeshComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    this_00 = *(GroundMeshComponent **)(this + 0x98);
  }
  GroundMeshComponent::RemoveAllMeshes(this_00);
  seed_fastrandom(*(int *)(this + 0xd8));
  lVar10 = *(long *)(this + 0x80);
  if (lVar10 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar10 = *(long *)(this + 0x80);
  }
  piVar12 = (int *)(lVar10 + 0x70);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)*piVar12;
  uVar11 = (long)*piVar12 << 2;
  if (SUB168(auVar2 * ZEXT816(4),8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
  pVVar7 = operator_new__(uVar11);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)*piVar12;
  uVar11 = (long)*piVar12 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    uVar11 = 0xffffffffffffffff;
  }
  pfVar8 = operator_new__(uVar11);
  if (0 < *piVar12) {
    lVar15 = 0;
    do {
      fVar16 = *(float *)(this + 0xd4);
      iVar6 = fastrandom();
      *(float *)(pVVar7 + lVar15 * 4) =
           fVar16 * 0.5 + *(float *)(this + 0xdc) * ((float)iVar6 / (float)FASTRANDOM_MAX + -0.5);
      fVar16 = *(float *)(this + 0xd4);
      iVar6 = fastrandom();
      pfVar8[lVar15] =
           fVar16 * -0.5 - *(float *)(this + 0xdc) * ((float)iVar6 / (float)FASTRANDOM_MAX + -0.5);
      lVar15 = lVar15 + 1;
    } while (lVar15 < *piVar12);
  }
  lVar15 = *(long *)(this + 0xb0);
  if (lVar15 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    lVar15 = *(long *)(this + 0xb0);
    lStack_f8 = 0;
    if (lVar15 != 0) goto LAB_003bc6f4;
  }
  else {
LAB_003bc6f4:
    lStack_f8 = lVar15 + 0x78;
  }
  local_110 = piVar12;
  pVStack_108 = pVVar7;
  local_100 = pfVar8;
  MeshBuilder::MeshBuilder(aMStack_f0);
  psVar13 = *(shared_ptr **)(this + 0x98);
  if (psVar13 == (shared_ptr *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    psVar13 = *(shared_ptr **)(this + 0x98);
  }
  GroundMeshGenerator::GenerateFrontMesh();
  GroundMeshComponent::AddFrontMesh(psVar13);
  pVVar5 = pVStack_190;
  if ((pVStack_190 != (Vector2 *)0x0) &&
     (lVar15 = *(long *)(pVStack_190 + 8), *(long *)(pVStack_190 + 8) = lVar15 + -1,
     lVar15 + -1 == 0)) {
    (**(code **)(*(long *)pVStack_190 + 0x10))(pVStack_190);
    lVar15 = *(long *)(pVVar5 + 0x10);
    *(long *)(pVVar5 + 0x10) = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*(long *)pVVar5 + 0x18))(pVVar5);
    }
  }
  if (*(int *)(this + 0xd0) == 1) {
    lVar10 = *(long *)(this + 200);
    if (lVar10 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      lVar10 = *(long *)(this + 200);
      lStack_180 = 0;
      if (lVar10 != 0) goto LAB_003bc7ac;
    }
    else {
LAB_003bc7ac:
      lStack_180 = lVar10 + 0x78;
    }
    local_198 = piVar12;
    pVStack_190 = pVVar7;
    local_188 = pfVar8;
    MeshBuilder::MeshBuilder(aMStack_178);
    psVar13 = *(shared_ptr **)(this + 0x98);
    if (psVar13 == (shared_ptr *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      psVar13 = *(shared_ptr **)(this + 0x98);
    }
    GroundMeshGenerator::GenerateSurfaceMeshWithRoundHat
              (0.70710677,*(float *)(this + 0xe0),*(float *)(this + 0xe4),*(float *)(this + 0xe8));
    GroundMeshComponent::AddSurfaceMesh(psVar13);
    if ((local_218 != (Vector2 *)0x0) &&
       (lVar10 = *(long *)(local_218 + 8), *(long *)(local_218 + 8) = lVar10 + -1, lVar10 + -1 == 0)
       ) {
      (**(code **)(*(long *)local_218 + 0x10))(local_218);
      lVar10 = *(long *)(local_218 + 0x10);
      *(long *)(local_218 + 0x10) = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*(long *)local_218 + 0x18))(local_218);
      }
    }
    lVar10 = *(long *)(this + 0xb0);
    if (lVar10 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
      lVar10 = *(long *)(this + 0xb0);
      lStack_208 = 0;
      if (lVar10 != 0) goto LAB_003bc86c;
    }
    else {
LAB_003bc86c:
      lStack_208 = lVar10 + 0x78;
    }
    local_220 = piVar12;
    local_218 = pVVar7;
    local_210 = pfVar8;
    MeshBuilder::MeshBuilder(aMStack_200);
    psVar13 = *(shared_ptr **)(this + 0x98);
    if (psVar13 == (shared_ptr *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      psVar13 = *(shared_ptr **)(this + 0x98);
    }
    GroundMeshGenerator::GeneratePlainSurfaceWithHatGaps(0.70710677);
    GroundMeshComponent::AddSurfaceMesh(psVar13);
    if ((local_228 != (long *)0x0) &&
       (lVar10 = local_228[1], local_228[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_228 + 0x10))(local_228);
      lVar10 = local_228[2];
      local_228[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_228 + 0x18))(local_228);
      }
    }
    if (local_1c8 != (void *)0x0) {
      operator_delete(local_1c8);
    }
    if (local_1e8 != (void *)0x0) {
      operator_delete(local_1e8);
    }
    if ((local_1f8 != (long *)0x0) &&
       (lVar10 = local_1f8[1], local_1f8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_1f8 + 0x10))(local_1f8);
      lVar10 = local_1f8[2];
      local_1f8[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_1f8 + 0x18))(local_1f8);
      }
    }
    if (local_140 != (void *)0x0) {
      operator_delete(local_140);
    }
    if (local_160 != (void *)0x0) {
      operator_delete(local_160);
    }
    if ((local_170 != (long *)0x0) &&
       (lVar10 = local_170[1], local_170[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_170 + 0x10))(local_170);
      lVar10 = local_170[2];
      local_170[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_170 + 0x18))(local_170);
      }
    }
  }
  else {
    psVar13 = *(shared_ptr **)(this + 0x98);
    if (psVar13 == (shared_ptr *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      psVar13 = *(shared_ptr **)(this + 0x98);
    }
    uVar1 = *(uint *)(lVar10 + 0x70);
    lVar15 = *(long *)(this + 200);
    uVar14 = *(undefined8 *)(lVar10 + 0x78);
    if (lVar15 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      lVar15 = *(long *)(this + 200);
      if (lVar15 != 0) goto LAB_003bca00;
      pfVar9 = (float *)0x0;
    }
    else {
LAB_003bca00:
      pfVar9 = (float *)(lVar15 + 0x78);
    }
    GroundMeshGenerator::GenerateSurfaceMesh
              ((GroundMeshGenerator *)(ulong)uVar1,(int)uVar14,pVVar7,pfVar8,pfVar9,in_x5);
    GroundMeshComponent::AddSurfaceMesh(psVar13);
    pVVar5 = pVStack_190;
    if ((pVStack_190 != (Vector2 *)0x0) &&
       (lVar10 = *(long *)(pVStack_190 + 8), *(long *)(pVStack_190 + 8) = lVar10 + -1,
       lVar10 + -1 == 0)) {
      (**(code **)(*(long *)pVStack_190 + 0x10))(pVStack_190);
      lVar10 = *(long *)(pVVar5 + 0x10);
      *(long *)(pVVar5 + 0x10) = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*(long *)pVVar5 + 0x18))(pVVar5);
      }
    }
  }
  lVar10 = *(long *)(this + 0x98);
  if (lVar10 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar10 = *(long *)(this + 0x98);
  }
  Polygon::Bounds();
  Rectangle::RectangleByOutsetting(aRStack_240,10.0);
  *(Vector2 **)(lVar10 + 0xa8) = pVStack_190;
  *(int **)(lVar10 + 0xa0) = local_198;
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete(local_d8);
  }
  if ((local_e8 != (long *)0x0) &&
     (lVar10 = local_e8[1], local_e8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_e8 + 0x10))(local_e8);
    lVar10 = local_e8[2];
    local_e8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_e8 + 0x18))(local_e8);
    }
  }
  operator_delete__(pfVar8);
  operator_delete__(pVVar7);
LAB_003bcb1c:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshGeneratorComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:182943-182979 (impl)
// address: 0x00225755
void Caver::GroundMeshGeneratorComponent::ValueForBindedProperty(int param_1)

{
  BindingValue *this;
  int in_w1;
  string *in_x2;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  switch(in_w1) {
  case 4:
    BindingValue::ValueWithInt
              ((BindingValue *)(long)*(int *)(this + 0xd0),*(int *)(this + 0xd0) * 8 + 0x7e8c08,
               in_x2);
    return;
  case 5:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0xd4));
    return;
  case 6:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(this + 0xd8),in_w1);
    return;
  case 7:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0xdc));
    return;
  case 8:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0xe0));
    return;
  case 9:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0xe4));
    return;
  case 10:
    BindingValue::ValueWithFloat(this,*(float *)(this + 0xe8));
    return;
  default:
    Component::ValueForBindedProperty(param_1);
    return;
  }
}


// Caver::GroundMeshGeneratorComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:182998-183033 (impl)
// address: 0x002257c9
void __thiscall
Caver::GroundMeshGeneratorComponent::SetValueForBindedProperty
          (GroundMeshGeneratorComponent *this,int param_1,BindingValue *param_2)

{
  switch(param_1) {
  case 4:
    *(undefined4 *)(this + 0xd0) = **(undefined4 **)(param_2 + 8);
    break;
  case 5:
    *(undefined4 *)(this + 0xd4) = **(undefined4 **)(param_2 + 8);
    break;
  case 6:
    *(undefined4 *)(this + 0xd8) = **(undefined4 **)(param_2 + 8);
    break;
  case 7:
    *(undefined4 *)(this + 0xdc) = **(undefined4 **)(param_2 + 8);
    break;
  case 8:
    *(undefined4 *)(this + 0xe0) = **(undefined4 **)(param_2 + 8);
    break;
  case 9:
    *(undefined4 *)(this + 0xe4) = **(undefined4 **)(param_2 + 8);
    break;
  case 10:
    *(undefined4 *)(this + 0xe8) = **(undefined4 **)(param_2 + 8);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    if (3 < (uint)param_1) {
      return;
    }
  }
  GenerateMesh(this);
  return;
}


// Caver::GroundMeshGeneratorComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:183053-183069 (impl)
// address: 0x0022583d
void __thiscall
Caver::GroundMeshGeneratorComponent::PerformBindedAction
          (GroundMeshGeneratorComponent *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0xc) {
    if (param_1 != 0xb) {
      return;
    }
    uVar1 = fastrandom();
    *(undefined4 *)(this + 0xd8) = uVar1;
  }
  GenerateMesh(this);
  return;
}


// Caver::GroundMeshGeneratorComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:183170-183174 (impl)
undefined8 Caver::GroundMeshGeneratorComponent::ShouldSave(void)

{
  return 1;
}


// Caver::GroundMeshGeneratorComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:183180-183186 (impl)
bool __thiscall
Caver::GroundMeshGeneratorComponent::ImplementsInterface
          (GroundMeshGeneratorComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::GroundMeshGeneratorComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:183192-183200 (impl)
void __thiscall
Caver::GroundMeshGeneratorComponent::RegisterInterfaces
          (GroundMeshGeneratorComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::GroundMeshGeneratorComponent::Interface()
// source: libswordigo_v1.4.12.so.c:183288-183292 (impl)
code * Caver::GroundMeshGeneratorComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::GroundMeshGeneratorComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230212-230216 (impl)
// address: 0x00249c65
void Caver::Proto::GroundMeshGeneratorComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230222-230229 (impl)
// address: 0x00249c69
long Caver::Proto::GroundMeshGeneratorComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GroundMeshGeneratorComponent::GroundMeshGeneratorComponent()
// source: libswordigo_v1.4.12.so.c:242843-242857 (impl)
// address: 0x00252975
void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::GroundMeshGeneratorComponent
          (GroundMeshGeneratorComponent *this)

{
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__GroundMeshGeneratorComponent_007c78a8;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:242863-242875 (impl)
// address: 0x00252999
void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::SharedCtor(GroundMeshGeneratorComponent *this)

{
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:243023-243027 (impl)
// address: 0x00252b45
void Caver::Proto::GroundMeshGeneratorComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::Clear()
// source: libswordigo_v1.4.12.so.c:243082-243098 (impl)
// address: 0x00252bad
void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::Clear(GroundMeshGeneratorComponent *this)

{
  if ((*(uint *)(this + 0x38) & 0xff) != 0) {
    *(undefined8 *)(this + 0x24) = 0;
    *(undefined8 *)(this + 0x1c) = 0;
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  if ((*(uint *)(this + 0x38) & 0xff00) != 0) {
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined8 *)(this + 0x30) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:243104-243398 (impl)
// address: 0x00252bd9
void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::MergePartialFromCodedStream
          (GroundMeshGeneratorComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_00408ff8:
  pbVar7 = *(byte **)(param_1 + 8);
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar7, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar2 == 0) goto LAB_00409020;
LAB_00408b34:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((pbVar8 <= pbVar7) || ((char)*pbVar7 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          goto LAB_00408e30;
        }
        goto LAB_00409028;
      }
      pbVar9 = pbVar7 + 1;
      local_3c = (uint)*pbVar7;
      *(byte **)(param_1 + 8) = pbVar9;
LAB_00408e30:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar8) goto LAB_00408c44;
        goto LAB_00408e64;
      }
      goto LAB_00408ff8;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) {
LAB_00408c44:
          if ((char)*pbVar9 < '\0') goto LAB_00408e64;
          pbVar7 = pbVar9 + 1;
          local_3c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar7;
        }
        else {
LAB_00408e64:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00409028;
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_3c;
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
        if ((pbVar7 < pbVar8) && (*pbVar7 == 0x18)) {
          pbVar7 = pbVar7 + 1;
          *(byte **)(param_1 + 8) = pbVar7;
          if (pbVar7 < pbVar8) {
LAB_00408bd4:
            if ((char)*pbVar7 < '\0') goto LAB_00408eb0;
            pbVar9 = pbVar7 + 1;
            local_3c = (uint)*pbVar7;
            *(byte **)(param_1 + 8) = pbVar9;
          }
          else {
LAB_00408eb0:
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_00409028;
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x20)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_00408c04:
              if ((char)*pbVar9 < '\0') goto LAB_00408efc;
              pbVar7 = pbVar9 + 1;
              local_3c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar7;
            }
            else {
LAB_00408efc:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar6 & 1) == 0) goto LAB_00409028;
              pbVar7 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x18) = local_3c;
            *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
            if ((pbVar7 < pbVar8) && (*pbVar7 == 0x28)) {
              pbVar7 = pbVar7 + 1;
              *(byte **)(param_1 + 8) = pbVar7;
              if (pbVar7 < pbVar8) {
LAB_00408b94:
                if ((char)*pbVar7 < '\0') goto LAB_00408f48;
                pbVar9 = pbVar7 + 1;
                local_3c = (uint)*pbVar7;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_00408f48:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_3c);
                if ((uVar6 & 1) == 0) goto LAB_00409028;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x1c) = local_3c;
              *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
              if ((pbVar9 < pbVar8) && (*pbVar9 == 0x35)) {
                *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_00408f8c:
                uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_3c);
                if ((uVar6 & 1) == 0) goto LAB_00409028;
                *(uint *)(this + 0x20) = local_3c;
                *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
                pbVar7 = *(byte **)(param_1 + 8);
                if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (*pbVar7 == 0x38)) {
                  pbVar7 = pbVar7 + 1;
                  *(byte **)(param_1 + 8) = pbVar7;
                  if (pbVar7 < *(byte **)(param_1 + 0x10)) goto LAB_00408c84;
                  goto LAB_00408fd8;
                }
              }
            }
          }
        }
        goto LAB_00408ff8;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar8) goto LAB_00408bd4;
        goto LAB_00408eb0;
      }
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_00408c04;
        goto LAB_00408efc;
      }
      break;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar8) goto LAB_00408b94;
        goto LAB_00408f48;
      }
      break;
    case 6:
      if ((uVar4 & 7) == 5) goto LAB_00408f8c;
      break;
    case 7:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_00408c84:
          if ((char)*pbVar7 < '\0') goto LAB_00408fd8;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar7 + 1;
        }
        else {
LAB_00408fd8:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00409028;
        }
        if (local_3c < 2) {
          *(uint *)(this + 0x24) = local_3c;
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x40;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'E')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00408cd4:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00409028;
          *(uint *)(this + 0x28) = local_3c;
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x80;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'M')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_00408d28;
          }
        }
        goto LAB_00408ff8;
      }
      break;
    case 8:
      if ((uVar4 & 7) == 5) goto LAB_00408cd4;
      break;
    case 9:
      if ((uVar4 & 7) == 5) {
LAB_00408d28:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_00409028;
        *(uint *)(this + 0x2c) = local_3c;
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x100;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'U')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00408d6c;
        }
        goto LAB_00408ff8;
      }
      break;
    case 10:
      if ((uVar4 & 7) == 5) {
LAB_00408d6c:
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_00409028;
        *(uint *)(this + 0x30) = local_3c;
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x200;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ']')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00408dc0;
        }
        goto LAB_00408ff8;
      }
      break;
    case 0xb:
      if ((uVar4 & 7) != 5) break;
LAB_00408dc0:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_00409028;
      *(uint *)(this + 0x34) = local_3c;
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x400;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0040902c:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_00408ff8;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_00409028:
        uVar5 = 0;
        goto LAB_0040902c;
      }
      goto LAB_00408ff8;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00408b34;
  }
LAB_00409020:
  uVar5 = 1;
  goto LAB_0040902c;
}


// Caver::Proto::GroundMeshGeneratorComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:243403-243458 (impl)
// const

void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::SerializeWithCachedSizes
          (GroundMeshGeneratorComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(7,*(int *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(8,*(float *)(this + 0x28),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(9,*(float *)(this + 0x2c),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(10,*(float *)(this + 0x30),param_1);
    uVar1 = *(uint *)(this + 0x38);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0xb,*(float *)(this + 0x34),param_1);
    return;
  }
  return;
}


// Caver::Proto::GroundMeshGeneratorComponent::Swap(Caver::Proto::GroundMeshGeneratorComponent*)
// source: libswordigo_v1.4.12.so.c:243637-243678 (impl)
// address: 0x00253177
void __thiscall
Caver::Proto::GroundMeshGeneratorComponent::Swap
          (GroundMeshGeneratorComponent *this,GroundMeshGeneratorComponent *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x1c);
    *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x24);
    *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x34);
    *(undefined8 *)(this + 0x34) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x34) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


