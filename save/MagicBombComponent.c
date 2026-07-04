// Caver::MagicBombComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:140720-140724 (impl)
undefined8 Caver::MagicBombComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::MagicBombComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:291666-291687 (impl)
// const

void __thiscall
Caver::Proto::MagicBombComponent::SerializeWithCachedSizes
          (MagicBombComponent *this,CodedOutputStream *param_1)

{
  MagicBombComponent *pMVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  pMVar1 = default_instance_;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004361cc with catch @ 00436150
                    // catch(type#1 @ 00000000) { ... } // from try @ 00436218 with catch @ 00436150
  if (*(long *)(this + 0x10) != 0) {
    pMVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (1,*(MessageLite **)(pMVar1 + 0x10),param_1);
  return;
}


