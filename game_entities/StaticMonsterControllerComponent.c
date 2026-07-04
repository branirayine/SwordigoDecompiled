// Caver::StaticMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99282-99290 (impl)
StaticMonsterControllerComponent * Caver::StaticMonsterControllerComponent::Create(void)

{
  StaticMonsterControllerComponent *this;
  
  this = operator_new(0x120);
  StaticMonsterControllerComponent(this);
  return this;
}


// Caver::StaticMonsterControllerComponent::StaticMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:160161-160289 (impl)
// address: 0x002161e5
void __thiscall
Caver::StaticMonsterControllerComponent::StaticMonsterControllerComponent
          (StaticMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 *local_78;
  long local_70 [2];
  long local_60 [2];
  char acStack_4c [4];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__StaticMonsterControllerComponent_007c2990;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c2ae8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2aa8;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0x100) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0x7f7fffff00000000;
  FUN_00666bb8(local_60,"animation",&local_78);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_60,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_60[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60[0] + -8);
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
      operator_delete((undefined8 *)(local_60[0] + -0x18));
    }
  }
  local_78 = &DAT_007fd2f8;
  pcVar5 = boost::detail::lcast_put_unsigned<>(1,acStack_4c);
  FUN_00669e1c(&local_78,0,DAT_007fd2e0,pcVar5,(long)acStack_4c - (long)pcVar5);
  FUN_0035a030(local_70,"sound",&local_78);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_70,(ComponentOutletBase *)(this + 0xe8),true);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70[0] + -8);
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
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78 + -8);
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
      operator_delete(local_78 + -0x18);
    }
  }
  local_78 = &DAT_007fd2f8;
  pcVar5 = boost::detail::lcast_put_unsigned<>(2,acStack_4c);
  FUN_00669e1c(&local_78,0,DAT_007fd2e0,pcVar5,(long)acStack_4c - (long)pcVar5);
  FUN_0035a030(local_70,"sound",&local_78);
  Component::BindOutlet
            ((Component *)this,0x66,(string *)local_70,(ComponentOutletBase *)(this + 0x100),true);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_70[0] + -8);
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
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78 + -8);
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
      operator_delete(local_78 + -0x18);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::StaticMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:160504-160512 (impl)
// address: 0x002164f5
void Caver::StaticMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::StaticMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:160587-160643 (impl)
// address: 0x00216521
void __thiscall
Caver::StaticMonsterControllerComponent::Prepare(StaticMonsterControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x98);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar4 = *(long *)(this + 0x98);
    if (lVar4 == 0) goto LAB_003a0a58;
  }
  plVar2 = *(long **)(this + 0xe0);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar2 = *(long **)(this + 0xe0);
    if (plVar2 == (long *)0x0) goto LAB_003a0a58;
    lVar4 = *(long *)(this + 0x98);
    if (lVar4 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar2 = *(long **)(this + 0xe0);
      lVar4 = *(long *)(this + 0x98);
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
      }
    }
  }
  plVar2 = (long *)(**(code **)(*plVar2 + 0x108))();
  if (plVar2 != (long *)0x0) {
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
  }
  plVar3 = *(long **)(lVar4 + 0xa0);
  *(long **)(lVar4 + 0xa0) = plVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))(plVar2);
  }
LAB_003a0a58:
  lVar4 = *(long *)(this + 0x80);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 == 0) {
      return;
    }
  }
  *(undefined1 *)(lVar4 + 0xec) = 0;
  return;
}


// Caver::StaticMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:160649-160729 (impl)
// address: 0x0021660d
void __thiscall
Caver::StaticMonsterControllerComponent::Update
          (StaticMonsterControllerComponent *this,float param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  SoundEffectComponent *this_00;
  Component *pCVar4;
  StaticMonsterControllerComponent *pSVar5;
  undefined4 in_register_00005004;
  float fVar6;
  
  if ((*(long *)(this + 0x98) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this),
     *(long *)(this + 0x98) == 0)) {
    return;
  }
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  if (param_1 <= 0.001) goto LAB_003a0c10;
  plVar2 = *(long **)(this + 0xe0);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
    plVar2 = *(long **)(this + 0xe0);
  }
  lVar3 = (**(code **)(*plVar2 + 0x108))();
  fVar6 = *(float *)(lVar3 + 0xc);
  if (fVar6 < *(float *)(this + 0x11c)) {
    pCVar4 = *(Component **)(this + 0x98);
    if (pCVar4 == (Component *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      pCVar4 = *(Component **)(this + 0x98);
      lVar3 = *(long *)(pCVar4 + 0x80);
      if (lVar3 != 0) goto LAB_003a0b64;
LAB_003a0b9c:
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar4 + 0x70),pCVar4);
      cVar1 = *(char *)(*(long *)(pCVar4 + 0x80) + 0x13e);
    }
    else {
      lVar3 = *(long *)(pCVar4 + 0x80);
      if (lVar3 == 0) goto LAB_003a0b9c;
LAB_003a0b64:
      cVar1 = *(char *)(lVar3 + 0x13e);
    }
    if ((cVar1 != '\0') && (0 < *(int *)(this + 0x118))) {
      lVar3 = 0;
      pSVar5 = this + 0xe8;
      do {
        this_00 = (SoundEffectComponent *)(**(code **)(*(long *)pSVar5 + 0x18))(pSVar5,this);
        SoundEffectComponent::Play(this_00);
        lVar3 = lVar3 + 1;
        pSVar5 = pSVar5 + 0x18;
      } while (lVar3 < *(int *)(this + 0x118));
    }
  }
  plVar2 = *(long **)(this + 0x80);
  *(float *)(this + 0x11c) = fVar6;
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
  }
LAB_003a0c10:
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar2 = *(long **)(this + 0x98);
  }
                    // WARNING: Could not recover jumptable at 0x003a0c54. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::StaticMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:160748-160768 (impl)
// address: 0x00216727
undefined8 Caver::StaticMonsterControllerComponent::HandleMessage(int param_1,void *param_2)

{
  ulong uVar1;
  SoundEffectComponent *this;
  long lVar2;
  long *plVar3;
  
  uVar1 = (ulong)(uint)param_1;
  if (((int)param_2 == 6) && (0 < *(int *)(uVar1 + 0x118))) {
    lVar2 = 0;
    plVar3 = (long *)(uVar1 + 0xe8);
    do {
      this = (SoundEffectComponent *)(**(code **)(*plVar3 + 0x18))(plVar3,uVar1);
      SoundEffectComponent::CancelDelayed(this);
      lVar2 = lVar2 + 1;
      plVar3 = plVar3 + 3;
    } while (lVar2 < *(int *)(uVar1 + 0x118));
  }
  return 0;
}


// Caver::StaticMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:160846-160850 (impl)
undefined8 Caver::StaticMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::StaticMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:160856-160862 (impl)
bool __thiscall
Caver::StaticMonsterControllerComponent::ImplementsInterface
          (StaticMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::StaticMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:160868-160878 (impl)
void __thiscall
Caver::StaticMonsterControllerComponent::RegisterInterfaces
          (StaticMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::StaticMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:160905-160909 (impl)
code * Caver::StaticMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::StaticMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231389-231393 (impl)
// address: 0x0024a631
void Caver::Proto::StaticMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::StaticMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231399-231406 (impl)
// address: 0x0024a635
long Caver::Proto::StaticMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::StaticMonsterControllerComponent::StaticMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:275723-275740 (impl)
// address: 0x00265369
void __thiscall
Caver::Proto::StaticMonsterControllerComponent::StaticMonsterControllerComponent
          (StaticMonsterControllerComponent *this)

{
                    // try { // try from 00427270 to 005272ab has its CatchHandler @ 00427b0c
  *(undefined8 *)(this + 8) = 0;
  *(StaticMonsterControllerComponent **)(this + 0x10) = this + 0x20;
  *(undefined ***)this = &PTR__StaticMonsterControllerComponent_007c8e38;
  *(undefined8 *)(this + 0x18) = 0x400000000;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}



// Caver::Proto::StaticMonsterControllerComponent::SharedCtor()



// Caver::Proto::StaticMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:275741-275748 (impl)
// address: 0x00265391
void __thiscall
Caver::Proto::StaticMonsterControllerComponent::SharedCtor(StaticMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::StaticMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:275877-275881 (impl)
// address: 0x002654dd
void Caver::Proto::StaticMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::StaticMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:275939-275949 (impl)
// address: 0x00265535
void __thiscall
Caver::Proto::StaticMonsterControllerComponent::Clear(StaticMonsterControllerComponent *this)

{
  if (this[0x30] != (StaticMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::StaticMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:275955-276120 (impl)
// address: 0x00265549
void __thiscall
Caver::Proto::StaticMonsterControllerComponent::MergePartialFromCodedStream
          (StaticMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  bool bVar7;
  ulong uVar8;
  void *__dest;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  StaticMonsterControllerComponent *__src;
  int iVar15;
  uint local_6c;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  do {
    pbVar14 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar14) || (bVar2 = *pbVar14, (char)bVar2 < '\0')) {
      uVar8 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar11 = uVar8 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar8;
      if ((int)uVar8 != 0) goto LAB_0042761c;
LAB_00427878:
      uVar9 = 1;
      goto LAB_0042787c;
    }
    uVar11 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar14 + 1;
    if (bVar2 == 0) goto LAB_00427878;
LAB_0042761c:
    iVar15 = (int)(uVar11 >> 3);
    uVar10 = (uint)uVar11;
    if (iVar15 == 2) {
      if ((uVar10 & 7) != 2) {
        if ((uVar11 & 7) == 0) {
          pbVar14 = *(byte **)(param_1 + 8);
          if (*(byte **)(param_1 + 0x10) <= pbVar14) goto LAB_00427708;
          goto LAB_0042767c;
        }
        goto LAB_00427698;
      }
      bVar7 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                        (param_1,(RepeatedField *)(this + 0x10));
      if (bVar7) goto LAB_00427824;
LAB_00427870:
      uVar9 = 0;
      goto LAB_0042787c;
    }
    if ((iVar15 == 1) && ((uVar11 & 7) == 0)) {
      pbVar1 = *(byte **)(param_1 + 8);
      pbVar12 = *(byte **)(param_1 + 0x10);
      if ((pbVar1 < pbVar12) && (-1 < (char)*pbVar1)) {
        pbVar14 = pbVar1 + 1;
        local_6c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar14;
      }
      else {
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar8 & 1) == 0) goto LAB_00427870;
        pbVar14 = *(byte **)(param_1 + 8);
        pbVar12 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0xc) = local_6c;
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
      if ((pbVar14 < pbVar12) && (*pbVar14 == 0x10)) {
        do {
          pbVar14 = pbVar14 + 1;
          *(byte **)(param_1 + 8) = pbVar14;
          if (pbVar14 < pbVar12) {
LAB_0042767c:
            if ((char)*pbVar14 < '\0') goto LAB_00427708;
            local_6c = (uint)*pbVar14;
            *(byte **)(param_1 + 8) = pbVar14 + 1;
          }
          else {
LAB_00427708:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar8 & 1) == 0) goto LAB_00427870;
          }
          uVar10 = local_6c;
          iVar15 = *(int *)(this + 0x18);
          if (iVar15 == *(int *)(this + 0x1c)) {
            uVar4 = iVar15 * 2;
            if ((int)uVar4 < iVar15 + 1) {
              uVar4 = iVar15 + 1;
            }
            __src = *(StaticMonsterControllerComponent **)(this + 0x10);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = (long)(int)uVar4;
            *(uint *)(this + 0x1c) = uVar4;
            uVar8 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
            if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
              uVar8 = 0xffffffffffffffff;
            }
            __dest = operator_new__(uVar8);
            *(void **)(this + 0x10) = __dest;
            memcpy(__dest,__src,(long)iVar15 << 2);
            if ((__src != this + 0x20) && (__src != (StaticMonsterControllerComponent *)0x0)) {
              operator_delete__(__src);
              iVar15 = *(int *)(this + 0x18);
            }
          }
          lVar13 = *(long *)(this + 0x10);
          *(int *)(this + 0x18) = iVar15 + 1;
          *(uint *)(lVar13 + (long)iVar15 * 4) = uVar10;
          if (0 < *(int *)(this + 0x1c) - *(int *)(this + 0x18)) {
            iVar15 = (*(int *)(this + 0x1c) + 1) - *(int *)(this + 0x18);
            do {
              pbVar14 = *(byte **)(param_1 + 8);
              if ((*(byte **)(param_1 + 0x10) <= pbVar14) || (*pbVar14 != 0x10)) break;
              pbVar1 = pbVar14 + 1;
              *(byte **)(param_1 + 8) = pbVar1;
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                local_6c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar14 + 2;
              }
              else {
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar8 & 1) == 0) goto LAB_00427870;
                lVar13 = *(long *)(this + 0x10);
              }
              iVar3 = *(int *)(this + 0x18);
              iVar15 = iVar15 + -1;
              *(int *)(this + 0x18) = iVar3 + 1;
              *(uint *)(lVar13 + (long)iVar3 * 4) = local_6c;
            } while (1 < iVar15);
          }
LAB_00427824:
          pbVar14 = *(byte **)(param_1 + 8);
          pbVar12 = *(byte **)(param_1 + 0x10);
        } while ((pbVar14 < pbVar12) && (*pbVar14 == 0x10));
        if ((pbVar14 == pbVar12) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar9 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_0042787c:
          if (*(long *)(lVar6 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar9);
          }
          return;
        }
      }
    }
    else {
LAB_00427698:
      if ((uVar10 & 7) == 4) goto LAB_00427878;
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar10);
      if ((uVar8 & 1) == 0) goto LAB_00427870;
    }
  } while( true );
}


// Caver::Proto::StaticMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:276125-276146 (impl)
// const

void __thiscall
Caver::Proto::StaticMonsterControllerComponent::SerializeWithCachedSizes
          (StaticMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (((byte)this[0x30] & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
  }
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteInt32
                (2,*(int *)(*(long *)(this + 0x10) + lVar1 * 4),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  return;
}


// Caver::Proto::StaticMonsterControllerComponent::Swap(Caver::Proto::StaticMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:276257-276314 (impl)
// address: 0x002657db
void __thiscall
Caver::Proto::StaticMonsterControllerComponent::Swap
          (StaticMonsterControllerComponent *this,StaticMonsterControllerComponent *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  StaticMonsterControllerComponent *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  if (param_1 != this) {
    uVar2 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar8 = *(undefined8 *)(this + 0x28);
    uVar6 = *(undefined8 *)(this + 0x20);
                    // catch() { ... } // from try @ 0042737c with catch @ 00427a70
    pSVar5 = *(StaticMonsterControllerComponent **)(this + 0x10);
    uVar1 = *(undefined8 *)(this + 0x18);
                    // catch() { ... } // from try @ 00427320 with catch @ 00427a74
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x20) = uVar7;
    *(StaticMonsterControllerComponent **)(param_1 + 0x10) = pSVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar1;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    if (*(StaticMonsterControllerComponent **)(this + 0x10) == param_1 + 0x20) {
      *(StaticMonsterControllerComponent **)(this + 0x10) = this + 0x20;
      pSVar5 = *(StaticMonsterControllerComponent **)(param_1 + 0x10);
    }
    if (pSVar5 == this + 0x20) {
      *(StaticMonsterControllerComponent **)(param_1 + 0x10) = param_1 + 0x20;
                    // catch() { ... } // from try @ 004272cc with catch @ 00427b08
    }
    uVar2 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined4 *)(this + 8);
                    // catch() { ... } // from try @ 004272f0 with catch @ 00427ad0
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00427270 with catch @ 00427b0c
  __stack_chk_fail();
}


