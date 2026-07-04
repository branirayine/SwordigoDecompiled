// Caver::ShapeComponent::Interface()
// source: libswordigo_v1.4.12.so.c:59355-59359 (impl)
code * Caver::ShapeComponent::Interface(void)

{
  return Interface;
}


// Caver::ShapeComponent::ShapeComponent()
// source: libswordigo_v1.4.12.so.c:83256-83279 (impl)
// address: 0x001e07f9
void __thiscall Caver::ShapeComponent::ShapeComponent(ShapeComponent *this)

{
  ShapeComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ShapeComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__ShapeComponent_007bb5b0;
  *(undefined8 *)(this + 0x50) = 0;
  *(ShapeComponent **)(this + 0x58) = pSVar1;
  *(ShapeComponent **)(this + 0x60) = pSVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb728;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bb6e8;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  return;
}


// Caver::ShapeComponent::InitWithComponent(Caver::ShapeComponent const*)
// source: libswordigo_v1.4.12.so.c:83285-83295 (impl)
// address: 0x001e0855
void __thiscall
Caver::ShapeComponent::InitWithComponent(ShapeComponent *this,ShapeComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
                    // WARNING: Could not recover jumptable at 0x00336da8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x118))(this,param_1 + 0x70);
  return;
}


// Caver::ShapeComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:83540-83937 (impl)
// address: 0x001e0ba1
void __thiscall Caver::ShapeComponent::GetBindings(ShapeComponent *this,vector *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_90 [8];
  long local_88 [2];
  undefined4 local_78 [2];
  long local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  Component::GetBindings((Component *)this,param_1);
  FUN_00666bb8(local_88,&DAT_00683f74,auStack_90);
  local_78[0] = 100;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x100000001;
  local_60 = 5;
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
  }
  else {
    *puVar1 = local_78[0];
    FUN_0066a528(puVar1 + 2,&local_70);
    puVar1[6] = local_60;
    *(undefined8 *)(puVar1 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70 + -8);
    do {
      iVar7 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar7 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(int *)(this + 0x70) == 1) {
    FUN_00666bb8(local_88,"left",auStack_90);
    local_78[0] = 0x65;
    FUN_0066a528(&local_70,local_88);
    local_60 = 0;
    local_68 = 0x500000001;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_88[0] + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
    FUN_00666bb8(local_88,"right",auStack_90);
    local_78[0] = 0x66;
    FUN_0066a528(&local_70,local_88);
    local_68 = 0x500000001;
    local_60 = 0;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_88[0] + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
    FUN_00666bb8(local_88,"bottom",auStack_90);
    local_78[0] = 0x67;
    FUN_0066a528(&local_70,local_88);
    local_68 = 0x500000001;
    local_60 = 0;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_88[0] + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
    FUN_00666bb8(local_88,"top",auStack_90);
    local_78[0] = 0x68;
    FUN_0066a528(&local_70,local_88);
    local_68 = 0x500000001;
    local_60 = 0;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    puVar5 = (undefined8 *)(local_88[0] + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00337998;
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar7 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    if (*(int *)(this + 0x70) != 2) goto LAB_00337998;
    FUN_00666bb8(local_88,"centerX",auStack_90);
    local_78[0] = 0x69;
    FUN_0066a528(&local_70,local_88);
    local_60 = 0;
    local_68 = 0x500000001;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_88[0] + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
    FUN_00666bb8(local_88,"centerY",auStack_90);
    local_78[0] = 0x6a;
    FUN_0066a528(&local_70,local_88);
    local_68 = 0x500000001;
    local_60 = 0;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_88[0] + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
    FUN_00666bb8(local_88,"radius",auStack_90);
    local_78[0] = 0x6b;
    FUN_0066a528(&local_70,local_88);
    local_68 = 0x500000001;
    local_60 = 0;
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar1,local_78);
    }
    else {
      *puVar1 = local_78[0];
      FUN_0066a528(puVar1 + 2,&local_70);
      puVar1[6] = local_60;
      *(undefined8 *)(puVar1 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar7 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    puVar5 = (undefined8 *)(local_88[0] + -0x18);
    if (puVar5 == &DAT_007fd2e0) goto LAB_00337998;
    piVar6 = (int *)(local_88[0] + -8);
    do {
      iVar7 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar7 < 1) {
    operator_delete(puVar5);
  }
LAB_00337998:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShapeComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:84063-84096 (impl)
// address: 0x001e0f91
void __thiscall Caver::ShapeComponent::ValueForBindedProperty(ShapeComponent *this,int param_1)

{
  switch(param_1) {
  case 100:
    BindingValue::ValueWithString
              ((BindingValue *)(&DAT_007e8ac0 + *(int *)(this + 0x70)),
               (string *)(ulong)(uint)param_1);
    return;
  case 0x65:
  case 0x69:
    BindingValue::ValueWithFloat((BindingValue *)this,**(float **)(this + 0x78));
    return;
  case 0x66:
    BindingValue::ValueWithFloat
              ((BindingValue *)this,**(float **)(this + 0x78) + (*(float **)(this + 0x78))[2]);
    return;
  case 0x67:
  case 0x6a:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(*(long *)(this + 0x78) + 4));
    return;
  case 0x68:
    BindingValue::ValueWithFloat
              ((BindingValue *)this,
               *(float *)(*(long *)(this + 0x78) + 4) + *(float *)(*(long *)(this + 0x78) + 0xc));
    return;
  case 0x6b:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(*(long *)(this + 0x78) + 8));
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::ShapeComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:84116-84316 (impl)
// address: 0x001e1011
void __thiscall
Caver::ShapeComponent::SetValueForBindedProperty
          (ShapeComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  float *pfVar9;
  size_t *psVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  void *local_80 [2];
  long *local_70;
  float local_68;
  undefined8 local_64;
  float local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 == 100) {
    FUN_0066a528(local_80,*(undefined8 *)(param_2 + 8));
    pvVar4 = local_80[0];
    psVar10 = (size_t *)((long)local_80[0] + -0x18);
    if (*psVar10 == *(size_t *)((long)DAT_007e8ac8 + -0x18)) {
      iVar6 = memcmp(local_80[0],DAT_007e8ac8,*psVar10);
      bVar5 = iVar6 == 0;
    }
    else {
      bVar5 = false;
    }
    if (psVar10 != &DAT_007fd2e0) {
      piVar8 = (int *)((long)pvVar4 + -8);
      do {
        iVar6 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete(psVar10);
      }
    }
    if ((bVar5) && (*(int *)(this + 0x70) != 1)) {
      (**(code **)(*(long *)this + 0x120))(this,1);
    }
    FUN_0066a528(local_80,*(undefined8 *)(param_2 + 8));
    pvVar4 = local_80[0];
    psVar10 = (size_t *)((long)local_80[0] + -0x18);
    if (*psVar10 == *(size_t *)((long)DAT_007e8ad0 + -0x18)) {
      iVar6 = memcmp(local_80[0],DAT_007e8ad0,*psVar10);
      bVar5 = iVar6 == 0;
      if (psVar10 == &DAT_007fd2e0) goto LAB_003387d8;
LAB_00338a48:
      piVar8 = (int *)((long)pvVar4 + -8);
      do {
        iVar6 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (0 < iVar6) goto LAB_003387d8;
      operator_delete(psVar10);
      if (bVar5) goto LAB_003387dc;
    }
    else {
      bVar5 = false;
      if (psVar10 != &DAT_007fd2e0) goto LAB_00338a48;
LAB_003387d8:
      if (bVar5) {
LAB_003387dc:
        if (*(int *)(this + 0x70) != 2) {
          (**(code **)(*(long *)this + 0x120))(this,2);
        }
      }
    }
    FUN_0066a528(local_80,*(undefined8 *)(param_2 + 8));
    psVar10 = (size_t *)((long)local_80[0] + -0x18);
    if (*psVar10 == *(size_t *)((long)DAT_007e8ad8 + -0x18)) {
      iVar6 = memcmp(local_80[0],DAT_007e8ad8,*psVar10);
      bVar5 = iVar6 == 0;
    }
    else {
      bVar5 = false;
    }
    if (psVar10 != &DAT_007fd2e0) {
      piVar8 = (int *)((long)local_80[0] + -8);
      do {
        iVar6 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete(psVar10);
      }
    }
    if ((bVar5) && (*(int *)(this + 0x70) != 3)) {
      (**(code **)(*(long *)this + 0x120))(this,3);
    }
    goto LAB_003389f8;
  }
  if (*(int *)(this + 0x70) == 2) {
    local_68 = **(float **)(this + 0x78);
    local_64 = *(undefined8 *)(*(float **)(this + 0x78) + 1);
    if (param_1 == 0x69) {
      local_68 = **(float **)(param_2 + 8);
      *(int *)((ulong)&local_68 | 4) = (int)local_64;
    }
    else if (param_1 == 0x6a) {
      local_64._4_4_ = (undefined4)((ulong)local_64 >> 0x20);
      local_64 = CONCAT44(local_64._4_4_,**(undefined4 **)(param_2 + 8));
    }
    else {
      if (param_1 != 0x6b) goto switchD_00338724_default;
      local_64 = CONCAT44(**(undefined4 **)(param_2 + 8),(int)local_64);
    }
    pcVar11 = *(code **)(*(long *)this + 0x118);
    Shape::ShapeWithCircle((Shape *)&local_68,(Circle *)(ulong)(uint)param_1);
    (*pcVar11)(this,local_80);
    goto LAB_003389a0;
  }
  if (*(int *)(this + 0x70) != 1) goto switchD_00338724_default;
  pfVar9 = *(float **)(this + 0x78);
  local_68 = *pfVar9;
  fVar14 = pfVar9[1];
  fVar13 = pfVar9[2];
  local_64 = *(undefined8 *)(pfVar9 + 1);
  local_5c = pfVar9[3];
  switch(param_1) {
  case 0x65:
    fVar13 = local_68 + fVar13;
    local_68 = **(float **)(param_2 + 8);
    fVar13 = fVar13 - local_68;
    goto joined_r0x00338954;
  case 0x66:
    fVar13 = **(float **)(param_2 + 8) - local_68;
joined_r0x00338954:
    local_64 = CONCAT44(fVar13,(undefined4)local_64);
    fVar12 = local_5c;
    break;
  case 0x67:
    local_5c = fVar14 + local_5c;
    fVar14 = **(float **)(param_2 + 8);
    fVar12 = local_5c - fVar14;
    local_64 = CONCAT44(fVar13,fVar14);
    break;
  case 0x68:
    fVar12 = **(float **)(param_2 + 8) - fVar14;
    break;
  default:
    goto switchD_00338724_default;
  }
  if (fVar13 < 0.0) {
    local_68 = fVar13 + local_68;
    local_64 = CONCAT44(-fVar13,(undefined4)local_64);
  }
  local_5c = fVar12;
  if (fVar12 < 0.0) {
    local_5c = -fVar12;
    local_64 = CONCAT44(local_64._4_4_,fVar12 + fVar14);
  }
  pcVar11 = *(code **)(*(long *)this + 0x118);
  Shape::ShapeWithRectangle((Shape *)&local_68,(Rectangle *)(ulong)(uint)param_1);
  (*pcVar11)(this,local_80);
LAB_003389a0:
  if ((local_70 != (long *)0x0) && (lVar7 = local_70[1], local_70[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar7 = local_70[2];
    local_70[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*local_70 + 0x18))(local_70);
    }
  }
switchD_00338724_default:
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
LAB_003389f8:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShapeComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:84336-84340 (impl)
// address: 0x001e120f
int Caver::ShapeComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ShapeComponent::SetDefaultShapeOfType(Caver::Shape::Type)
// source: libswordigo_v1.4.12.so.c:84356-84400 (impl)
// address: 0x001e1215
void __thiscall Caver::ShapeComponent::SetDefaultShapeOfType(ShapeComponent *this,Circle *param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 2) {
    pcVar3 = *(code **)(*(long *)this + 0x118);
    uStack_58 = CONCAT44(uStack_58._4_4_,0x42480000);
    local_60 = 0;
    Shape::ShapeWithCircle((Shape *)&local_60,param_2);
    (*pcVar3)(this,auStack_50);
  }
  else {
    if ((int)param_2 != 1) goto LAB_00338cac;
    pcVar3 = *(code **)(*(long *)this + 0x118);
    uStack_58 = 0x42c8000042c80000;
    local_60 = 0xc2480000c2480000;
    Shape::ShapeWithRectangle((Shape *)&local_60,(Rectangle *)param_2);
    (*pcVar3)(this,auStack_50);
  }
  if ((local_40 != (long *)0x0) && (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar2 = local_40[2];
    local_40[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
LAB_00338cac:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShapeComponent::ContainsWorldPoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:84406-84432 (impl)
// address: 0x001e12d1
uint Caver::ShapeComponent::ContainsWorldPoint(Vector2 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  Vector2 aVStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  SceneObject::LocalPointFromWorldPoint(*(Vector2 **)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x70) == 1) {
    uStack_38 = (*(undefined8 **)(param_1 + 0x78))[1];
    local_40 = **(undefined8 **)(param_1 + 0x78);
    uVar2 = Rectangle::PointInside((Rectangle *)&local_40,aVStack_30);
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShapeComponent::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:84480-84520 (impl)
// address: 0x001e13a9
void __thiscall
Caver::ShapeComponent::Draw(ShapeComponent *this,RenderingContext *param_1,Matrix4 *param_2)

{
  long lVar1;
  ShapeComponent *this_00;
  float afStack_d0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(this + 0x70) != 0) {
    SceneObject::WorldMatrix();
    if (*(char *)(*(long *)(this + 0x28) + 0x90) != '\0') {
      uStack_88 = 0;
      local_90 = 0xbf800000;
      uStack_78 = 0;
      uStack_80 = 0x3f80000000000000;
      uStack_68 = 0x3f800000;
      local_70 = 0;
      uStack_58 = 0x3f80000000000000;
      uStack_60 = 0;
      C_Matrix4Mul(afStack_d0,(float *)&local_90,afStack_d0);
    }
    this_00 = (ShapeComponent *)C_Matrix4Mul((float *)param_2,afStack_d0,(float *)&local_90);
    DrawShape(this_00,param_1,(Shape *)(this + 0x70),(Matrix4 *)&local_90);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ShapeComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:84836-84840 (impl)
undefined8 Caver::ShapeComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ShapeComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:84846-84850 (impl)
bool __thiscall Caver::ShapeComponent::ImplementsInterface(ShapeComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ShapeComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:84856-84863 (impl)
void __thiscall
Caver::ShapeComponent::RegisterInterfaces(ShapeComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ShapeComponent::SetShape(Caver::Shape const&)
// source: libswordigo_v1.4.12.so.c:84902-84930 (impl)
void __thiscall Caver::ShapeComponent::SetShape(ShapeComponent *this,Shape *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x78) = uVar1;
  *(long *)(this + 0x80) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00339724. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::Proto::ShapeComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230292-230304 (impl)
// address: 0x00249d11
void __thiscall Caver::Proto::ShapeComponent::InitAsDefaultInstance(ShapeComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Rectangle::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = Circle::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Polygon::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::ShapeComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230310-230317 (impl)
// address: 0x00249d2d
long Caver::Proto::ShapeComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ShapeComponent::ShapeComponent()
// source: libswordigo_v1.4.12.so.c:245008-245018 (impl)
// address: 0x00253f49
void __thiscall Caver::Proto::ShapeComponent::ShapeComponent(ShapeComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__ShapeComponent_007c7a10;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ShapeComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:245024-245033 (impl)
// address: 0x00253f6d
void __thiscall Caver::Proto::ShapeComponent::SharedCtor(ShapeComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ShapeComponent::ShapeComponent(Caver::Proto::ShapeComponent const&)
// source: libswordigo_v1.4.12.so.c:245039-245051 (impl)
// address: 0x00253f7d
void __thiscall
Caver::Proto::ShapeComponent::ShapeComponent(ShapeComponent *this,ShapeComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__ShapeComponent_007c7a10;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ShapeComponent::MergeFrom(Caver::Proto::ShapeComponent const&)
// source: libswordigo_v1.4.12.so.c:245057-245140 (impl)
// address: 0x00253fbd
void __thiscall
Caver::Proto::ShapeComponent::MergeFrom(ShapeComponent *this,ShapeComponent *param_1)

{
  ShapeComponent *pSVar1;
  ShapeComponent SVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  Rectangle *this_00;
  Circle *this_01;
  Polygon *this_02;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x17ee);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar2 = param_1[0x28];
  }
  else {
    SVar2 = param_1[0x28];
  }
  if (SVar2 != (ShapeComponent)0x0) {
    uVar5 = (uint)(byte)SVar2;
    if (((byte)SVar2 & 1) != 0) {
      this_00 = *(Rectangle **)(this + 0x10);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
      if (this_00 == (Rectangle *)0x0) {
        this_00 = operator_new(0x20);
        Rectangle::Rectangle(this_00);
        *(Rectangle **)(this + 0x10) = this_00;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pSVar1 = param_1;
      }
      Rectangle::MergeFrom(this_00,*(Rectangle **)(pSVar1 + 0x10));
      uVar5 = *(uint *)(param_1 + 0x28);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      this_01 = *(Circle **)(this + 0x18);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      if (this_01 == (Circle *)0x0) {
        this_01 = operator_new(0x20);
        Circle::Circle(this_01);
        *(Circle **)(this + 0x18) = this_01;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pSVar1 = param_1;
      }
      Circle::MergeFrom(this_01,*(Circle **)(pSVar1 + 0x18));
      uVar5 = *(uint *)(param_1 + 0x28);
    }
    if ((uVar5 >> 2 & 1) != 0) {
      this_02 = *(Polygon **)(this + 0x20);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
      if (this_02 == (Polygon *)0x0) {
        this_02 = operator_new(0x50);
        Polygon::Polygon(this_02);
        *(Polygon **)(this + 0x20) = this_02;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x20) != 0) {
        pSVar1 = param_1;
      }
      Polygon::MergeFrom(this_02,*(Polygon **)(pSVar1 + 0x20));
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ShapeComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:245169-245187 (impl)
// address: 0x0025413d
void __thiscall Caver::Proto::ShapeComponent::SharedDtor(ShapeComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0040ae34. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x20) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::ShapeComponent::Clear()
// source: libswordigo_v1.4.12.so.c:245247-245270 (impl)
// address: 0x002541cd
void __thiscall Caver::Proto::ShapeComponent::Clear(ShapeComponent *this)

{
  ShapeComponent SVar1;
  uint uVar2;
  
  SVar1 = this[0x28];
  uVar2 = (uint)(byte)SVar1;
  if (SVar1 != (ShapeComponent)0x0) {
    if ((((byte)SVar1 & 1) != 0) && (*(Rectangle **)(this + 0x10) != (Rectangle *)0x0)) {
      Rectangle::Clear(*(Rectangle **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x28);
    }
    if (((uVar2 >> 1 & 1) != 0) && (*(Circle **)(this + 0x18) != (Circle *)0x0)) {
      Circle::Clear(*(Circle **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x28);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(Polygon **)(this + 0x20) != (Polygon *)0x0)) {
      Polygon::Clear(*(Polygon **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ShapeComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:245276-245443 (impl)
// address: 0x00254209
void __thiscall
Caver::Proto::ShapeComponent::MergePartialFromCodedStream
          (ShapeComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  Rectangle *this_00;
  Circle *this_01;
  Polygon *this_02;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_0040afc0:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_0040b000;
LAB_0040b2f8:
    uVar7 = 1;
    goto LAB_0040b2fc;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_0040b2f8;
LAB_0040b000:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 == 1) {
    if ((uVar8 & 7) != 2) goto LAB_0040b09c;
    this_00 = *(Rectangle **)(this + 0x10);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    if (this_00 == (Rectangle *)0x0) {
      this_00 = operator_new(0x20);
      Rectangle::Rectangle(this_00);
      *(Rectangle **)(this + 0x10) = this_00;
    }
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_0040b2f0;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar5 + 1;
    if (iVar5 < *(int *)(param_1 + 0x3c)) {
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Rectangle::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
          goto LAB_0040b13c;
        }
        goto LAB_0040afc0;
      }
    }
  }
  else {
    if (iVar5 != 2) {
      if ((iVar5 == 3) && ((uVar8 & 7) == 2)) {
LAB_0040b214:
        this_02 = *(Polygon **)(this + 0x20);
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
        if (this_02 == (Polygon *)0x0) {
          this_02 = operator_new(0x50);
          Polygon::Polygon(this_02);
          *(Polygon **)(this + 0x20) = this_02;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_4c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_0040b2f0;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040b2f0;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
        uVar6 = Polygon::MergePartialFromCodedStream(this_02,param_1);
        if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040b2f0;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar7 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_0040b2fc:
          if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar7);
          }
          return;
        }
      }
      else {
LAB_0040b09c:
        if ((uVar8 & 7) == 4) goto LAB_0040b2f8;
        uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
        if ((uVar6 & 1) == 0) goto LAB_0040b2f0;
      }
      goto LAB_0040afc0;
    }
    if ((uVar8 & 7) != 2) goto LAB_0040b09c;
LAB_0040b13c:
    this_01 = *(Circle **)(this + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
    if (this_01 == (Circle *)0x0) {
      this_01 = operator_new(0x20);
      Circle::Circle(this_01);
      *(Circle **)(this + 0x18) = this_01;
    }
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_0040b2f0;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar5 + 1;
    if (iVar5 < *(int *)(param_1 + 0x3c)) {
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Circle::MergePartialFromCodedStream(this_01,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040b2f0;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_0040b214;
      }
      goto LAB_0040afc0;
    }
  }
LAB_0040b2f0:
  uVar7 = 0;
  goto LAB_0040b2fc;
}


// Caver::Proto::ShapeComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:245448-245487 (impl)
// const

void __thiscall
Caver::Proto::ShapeComponent::SerializeWithCachedSizes
          (ShapeComponent *this,CodedOutputStream *param_1)

{
  ShapeComponent *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x28);
  if ((uVar2 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pSVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pSVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x28);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pSVar1 + 0x20),param_1);
    return;
  }
  return;
}


// Caver::Proto::ShapeComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:245567-245574 (impl)
// address: 0x002545dd
void Caver::Proto::ShapeComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ShapeComponent *in_x1;
  
  MergeFrom((ShapeComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ShapeComponent::CopyFrom(Caver::Proto::ShapeComponent const&)
// source: libswordigo_v1.4.12.so.c:245580-245589 (impl)
// address: 0x002545e1
void __thiscall Caver::Proto::ShapeComponent::CopyFrom(ShapeComponent *this,ShapeComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ShapeComponent::Swap(Caver::Proto::ShapeComponent*)
// source: libswordigo_v1.4.12.so.c:245605-245629 (impl)
// address: 0x00254607
void __thiscall Caver::Proto::ShapeComponent::Swap(ShapeComponent *this,ShapeComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


