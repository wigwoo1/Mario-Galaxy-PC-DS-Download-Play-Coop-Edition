# Agent-launched tests

- User preference: launch every test muted and minimized, or hidden when supported. This includes tests started automatically by build scripts.
- Set `GALAXY_DIAGNOSTIC_MUTE=1` for native audio tests built with the current `native_audio_ai.cpp`. This silences only output copies sent to the device; audio rendering and test counters remain active.
- Use captured console output (no visible console window). For GUI tests, select the diagnostic hidden-window option or a hidden/minimized process window before launch.
- Older binaries may ignore the mute variable. Rebuild an authorized test with mute support, or establish reliable process-only muting before launching it. Never change system-wide or other applications' volume.
- Preserve logs and exit codes. Do not treat silence as proof that audio rendering passed. Audible/manual tests require the user's explicit request.
- The existing held-launcher security review remains in force. This preference does not authorize running held artifacts.
