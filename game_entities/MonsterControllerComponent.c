// Caver::MonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:150432-150436 (impl)
code * Caver::MonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::MonsterControllerComponent::MonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:154519-154620 (impl)
// address: 0x00212339
void __thiscall
Caver::MonsterControllerComponent::MonsterControllerComponent(MonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  MonsterControllerComponent *pMVar5;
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
  this[0x30] = (MonsterControllerComponent)0x0;
  pMVar5 = this + 0x48;
  *(undefined8 *)pMVar5 = 0;
  *(undefined ***)this = &PTR__MonsterControllerComponent_007c1ec0;
  *(MonsterControllerComponent **)(this + 0x58) = pMVar5;
  *(MonsterControllerComponent **)(this + 0x60) = pMVar5;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c2018;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1fd8;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c1798;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007bee48;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007c1748;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0x42c80000;
  FUN_00666bb8(local_78,"entity",auStack_80);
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
  FUN_00666bb8(local_78,&DAT_0068801c,auStack_80);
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
  FUN_00666bb8(local_78,"roamArea",auStack_80);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_78,(ComponentOutletBase *)(this + 0xa0),true);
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


// Caver::MonsterControllerComponent::InitWithComponent(Caver::MonsterControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:154626-154638 (impl)
// address: 0x00212515
void __thiscall
Caver::MonsterControllerComponent::InitWithComponent
          (MonsterControllerComponent *this,MonsterControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  return;
}


// Caver::MonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:154846-154857 (impl)
// address: 0x002126d1
void __thiscall
Caver::MonsterControllerComponent::ValueForBindedProperty
          (MonsterControllerComponent *this,int param_1)

{
  if (param_1 == 3) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 200));
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::MonsterControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:154880-154891 (impl)
// address: 0x002126f3
void __thiscall
Caver::MonsterControllerComponent::SetValueForBindedProperty
          (MonsterControllerComponent *this,int param_1,BindingValue *param_2)

{
  if (param_1 == 3) {
    *(undefined4 *)(this + 200) = **(undefined4 **)(param_2 + 8);
    return;
  }
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::MonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:154936-154965 (impl)
// address: 0x00212719
void __thiscall Caver::MonsterControllerComponent::Prepare(MonsterControllerComponent *this)

{
  long lVar1;
  Vector2 aVStack_58 [16];
  Vector2 aVStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0xb0) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this),
     *(long *)(this + 0xb0) != 0)) {
    Shape::Bounds();
    local_38 = *(undefined4 *)(*(long *)(this + 0x28) + 0x8c);
    uStack_34 = local_38;
    Rectangle::ScaledRectangle(aVStack_48);
    Rectangle::TranslatedRectangle(aVStack_58);
    *(undefined8 *)(this + 0xc0) = uStack_30;
    *(ulong *)(this + 0xb8) = CONCAT44(uStack_34,local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MonsterControllerComponent::FindNearestEnemy()
// source: libswordigo_v1.4.12.so.c:155007-155024 (impl)
// address: 0x002127a5
undefined8 __thiscall
Caver::MonsterControllerComponent::FindNearestEnemy(MonsterControllerComponent *this)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = (long *)ComponentManager::ComponentCollectionForInterface
                             ((ComponentManager *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x180)
                              ,(long)HeroEntityComponent::Interface);
  for (plVar1 = (long *)*plVar2; ((long *)plVar2[1] != plVar1 && (*(long *)(*plVar1 + 0x28) == 0));
      plVar1 = plVar1 + 1) {
  }
  if ((long *)plVar2[1] != plVar1) {
    return *(undefined8 *)(*plVar1 + 0x28);
  }
  return 0;
}


// Caver::MonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:155030-155034 (impl)
// address: 0x002127dd
void Caver::MonsterControllerComponent::Update(float param_1)

{
  return;
}


// Caver::MonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:155064-155068 (impl)
undefined8 Caver::MonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::MonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:155074-155080 (impl)
bool __thiscall
Caver::MonsterControllerComponent::ImplementsInterface
          (MonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::MonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:155086-155094 (impl)
void __thiscall
Caver::MonsterControllerComponent::RegisterInterfaces
          (MonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::MonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231224-231228 (impl)
// address: 0x0024a4d5
void Caver::Proto::MonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231234-231241 (impl)
// address: 0x0024a4d9
long Caver::Proto::MonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MonsterControllerComponent::MonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:271477-271487 (impl)
// address: 0x00262de9
void __thiscall
Caver::Proto::MonsterControllerComponent::MonsterControllerComponent
          (MonsterControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__MonsterControllerComponent_007c8af0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::MonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:271493-271501 (impl)
// address: 0x00262e0d
void __thiscall
Caver::Proto::MonsterControllerComponent::SharedCtor(MonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::MonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:271615-271619 (impl)
// address: 0x00262f31
void Caver::Proto::MonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::MonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:271670-271679 (impl)
// address: 0x00262f99
void __thiscall Caver::Proto::MonsterControllerComponent::Clear(MonsterControllerComponent *this)

{
  if (this[0x1c] != (MonsterControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::MonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:271685-271844 (impl)
// address: 0x00262fad
void __thiscall
Caver::Proto::MonsterControllerComponent::MergePartialFromCodedStream
          (MonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00423b84:
  pbVar7 = *(byte **)(param_1 + 8);
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar7, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar1 == 0) goto LAB_00423dbc;
LAB_00423bc4:
    uVar3 = (uint)uVar5;
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar3 & 7) != 5) break;
      uVar5 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar5 & 1) == 0) goto LAB_00423db4;
      *(uint *)(this + 0x18) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
      pbVar7 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 < pbVar6) && (*pbVar7 == 0x10)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar6) goto LAB_00423c38;
        goto LAB_00423cc8;
      }
      goto LAB_00423b84;
    case 2:
      if ((uVar5 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if (pbVar7 < pbVar6) {
LAB_00423c38:
        if ((char)*pbVar7 < '\0') goto LAB_00423cc8;
        pbVar8 = pbVar7 + 1;
        local_3c = (uint)*pbVar7;
        *(byte **)(param_1 + 8) = pbVar8;
      }
      else {
LAB_00423cc8:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_00423db4;
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((pbVar8 < pbVar6) && (*pbVar8 == 0x18)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar6) {
LAB_00423c68:
                    // catch(type#1 @ 00000000) { ... } // from try @ 00423ab4 with catch @ 00423c6c
          if ((char)*pbVar8 < '\0') goto LAB_00423d14;
          pbVar7 = pbVar8 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00423a6c with catch @ 00423c78
          local_3c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar7;
        }
        else {
LAB_00423d14:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_00423db4;
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
        if ((pbVar7 < pbVar6) && (*pbVar7 == 0x20)) {
          pbVar7 = pbVar7 + 1;
          *(byte **)(param_1 + 8) = pbVar7;
          if (pbVar7 < pbVar6) {
LAB_00423c98:
                    // try { // try from 00423c98 to 00523c9f has its CatchHandler @ 00423ca8
            if ((char)*pbVar7 < '\0') goto LAB_00423d60;
                    // try { // try from 00423ca0 to 00523cab has its CatchHandler @ 004239b4
            pbVar8 = pbVar7 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00423c98 with catch @ 00423ca8
            local_3c = (uint)*pbVar7;
            *(byte **)(param_1 + 8) = pbVar8;
          }
          else {
LAB_00423d60:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_00423db4;
            pbVar8 = *(byte **)(param_1 + 8);
            pbVar6 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x14) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
          if ((pbVar8 == pbVar6) && (*(int *)(param_1 + 0x2c) != 0)) {
            uVar4 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_00423dc0:
            if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar4);
            }
            return;
          }
        }
      }
      goto LAB_00423b84;
    case 3:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_00423c68;
        goto LAB_00423d14;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_00423c98;
        goto LAB_00423d60;
      }
    }
    if ((uVar3 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar5 & 1) == 0) {
LAB_00423db4:
        uVar4 = 0;
        goto LAB_00423dc0;
      }
      goto LAB_00423b84;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00423bc4;
  }
LAB_00423dbc:
  uVar4 = 1;
  goto LAB_00423dc0;
}



// Caver::Proto::MonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:271845-271872 (impl)
// const

void __thiscall
Caver::Proto::MonsterControllerComponent::SerializeWithCachedSizes
          (MonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(1,*(float *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 2 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x14),param_1);
  return;
}


// Caver::Proto::MonsterControllerComponent::Swap(Caver::Proto::MonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:271999-272057 (impl)
// address: 0x0026325f
void __thiscall
Caver::Proto::MonsterControllerComponent::Swap
          (MonsterControllerComponent *this,MonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    // try { // try from 00423fd0 to 00523fd7 has its CatchHandler @ 00424010
  if (param_1 != this) {
                    // try { // try from 00423fd8 to 00524023 has its CatchHandler @ 00423f44
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x14);
    *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x14) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
                    // catch() { ... } // from try @ 00423fd0 with catch @ 00424010
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
                    // try { // try from 00424024 to 00524083 has its CatchHandler @ 00424024
                    // catch() { ... } // from try @ 00424024 with catch @ 00424024
                    // catch() { ... } // from try @ 0042408c with catch @ 00424024
  return;
}



// Caver::Proto::MonsterControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::MonsterControllerComponent::GetTypeName(MonsterControllerComponent *this)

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



// Caver::Proto::WalkingMonsterControllerComponent::WalkingMonsterControllerComponent()



