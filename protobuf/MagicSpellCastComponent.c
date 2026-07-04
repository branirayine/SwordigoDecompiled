// Caver::MagicSpellCastComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:143975-144010 (impl)
// address: 0x0020b239
void __thiscall
Caver::MagicSpellCastComponent::LoadFromProtobufMessage
          (MagicSpellCastComponent *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::MagicSpellCastComponent::extension,
                     DAT_007e9848);
  if (*(int *)(this + 0x78) != *(int *)(lVar2 + 0xc)) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  if (*(int *)(this + 0x90) != *(int *)(lVar2 + 0x10)) {
    plVar3 = *(long **)(this + 0x98);
    *(int *)(this + 0x90) = *(int *)(lVar2 + 0x10);
    *(undefined8 *)(this + 0x98) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0038b97c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}


// Caver::MagicSpellCastComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:144313-144332 (impl)
// address: 0x0020b623
undefined8 Caver::MagicSpellCastComponent::HandleMessage(int param_1,void *param_2)

{
  Component *pCVar1;
  SoundEffectComponent *this;
  
  pCVar1 = (Component *)(ulong)(uint)param_1;
  if ((int)param_2 == 2) {
    this = *(SoundEffectComponent **)(pCVar1 + 0x98);
    if (this == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar1 + 0x88),pCVar1);
      this = *(SoundEffectComponent **)(pCVar1 + 0x98);
      if (this == (SoundEffectComponent *)0x0) {
        return 0;
      }
    }
    SoundEffectComponent::Stop(this);
  }
  return 0;
}


