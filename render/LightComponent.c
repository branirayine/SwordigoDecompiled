// Caver::LightComponent::LightComponent()
// source: libswordigo_v1.4.12.so.c:67626-67657 (impl)
// address: 0x001d64ed
void __thiscall Caver::LightComponent::LightComponent(LightComponent *this)

{
  LightComponent *pLVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (LightComponent)0x0;
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pLVar1 = this + 0x48;
  *(undefined8 *)pLVar1 = 0;
  *(long *)(this + 0x7c) = auVar2._8_8_;
  *(long *)(this + 0x74) = auVar2._0_8_;
  *(undefined8 *)(this + 0x94) = 0x3951b71700000000;
  *(undefined ***)this = &PTR__Component_007ba060;
  *(undefined4 *)(this + 0x84) = 0x3f800000;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007ba1b8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007ba178;
  *(undefined8 *)(this + 0x50) = 0;
  *(LightComponent **)(this + 0x58) = pLVar1;
  *(LightComponent **)(this + 0x60) = pLVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x90] = (LightComponent)0x0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0x437a0000;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  return;
}


// Caver::LightComponent::InitWithComponent(Caver::LightComponent const*)
// source: libswordigo_v1.4.12.so.c:67663-67681 (impl)
// address: 0x001d6579
void __thiscall
Caver::LightComponent::InitWithComponent(LightComponent *this,LightComponent *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(this + 0x78) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x94);
  *(undefined8 *)(this + 0x9c) = *(undefined8 *)(param_1 + 0x9c);
  *(undefined8 *)(this + 0x94) = uVar1;
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  return;
}


// Caver::LightComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:67687-67697 (impl)
// address: 0x001d65c9
void __thiscall Caver::LightComponent::Prepare(LightComponent *this)

{
  RegisterLibrary(this);
  if ((*(uint *)(this + 0x70) < 5) && ((1 << (ulong)(*(uint *)(this + 0x70) & 0x1f) & 0x16U) != 0))
  {
    SceneObject::SetAlwaysActive(*(SceneObject **)(this + 0x28),true);
    return;
  }
  return;
}


// Caver::LightComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:67704-67744 (impl)
// address: 0x001d65f5
void __thiscall Caver::LightComponent::RegisterLibrary(LightComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"Light",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_OverlayIntensity_00683fc1_3_007ba1c8);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::LightComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:67879-68135 (impl)
// address: 0x001d6809
void __thiscall Caver::LightComponent::GetBindings(LightComponent *this,vector *param_1)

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
  FUN_00666bb8(local_88,&DAT_00683f74,auStack_90);
  local_78[0] = 0;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x100000001;
  local_60 = 5;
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
  FUN_00666bb8(local_88,"intensity",auStack_90);
  local_78[0] = 1;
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
  FUN_00666bb8(local_88,"color",auStack_90);
  local_78[0] = 2;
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
  if (*(int *)(this + 0x70) == 3) {
    FUN_00666bb8(local_88,"radius",auStack_90);
    local_78[0] = 5;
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
    FUN_00666bb8(local_88,"offset",auStack_90);
    local_78[0] = 6;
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
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::LightComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:68261-68294 (impl)
// address: 0x001d6afd
void __thiscall Caver::LightComponent::ValueForBindedProperty(LightComponent *this,int param_1)

{
  Vector3 *pVVar1;
  
  pVVar1 = (Vector3 *)(ulong)(uint)param_1;
  switch(pVVar1) {
  case (Vector3 *)0x0:
    BindingValue::ValueWithString
              ((BindingValue *)(&typeStrings + *(int *)(this + 0x70)),(string *)pVVar1);
    return;
  case (Vector3 *)0x1:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x74));
    return;
  case (Vector3 *)0x2:
    BindingValue::ValueWithFloatColor((BindingValue *)(this + 0x78),(FloatColor *)pVVar1);
    return;
  case (Vector3 *)0x3:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x94));
    return;
  case (Vector3 *)0x4:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x98));
    return;
  case (Vector3 *)0x5:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x9c));
    return;
  case (Vector3 *)0x6:
    BindingValue::ValueWithVector3((BindingValue *)(this + 0xa0),pVVar1);
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::LightComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:68312-68417 (impl)
// address: 0x001d6b69
void __thiscall
Caver::LightComponent::SetValueForBindedProperty
          (LightComponent *this,int param_1,BindingValue *param_2)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  int iVar7;
  size_t __n;
  int *piVar8;
  size_t *psVar9;
  long *plVar10;
  long lVar11;
  void *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  switch(param_1) {
  case 0:
    plVar10 = &typeStrings;
    if (*(long *)(typeStrings + -0x18) != 0) {
      lVar11 = 0;
      do {
        FUN_0066a528(&local_80,*(undefined8 *)(param_2 + 8));
        pvVar5 = local_80;
        __n = *(size_t *)(*plVar10 + -0x18);
        psVar9 = (size_t *)((long)local_80 + -0x18);
        if (__n == *psVar9) {
          iVar7 = memcmp((void *)*plVar10,local_80,__n);
          bVar6 = iVar7 == 0;
          if (psVar9 != &DAT_007fd2e0) goto LAB_00322d3c;
LAB_00322d20:
          if (bVar6) {
LAB_00322d7c:
            *(int *)(this + 0x70) = (int)lVar11;
            break;
          }
        }
        else {
          bVar6 = false;
          if (psVar9 == &DAT_007fd2e0) goto LAB_00322d20;
LAB_00322d3c:
          piVar8 = (int *)((long)pvVar5 + -8);
          do {
            iVar7 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar7) goto LAB_00322d20;
          operator_delete(psVar9);
          if (bVar6) goto LAB_00322d7c;
        }
        lVar11 = lVar11 + 1;
        plVar10 = &typeStrings + lVar11;
      } while (*(long *)(*plVar10 + -0x18) != 0);
    }
    if (*(int *)(this + 0x70) == 4) {
      *(undefined4 *)(this + 0x84) = 0x3f800000;
      *(undefined8 *)(this + 0x7c) = 0;
      *(undefined8 *)(this + 0x74) = 0x3f333333;
    }
    break;
  case 1:
    uVar1 = **(undefined4 **)(param_2 + 8);
    this[0x90] = (LightComponent)0x0;
    *(undefined4 *)(this + 0x74) = uVar1;
    break;
  case 2:
    BindingValue::FloatColorValue();
    *(ulong *)(this + 0x80) = CONCAT44(uStack_74,uStack_78);
    *(void **)(this + 0x78) = local_80;
    break;
  case 3:
    *(undefined4 *)(this + 0x94) = **(undefined4 **)(param_2 + 8);
    break;
  case 4:
    *(undefined4 *)(this + 0x98) = **(undefined4 **)(param_2 + 8);
    break;
  case 5:
    *(undefined4 *)(this + 0x9c) = **(undefined4 **)(param_2 + 8);
    break;
  case 6:
    BindingValue::Vector3Value();
    *(void **)(this + 0xa0) = local_80;
    *(undefined4 *)(this + 0xa8) = uStack_78;
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::LightComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:68465-68478 (impl)
// address: 0x001d6d3d
void __thiscall Caver::LightComponent::Update(LightComponent *this,float param_1)

{
  if (this[0x90] != (LightComponent)0x0) {
    if (ABS(*(float *)(this + 0x88) - *(float *)(this + 0x74)) <
        ABS(*(float *)(this + 0x8c) * param_1)) {
      *(float *)(this + 0x74) = *(float *)(this + 0x88);
      this[0x90] = (LightComponent)0x0;
      return;
    }
    *(float *)(this + 0x74) = *(float *)(this + 0x74) + *(float *)(this + 0x8c) * param_1;
  }
  return;
}


// Caver::LightComponent::AnimateToIntensity(float, float)
// source: libswordigo_v1.4.12.so.c:68503-68515 (impl)
// address: 0x001d6dbd
void __thiscall
Caver::LightComponent::AnimateToIntensity(LightComponent *this,float param_1,float param_2)

{
  if (0.01 < param_2) {
    this[0x90] = (LightComponent)0x1;
    *(float *)(this + 0x88) = param_1;
    *(float *)(this + 0x8c) = (param_1 - *(float *)(this + 0x74)) / param_2;
    return;
  }
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x88);
  return;
}


// Caver::LightComponent::Enable(Caver::RenderingContext*, int)
// source: libswordigo_v1.4.12.so.c:68521-68624 (impl)
// address: 0x001d6df9
void __thiscall
Caver::LightComponent::Enable(LightComponent *this,RenderingContext *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  undefined8 uVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  float local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(this + 0x70);
  *(int *)(this + 0xac) = param_2;
  if (iVar1 == 3) {
    fVar4 = *(float *)(*(long *)(this + 0x28) + 0x78);
    uVar8 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
    Vector2::Vector2((Vector2 *)&local_a8,(Vector3 *)(this + 0xa0));
    local_58 = local_a8;
    Vector2::Rotate((Vector2 *)&local_58,*(float *)(*(long *)(this + 0x28) + 0x80));
    if (*(int *)param_1 == 0) {
      fVar5 = *(float *)(this + 0xa8);
      iVar1 = param_2 + 0x4000;
      fVar7 = (float)local_58;
      uVar3 = (ulong)local_58 >> 0x20;
      glEnable(iVar1);
      local_ac = 0x3f800000;
      local_b8 = CONCAT44((float)((ulong)uVar8 >> 0x20) + (float)uVar3,(float)uVar8 + fVar7);
      local_b0 = fVar4 + fVar5;
      glLightfv(iVar1,0x1203,&local_b8);
      fVar4 = *(float *)(this + 0x74);
      local_c8 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x78) >> 0x20) * fVar4,
                          (float)*(undefined8 *)(this + 0x78) * fVar4);
      uStack_c0 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x80) >> 0x20) * fVar4,
                           (float)*(undefined8 *)(this + 0x80) * fVar4);
      glLightfv(iVar1,0x1201,&local_c8);
      auVar6 = NEON_fmov(0x3f800000,4);
      uStack_d8 = auVar6._8_8_;
      local_e0 = auVar6._0_8_;
      glLightfv(iVar1,0x1202,&local_e0);
      glLightf(iVar1,0x1208);
      glLightf(iVar1,0x1209);
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)param_1 == 0) {
      iVar1 = param_2 + 0x4000;
      glEnable(iVar1);
      local_58 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
      local_50 = *(undefined4 *)(*(long *)(this + 0x28) + 0x78);
      Vector3::Normalize((Vector3 *)&local_58);
      local_78 = local_58;
      local_70 = local_50;
      uStack_6c = 0;
      glLightfv(iVar1,0x1203,&local_78);
      fVar4 = *(float *)(this + 0x74);
      local_88 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x78) >> 0x20) * fVar4,
                          (float)*(undefined8 *)(this + 0x78) * fVar4);
      uStack_80 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x80) >> 0x20) * fVar4,
                           (float)*(undefined8 *)(this + 0x80) * fVar4);
      glLightfv(iVar1,0x1201,&local_88);
      auVar6 = NEON_fmov(0x3f800000,4);
      uStack_98 = auVar6._8_8_;
      local_a0 = auVar6._0_8_;
      glLightfv(iVar1,0x1202,&local_a0);
    }
  }
  else if ((iVar1 == 1) && (*(int *)param_1 == 0)) {
    fVar4 = *(float *)(this + 0x74);
    local_68 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x78) >> 0x20) * fVar4,
                        (float)*(undefined8 *)(this + 0x78) * fVar4);
    uStack_60 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x80) >> 0x20) * fVar4,
                         (float)*(undefined8 *)(this + 0x80) * fVar4);
    glLightModelfv(0xb53,&local_68);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::LightComponent::Disable(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:68630-68638 (impl)
// address: 0x001d700d
void __thiscall Caver::LightComponent::Disable(LightComponent *this,RenderingContext *param_1)

{
  if ((-1 < *(int *)(this + 0xac)) && (*(int *)param_1 == 0)) {
    glDisable(*(int *)(this + 0xac) + 0x4000);
    return;
  }
  return;
}


// Caver::LightComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:68889-68893 (impl)
undefined8 Caver::LightComponent::ShouldSave(void)

{
  return 1;
}


// Caver::LightComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:68909-68913 (impl)
bool __thiscall Caver::LightComponent::ImplementsInterface(LightComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::LightComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:68919-68926 (impl)
void __thiscall
Caver::LightComponent::RegisterInterfaces(LightComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::LightComponent::Interface()
// source: libswordigo_v1.4.12.so.c:69055-69059 (impl)
code * Caver::LightComponent::Interface(void)

{
  return Interface;
}


// Caver::LightComponent::Create()
// source: libswordigo_v1.4.12.so.c:99114-99122 (impl)
LightComponent * Caver::LightComponent::Create(void)

{
  LightComponent *this;
  
  this = operator_new(0xb0);
  LightComponent(this);
  return this;
}


// Caver::Proto::LightComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230461-230471 (impl)
// address: 0x00249e85
void __thiscall Caver::Proto::LightComponent::InitAsDefaultInstance(LightComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  return;
}


// Caver::Proto::LightComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230477-230484 (impl)
// address: 0x00249e99
long Caver::Proto::LightComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::LightComponent::LightComponent()
// source: libswordigo_v1.4.12.so.c:249662-249674 (impl)
// address: 0x00257101
void __thiscall Caver::Proto::LightComponent::LightComponent(LightComponent *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__LightComponent_007c7ce0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::LightComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:249680-249691 (impl)
// address: 0x00257125
void __thiscall Caver::Proto::LightComponent::SharedCtor(LightComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::LightComponent::LightComponent(Caver::Proto::LightComponent const&)
// source: libswordigo_v1.4.12.so.c:249697-249711 (impl)
// address: 0x00257135
void __thiscall
Caver::Proto::LightComponent::LightComponent(LightComponent *this,LightComponent *param_1)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__LightComponent_007c7ce0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::LightComponent::MergeFrom(Caver::Proto::LightComponent const&)
// source: libswordigo_v1.4.12.so.c:249718-249822 (impl)
// address: 0x00257175
void __thiscall
Caver::Proto::LightComponent::MergeFrom(LightComponent *this,LightComponent *param_1)

{
  LightComponent *pLVar1;
  undefined4 uVar2;
  LightComponent LVar3;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x20a5);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    LVar3 = param_1[0x38];
  }
  else {
    LVar3 = param_1[0x38];
  }
  if (LVar3 == (LightComponent)0x0) goto LAB_0040fb50;
  uVar6 = (uint)(byte)LVar3;
  if (((byte)LVar3 & 1) == 0) {
    if (((byte)LVar3 >> 1 & 1) != 0) {
LAB_0040fa40:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x38);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x38);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0040fa40;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    this_00 = *(FloatColor **)(this + 0x18);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x18) = this_00;
    }
    pLVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pLVar1 = param_1;
    }
    FloatColor::MergeFrom(this_00,*(FloatColor **)(pLVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
    *(undefined4 *)(this + 0x20) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
    *(undefined4 *)(this + 0x24) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
                    // catch() { ... } // from try @ 0040f280 with catch @ 0040faf4
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
    *(undefined4 *)(this + 0x28) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar6 >> 6 & 1) != 0) {
    this_01 = *(Vector3 **)(this + 0x30);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x40;
    if (this_01 == (Vector3 *)0x0) {
      this_01 = operator_new(0x20);
      Vector3::Vector3(this_01);
      *(Vector3 **)(this + 0x30) = this_01;
    }
    pLVar1 = default_instance_;
    if (*(long *)(param_1 + 0x30) != 0) {
      pLVar1 = param_1;
    }
    Vector3::MergeFrom(this_01,*(Vector3 **)(pLVar1 + 0x30));
  }
LAB_0040fb50:
                    // catch() { ... } // from try @ 0040f270 with catch @ 0040fb50
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::LightComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:249852-249868 (impl)
// address: 0x00257311
void __thiscall Caver::Proto::LightComponent::SharedDtor(LightComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0040fc7c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x30) + 8))();
      return;
    }
  }
                    // catch() { ... } // from try @ 0040f1b8 with catch @ 0040fc80
  return;
}


// Caver::Proto::LightComponent::Clear()
// source: libswordigo_v1.4.12.so.c:249933-249958 (impl)
// address: 0x00257395
void __thiscall Caver::Proto::LightComponent::Clear(LightComponent *this)

{
  LightComponent LVar1;
  uint uVar2;
  
  LVar1 = this[0x38];
  uVar2 = (uint)(byte)LVar1;
  if (LVar1 != (LightComponent)0x0) {
    *(undefined8 *)(this + 0xc) = 0;
    if ((((byte)LVar1 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x38);
    }
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x28) = 0;
                    // catch() { ... } // from try @ 0040efec with catch @ 0040fdac
    if (((uVar2 >> 6 & 1) != 0) && (*(Vector3 **)(this + 0x30) != (Vector3 *)0x0)) {
                    // catch() { ... } // from try @ 0040e8d4 with catch @ 0040fdb0
      Vector3::Clear(*(Vector3 **)(this + 0x30));
    }
  }
  *(undefined4 *)(this + 0x38) = 0;
                    // catch() { ... } // from try @ 0040e890 with catch @ 0040fdb8
  return;
}


// Caver::Proto::LightComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:249964-250188 (impl)
// address: 0x002573d1
void __thiscall
Caver::Proto::LightComponent::MergePartialFromCodedStream
          (LightComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  FloatColor *this_00;
  Vector3 *this_01;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_004101ec:
  pbVar2 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar2) || (bVar3 = *pbVar2, (char)bVar3 < '\0')) {
    uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // catch() { ... } // from try @ 0040eeec with catch @ 0040fe04
    uVar8 = (ulong)uVar5;
    *(uint *)(param_1 + 0x20) = uVar5;
    if (uVar5 != 0) goto LAB_0040fe10;
LAB_00410214:
                    // catch() { ... } // from try @ 0040e690 with catch @ 00410214
    uVar7 = 1;
    goto LAB_00410220;
  }
  uVar8 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
                    // catch() { ... } // from try @ 0040e734 with catch @ 0041020c
  *(byte **)(param_1 + 8) = pbVar2 + 1;
  if (bVar3 == 0) goto LAB_00410214;
LAB_0040fe10:
  uVar5 = (uint)uVar8;
  switch((int)(uVar8 >> 3)) {
  case 1:
    if ((uVar8 & 7) != 0) {
LAB_0040ff94:
      if ((uVar5 & 7) != 4) goto LAB_0040ff9c;
      goto LAB_00410214;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if ((pbVar2 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar2)) {
      local_4c = (uint)*pbVar2;
      *(byte **)(param_1 + 8) = pbVar2 + 1;
    }
    else {
      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar8 & 1) == 0) goto LAB_0041021c;
    }
    if (local_4c < 5) {
      *(uint *)(this + 0xc) = local_4c;
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
    }
    pcVar1 = *(char **)(param_1 + 8);
    if ((*(char **)(param_1 + 0x10) <= pcVar1) || (*pcVar1 != '\x15')) goto LAB_004101ec;
    *(char **)(param_1 + 8) = pcVar1 + 1;
    break;
  case 2:
    if ((uVar5 & 7) != 5) goto LAB_0040ff94;
    break;
  case 3:
    if ((uVar5 & 7) != 2) goto LAB_0040ff94;
    uVar5 = *(uint *)(this + 0x38);
                    // catch() { ... } // from try @ 0040edc0 with catch @ 0040feb4
    goto LAB_0040ff28;
  case 4:
    if ((uVar5 & 7) != 5) goto LAB_0040ff94;
    goto LAB_00410034;
  case 5:
                    // catch() { ... } // from try @ 0040ee50 with catch @ 0040fe9c
    if ((uVar5 & 7) != 5) goto LAB_0040ff94;
    goto LAB_00410078;
  case 6:
    if ((uVar5 & 7) != 2) goto LAB_0040ff94;
    uVar5 = *(uint *)(this + 0x38);
    goto LAB_004100bc;
  case 7:
    if ((uVar5 & 7) != 5) goto LAB_0040ff94;
    goto LAB_00410190;
  default:
    if ((uVar5 & 7) == 4) goto LAB_00410214;
LAB_0040ff9c:
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_0041021c:
      uVar7 = 0;
LAB_00410220:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
    goto LAB_004101ec;
  }
  uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
  if ((uVar8 & 1) == 0) goto LAB_0041021c;
  *(uint *)(this + 0x10) = local_4c;
  uVar5 = *(uint *)(this + 0x38) | 2;
  *(uint *)(this + 0x38) = uVar5;
  pcVar1 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 0040edb0 with catch @ 0040ff10
  if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
    *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0040ff28:
    this_00 = *(FloatColor **)(this + 0x18);
    *(uint *)(this + 0x38) = uVar5 | 4;
    if (this_00 == (FloatColor *)0x0) {
      this_00 = operator_new(0x20);
      FloatColor::FloatColor(this_00);
      *(FloatColor **)(this + 0x18) = this_00;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if ((pbVar2 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar2)) {
      local_4c = (uint)*pbVar2;
                    // catch() { ... } // from try @ 0040eda4 with catch @ 0040ff6c
      *(byte **)(param_1 + 8) = pbVar2 + 1;
    }
    else {
      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
                    // catch() { ... } // from try @ 0040ed70 with catch @ 0040ffb8
      if ((uVar8 & 1) == 0) goto LAB_0041021c;
    }
    iVar6 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar6 + 1;
    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0041021c;
    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
    uVar8 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
                    // catch() { ... } // from try @ 0040ed5c with catch @ 0040fff0
                    // catch() { ... } // from try @ 0040ed3c with catch @ 0040fff4
    if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041021c;
    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
    if (0 < *(int *)(param_1 + 0x38)) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    pcVar1 = *(char **)(param_1 + 8);
    if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '%')) {
      *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00410034:
      uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar8 & 1) == 0) goto LAB_0041021c;
      *(uint *)(this + 0x20) = local_4c;
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
                    // catch() { ... } // from try @ 0040ed28 with catch @ 00410058
      pcVar1 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 0040ecf8 with catch @ 0041005c
                    // catch() { ... } // from try @ 0040e794 with catch @ 00410068
      if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
        *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00410078:
        uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar8 & 1) == 0) goto LAB_0041021c;
        *(uint *)(this + 0x24) = local_4c;
        uVar5 = *(uint *)(this + 0x38) | 0x10;
        *(uint *)(this + 0x38) = uVar5;
        pcVar1 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 0040f208 with catch @ 004100a0
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_004100bc:
          this_01 = *(Vector3 **)(this + 0x30);
          *(uint *)(this + 0x38) = uVar5 | 0x40;
          if (this_01 == (Vector3 *)0x0) {
            this_01 = operator_new(0x20);
            Vector3::Vector3(this_01);
            *(Vector3 **)(this + 0x30) = this_01;
          }
          pbVar2 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 0040efe0 with catch @ 004100f0
                    // catch() { ... } // from try @ 0040eff4 with catch @ 004100f0
                    // catch() { ... } // from try @ 0040f08c with catch @ 004100f0
          if ((pbVar2 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar2)) {
                    // catch() { ... } // from try @ 0040ec98 with catch @ 004100f4
            local_4c = (uint)*pbVar2;
            *(byte **)(param_1 + 8) = pbVar2 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar8 & 1) == 0) goto LAB_0041021c;
          }
          iVar6 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar6 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0041021c;
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // catch() { ... } // from try @ 0040ec04 with catch @ 00410144
          uVar8 = Vector3::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041021c;
                    // catch() { ... } // from try @ 0040e754 with catch @ 0041015c
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00410190:
            uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_4c);
            if ((uVar8 & 1) == 0) goto LAB_0041021c;
            *(uint *)(this + 0x28) = local_4c;
            *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
                    // catch() { ... } // from try @ 0040e748 with catch @ 004101b8
            if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
               (*(int *)(param_1 + 0x2c) != 0)) {
              uVar7 = 1;
                    // catch() { ... } // from try @ 0040e67c with catch @ 0041024c
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
              goto LAB_00410220;
            }
          }
        }
      }
    }
  }
  goto LAB_004101ec;
}


// Caver::Proto::LightComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:250193-250249 (impl)
// const

void __thiscall
Caver::Proto::LightComponent::SerializeWithCachedSizes
          (LightComponent *this,CodedOutputStream *param_1)

{
  LightComponent *pLVar1;
  uint uVar2;
  
                    // catch() { ... } // from try @ 0040e674 with catch @ 00410284
  uVar2 = *(uint *)(this + 0x38);
                    // catch() { ... } // from try @ 0040ecec with catch @ 0041028c
                    // catch() { ... } // from try @ 0040ed0c with catch @ 0041028c
                    // catch() { ... } // from try @ 0040efb4 with catch @ 0041028c
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 2 & 1) != 0) {
                    // catch() { ... } // from try @ 0040eaf4 with catch @ 004102f0
    pLVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pLVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pLVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x24),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 6 & 1) != 0) {
                    // catch() { ... } // from try @ 0040eae4 with catch @ 0041034c
    pLVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pLVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (6,*(MessageLite **)(pLVar1 + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x28),param_1);
    return;
  }
  return;
}


// Caver::Proto::LightComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:250343-250350 (impl)
// address: 0x00257899
void Caver::Proto::LightComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  LightComponent *in_x1;
  
  MergeFrom((LightComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::LightComponent::CopyFrom(Caver::Proto::LightComponent const&)
// source: libswordigo_v1.4.12.so.c:250356-250367 (impl)
// address: 0x0025789d
void __thiscall Caver::Proto::LightComponent::CopyFrom(LightComponent *this,LightComponent *param_1)

{
  if (param_1 != this) {
                    // catch() { ... } // from try @ 0040ea50 with catch @ 004104f4
                    // catch() { ... } // from try @ 0040e9c0 with catch @ 004104f8
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::LightComponent::Swap(Caver::Proto::LightComponent*)
// source: libswordigo_v1.4.12.so.c:250383-250418 (impl)
// address: 0x002578c3
void __thiscall Caver::Proto::LightComponent::Swap(LightComponent *this,LightComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0xc);
    *(undefined8 *)(this + 0xc) = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
                    // catch() { ... } // from try @ 0040e9b0 with catch @ 00410554
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
                    // catch() { ... } // from try @ 0040e99c with catch @ 004105ac
  return;
}


