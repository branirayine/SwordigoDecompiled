// boost::shared_ptr<Caver::MusicPlaylist>::shared_ptr<Caver::MusicPlaylist>(Caver::MusicPlaylist*)
// source: libswordigo_v1.4.12.so.c:371506-371537 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,MusicPlaylist *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
                    // try { // try from 004b4bb4 to 005b4bdb has its CatchHandler @ 004b4c80
  lVar3 = *(long *)(lVar1 + 0x28);
  *(MusicPlaylist **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007ceef8;
                    // try { // try from 004b4bf0 to 005b4bfb has its CatchHandler @ 004b4c84
  *(undefined8 **)(this + 8) = puVar2;
                    // try { // try from 004b4bfc to 005b4cef has its CatchHandler @ 004b4b6c
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOptions::ApplyAudioOptions()



