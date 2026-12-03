# Native port progress

Updated 2026-12-03
## 2026-12-03 — current audio recovery and quiet diagnostic DLL

- Current source recovers valid music requests after temporary stream-pool exhaustion, preserving cancellation, preparation locks, pending pause and queued-next timing without expanding retail class layouts or pool capacity. Full audio fixture passed paced/rapid startup IDs, cancellation, lock/unlock, pause/unpause, queued-next, real reset/resume and resource cleanup.
- Full DLL-only integration with quiet-test support passed, SHA256 F550E39BE907E192F4D6772D72D21FB637FB32498F7855410CE62732C0E7245B. No new launcher or game execution. See build/quiet-bgm-integration-temp/RESULT.txt and AUDIO-DSP-ROADMAP.md.
- Historical later November 1 stream-pool-integration evidence supersedes the old null-constructor crash notes below: partial native Star Festival imagery exists, and the next runtime crash was opening camera-animation data. Camera repair component checks passed, but its game retest was interrupted by launcher quarantine. No complete frame or player control is verified.
- Next required step is a muted/hidden saved-slot audio/camera/full-frame/control retest using an exact reviewed runtime pair. native/ARTIFACT-REVIEW.json remains unadjudicated. Do not restore/substitute a held launcher or change protection. Goal active; project not playable. About3% is an unmeasured planning estimate.

Earlier sections below are historical; use the current checkpoint above.

## 2026-11-01 — flag retest reaches scene-ready, then prologue stream-audio constructor crashes

- Slot1/Start/profile and placement passed; SCENE READY displays1652 selected1654, no FRAME COMPLETE. Prior flag GPU range exception absent. New final stack JAISound constructor -> JAIStream/newStream_ -> AudSingleBgm/AudBgmMgr -> startStageBGM -> PrologueDirector picture book -> movement/update. frameLoop update follows draw/endRender; no complete captured stage frame/flag visual fidelity/control claim.
- Spontaneous C0000005 null write after1688sec; owned PID33592 exited, shell7949 terminal exit1. Not deliberate wrapper stop or polling timeout restart. Matching EXE/DLL/PDB/source and crash dump retained in build/flag-arrays.
- Actual save verifier PASS before/after, GameData958A3CDD.../bannerBB36D744... unchanged. Full build38049 exit0 and focused array tests PASS. Next focused native stream allocation/pool-size/provider-ABI fixture; root cause not yet established. Do not skip BGM to pass. Goal active;rough overall3%,verified playable0%;current Sol High appropriate. RESULT.txt/CONTINUATION.json supersede live notes.
## 2026-11-01 — typed flag color/UV array repair and original-call fixture pass

- Added scene-heap registration for raw RGBA colors/native-float UV snapshots with refresh before original loadMaterial binds. Preserve original dimensions, UV initialization, movement and draw commands. Heap-owned registrations removed on scene teardown.
- Focused original-init/bind fixture PASS (three authored grids,175 vertices/350 float words): old UV failure reproduced through original GDSetArray; raw color mutation/float byte order/negative refresh/CP strides/extents/teardown and invalid sizes checked. Deterministic generator and reverse comparison preserve original source apart from include/two allocations/refresh.
- Test fixture regenerates from Petari source on fresh checkout. Provider preflight found original Flag.cpp rather than cached obj; selector corrected before build. Full diagnostic compile PASS shell38049 exit0, current generated Flag.cpp unique; source/binary hashes and EXE/DLL/PDB snapshot verified. Stage retest LIVE shell7949/owned PID33592; prelaunch actual save verifier PASS; final frame/save checks pending; no rope/visual fidelity or complete stage frame/control proved.
- Evidence build/flag-arrays/RESULT.txt and CONTINUATION.json. Prior player-display-list handles terminal; rough overall3%,verified playable0%;goal active;Sol High appropriate.
## 2026-11-01 — private-list stage retest reaches scene-ready; flag vertex array is next blocker

- Saved slot1/Start/profile load and _108/_10C returned. SCENE READY displays1611 selected1613; no FRAME COMPLETE. Previous Mario private GXCallDisplayList exception did not recur; current final stack is GDSetArray -> Flag::loadMaterial:473 -> Flag::draw:398 -> opaque draw -> GameScene::draw3D:583. No full stage image/Mario visual quality/control verified.
- Original flag init allocates Color8[V*(U+1)] and f32[V*(U+1)*2]; binds CLR0 stride4/TEX0 stride8. Need verify ownership/registration/float byte order and dynamic color refresh with focused original-call fixture. No flag repair attempted yet.
- Automatic bounded wrapper caught main-render exception, captured matching dump at DLL base0x7FFE4AA00000 and stopped owned PID5912 at1294.4sec. Shell89809 TERMINAL exit1; full build57180 TERMINAL exit0. No spontaneous access violation or observation-timeout restart.
- Actual save verifier PASS before/after, GameData958A3CDD.../bannerBB36D744... unchanged. Focused heap/GX tests and full build still PASS. Exact runtime/PDB/source snapshots retained. Authoritative build/player-display-lists/RESULT.txt and CONTINUATION.json supersede live notes. Rough overall3%,verified playable0%;goal active;Sol High for next integration.
## 2026-11-01 — player private command-buffer registration repaired; focused heap/GX tests pass

- Confirmed normal Mario alternates two256-byte lighting buffers; original update copies/pads raw GD commands and flushes. Added heap-owned raw GPU registration for these and texture-swap lists, plus DLchanger alpha/rainbow buffers. Preserve capacities, commands and flips; no guessed pointer mapping or draw skips.
- Focused real heap/GX test PASS: old unregistered allocation reproduced, raw XF/BP nested replay, both sides, stable address/cache refresh/bounds, counts1/2/3/255 rotation, explicit disposal/heap teardown/invalid sizes/real allocation-failure rollback. Controlled command fixture does not execute complete original light/camera logic or prove visual fidelity.
- Idempotent generator and exact three-allocation-only source comparison PASS. Harness expected-OOM warning handling corrected and missing existing console helpers supplied; final compile/run exit0. No production error suppression.
- Full diagnostic build PASS shell57180 exit0; unique current player providers and manifest/EXE/DLL/PDB hashes verified. DLL10270720/EXE914944. Original saved-slot stage retest LIVE shell89809/PID5912 in player-display-lists-temp; actual prelaunch save verifier PASS. Full-stage frame and final save checks pending. Authoritative build/player-display-lists/RESULT.txt and CONTINUATION.json. No completed stage image/gameplay;rough overall3%,verified playable0%;goal active;Sol High for integration.
## 2026-10-27 — extra matrix retest passes prior silhouette call; normal Mario private display list is next blocker

- Original saved-slot1/Start/profile load and _108/_10C placement passed; SCENE READY displays1537 selected1539. Prior GDSetArray fault in silhouette at GameScene::draw3D:575 no longer terminates this path. Actual run progressed into opaque list/MarioActor::drawMarioModel at draw3D:583. No full stage image or silhouette visual quality is verified.
- New missing GPU range host00000265150B6F20 is a PRIVATE DISPLAY LIST: final stack GpuResources::byteAddress -> GXCallDisplayList -> J3DModelX::drawIn:229 (global _1B4/_1BC list) -> directDraw -> MarioActor::drawMarioModel:522/draw:766 -> opaque draw list -> GameScene draw3D. Generic GPU texture error text is not a new matrix-binding failure. Normal Mario supplies mDL[mCurrDL]/mDLSize via setDynamicDL; first-person uses DLchanger. Need actual capacity/owner/writer-flush fixture; no new display-list repair attempted yet.
- Bounded wrapper caught error, captured matching dump at DLL base0x7FF89AD40000 and stopped owned PID7248 at865.8sec. Shell25995 TERMINAL exit1; intentional error stop, not spontaneous C0000005 or polling-timeout restart. Exact runtime/PDB/source snapshots retained, startup-verification-20261014/extra-matrices-stage evidence.
- Actual save verifier PASS before/after;GameData958A3CDD.../bannerBB36D744... unchanged. SCENE READY only;no FRAME COMPLETE, no controllable gameplay. Matrix fixture/core regression/full build still PASS as below. Authoritative build/extra-matrices/RESULT.txt and CONTINUATION.json supersede live notes.
- Next repair real private-list ownership/registration/refresh preserving original commands and flip semantics, no guessed mapping/skips. Rough overall3%,verified playable0%;goal active;current Sol appropriate.

## 2026-10-27 — player extra draw-matrix mapping repaired; retail shadow/core tests and build pass; runtime retest live

- Refined prior vertex-array hypothesis: original J3DShape binds model draw matrices AFTER loadVtxArray. J3DSys::setModelDrawMtx routes GX_POS_MTX_ARRAY through GDSetArray. Mario silhouette borrows main-model mExtraMtxBuffer views; generated allocation used unregistered host-aligned new. This explains generic GPU texture error and absence of POS/NRM/COLOR diagnostics. No retail vertex-data parsing change needed.
- Added heap-owned32-byte-aligned extra matrix helper with native-float GPU registration, cache-flush refresh and heap-teardown removal. Preserve original64 matrices/0xC00 per main view and original num per searchlight, plus shared shadow aliases. Wired exact generation hooks; current searchlight compiles after callback ABI validation. No silhouette skip/guessed mapping.
- Focused real MarioShadow/original shape packet regression PASS: old allocation reproduces original GX_POS_MTX_ARRAY failure;20 authored matrices/eight shared views bind;CP base/48-byte stride correct;6144 float words/negative cache-flush update, alignment/zero/overflow/heap cleanup PASS. Existing original XanimeCore/model/geometry/material/ownership tests PASS,3600 joint updates/120 transitions;session69522 exit0. Fixture compile types/API corrected before pass.
- First full build46219 rejected premature searchlight provider replacement; ordering fixed with manifest validation preserved. Final full build75547 PASS exit0:DLL10269696/EXE914944;all7 save providers unique. Current player/helper and searchlight selection verified; exact runtime/PDB/source snapshots build/extra-matrices/runtime and sources. DLL3AF1088216345CD06BFD75BBC236CB5385B683DD96B5335D5141D54D79D0DCDA;launcher2b2deaf0b3a84d38aad00516fe180e80 SHA27D3BAA09B27F7AD67A8B4D6B3FF6ECE31D6E77597B8FE2E1812898D85CC05F0.
- Original saved-slot1/Start retest LIVE shell25995/owned PID7248,TEMP extra-matrices-temp,cap1800sec. Prelaunch actual save verifier PASS;EXPECT_PROFILE absent;initialized-stage frame gate on. Need actual silhouette draw/full stage capture and final save checks;no gameplay verified. No concurrent heavy builds or timeout-driven restarts.
- Authoritative build/extra-matrices/RESULT.txt and CONTINUATION.json. Prior scene-factory handles terminal. Rough overall3%,verified playable0%;goal active;current Sol appropriate.

## 2026-10-27 — full factory passes PrologueHolder/placement; initialized stage first draw hits missing Mario array mapping

- Original saved-slot1/Start/profile load passed; new PrologueHolder121 path returned and both _108/_10C placement groups returned. Post-profile scene-ready gate armed (displays1525,selected1527). Original GameScene entered draw3D/Mario silhouette. This verifies further original initialization, not a complete rendered stage frame or playable control.
- Exact new propagated error: GPU texture resource is not registered,host0000027BFA77CB00. The label is generic: final matching stack is GpuResources::byteAddress:149 -> GDSetArray:129 -> J3DShape::setArrayAndBindPipeline/loadVtxArray -> J3DModelX::shapeDrawFast/drawIn/directDraw -> MarioActor::drawSilhouette:590 -> GameScene::draw3D. Earlier caught XfbResourceRegistry firstchance records are separate. Need identify attribute/owner/extent/layout/lifetime; no buffer-registration repair attempted yet.
- Bounded wrapper caught error, captured matching dump at DLL base0x7FF8AD790000 and stopped owned PID25988 at912.6sec. Shell21685 TERMINAL exit1. This is an intentional error-triggered diagnostic stop, not spontaneous access violation. Exact runtime/PDB/source snapshots retained; startup-verification-20261014/scene-factory-stage evidence.
- Actual save verifier PASS before/after and GameData958A3CDD.../bannerBB36D744... hashes unchanged. operations.tsv contains SCENE READY only, no FRAME COMPLETE; no full stage image. Full build/factory fidelity/provider/collision checks still PASS as below.
- Next focused original-resource reproduction of Mario simple-model/silhouette vertex arrays, then correct registration/ownership preserving real silhouette behavior; no arbitrary memory mapping or guessed lengths. Authoritative build/scene-factory/RESULT.txt and CONTINUATION.json supersede live notes. Overall rough3%,verified playable0%;goal active;current Sol appropriate.

## 2026-10-27 — original factory fallback adds57 missing constructor routes; coverage/link/collision/full build pass; stage retest live

- Compared native61 routes against118 authored original constructor cases. Added a generated fallback preserving Petari's exact factory body (function-name change only), retaining the61 integrated routes and enabling57 missing original entries including PrologueHolder. Unknown IDs retain the native unsupported error. No dummy objects, constructor skips or cinematic bypasses. Generator wired into native generation/full diagnostic build.
- Isolated original factory compilation PASS after matching existing FaceLib include paths. Dependency link found exactly two absent original providers (HeatHazeEffect/QuakeEffectGenerator); adding their existing source implementations made full candidate linking PASS. Production build selects each uniquely. Fidelity/coverage audit PASS (build/scene-factory/coverage.json).
- Existing isolated collision regression with retained generated providers PASS on broadbeanplanet/broadbeanplanetc,1200/1420 prism checks and existing dynamic-query/Binder/registration/scheduling/teardown assertions. Stale fixture needed3 game-executor symbols; local TEST-ONLY fail-fast guards throw if entered, never fired, and are verified absent from game response. No production guards or gameplay stubs.
- Full diagnostic build shell21259 PASS exit0: DLL10267136/EXE914944;all7 save providers uniquely selected. Exact runtime/PDB/source snapshots build/scene-factory/runtime and sources. DLL E7F24B6D34800CEC5A153D62A7B94CB02C323C682AC0A579A3594E9B5D6D4183; launcher fcd94e36a192400eb2f8e55c08fcf09c SHA1B945813529E1FC75CC78BE9C75BA48841F6A24DF5B2B4B0531091F5588E1D19. Existing provider caches retained; not all game units freshly compiled.
- Original saved-slot1/Start retest LIVE shell21685/owned PID25988,TEMP scene-factory-temp,cap1800sec. Actual prelaunch save verifier PASS;EXPECT_PROFILE absent;initialized post-profile scene frame gate enabled. New factory-path execution/full-stage frame/gameplay remain pending. Do not restart for polling timeout or compile concurrently. Inspect worker exceptions as main may keep rendering after a loading worker exits.
- Authoritative next state build/scene-factory/CONTINUATION.json and RESULT.txt. Previous movie-factory handles terminal. Overall rough3%,verified playable0%;goal active;current Sol appropriate.

## 2026-10-27 — original movie objects initialize; new missing PrologueHolder stops stage loading

- Full original saved-slot1/Start/profile load passed. In _108 placement the movie holder120 and player43 constructors/init now complete: MovieStarter returned and the stage worker advanced to PrologueDirector::init. This verifies the original movie-factory integration in the actual game path, not movie playback or complete stage initialization.
- New exact unsupported object121/0x79 = SceneObj_PrologueHolder, requested at traced PrologueDirector::init:82 after original picture-book/letter/scenery/Mario-dummy/camera-target setup. Firstchance stack resolves native SceneObjHolder::newEachObj:236 -> create -> PrologueDirector -> original PlacementInfoOrdered/init -> stage/scene init/async executor. Worker exception caught/logged; main loop still rendered. No PrologueHolder repair attempted yet.
- Deliberate attached observer35179 captured matching live dump at DLL base0x7FF8D59A0000 and stopped owned PID22368 at948.7sec. Original shell85698 terminal at952.7sec/Exit=-1/shell1; observer exit0. Both TERMINAL. This was an intentional stop after exact worker failure, not spontaneous access violation or observation-timeout restart.
- Actual save verification PASS before/after, GameData958A3CDD.../bannerBB36D744... hashes unchanged. Stage capture empty/correctly unarmed; frame1800 not gameplay evidence. Full build and decoder checks still pass as below. Authoritative build/movie-factory/RESULT.txt and CONTINUATION.json supersede older live notes.
- Next integrate original PrologueHolder and audit broader original factory coverage/dependencies to avoid one-object-per-run when original providers already exist. Preserve authored intro/movie behavior. Overall rough3%,verified playable0%; goal active; current Sol appropriate.

## 2026-10-27 — original movie scene constructors integrated; decoder checks/build pass; original stage retest live

- Added the exact original SceneObj_MoviePlayingSequenceHolder(120/0x78) and MoviePlayerSimple(43/0x2B) constructor routes to native_collision_scene.cpp under existing original-movement integration. Holder constructs the authored seven sequences; existing original SceneObjHolder::create still calls initWithoutIter. No movie skip, dummy object or altered sequence logic added.
- THP endian/allocation and audio regressions PASS. Real WBFS first-frame video checks PASS for PrologueA, PrologueB, FinalBattle and EndingA. Three JPEG warnings were emitted and retained; successful assertions check first-frame plane population and metadata, not complete visual quality or in-game playback.
- Full diagnostic build shell29357 PASS exit0; DLL10255872/EXE914944; all7 save providers uniquely selected. Compiled traced factory contains both routes. Existing movie provider objects reused; not all units freshly compiled. Exact runtime/PDB/source snapshots build/movie-factory/runtime and sources. DLL76B71FAE80653BCCB9B55EAEFBA222307F04675EFEF27FCE7A45C6EE024612BD; launcher3aba61788e0847368a16804449275246 SHAAB131320A43BF75A96007DFC5C79859791FEF11CE13025DF0315C77D8BBCE53D.
- New original saved-slot1/Start retest LIVE: shell85698/owned PID22368, TEMP movie-factory-temp, cap1800sec; EXPECT_PROFILE absent, initialized post-profile scene capture gate on. Actual prelaunch save verifier PASS. Need original movie holder/player construction, further stage progress and post-run save/capture verification. Do not rebuild or restart merely for polling timeout. Worker exceptions may leave the main loop rendering: inspect exact firstchance/boot evidence before a deliberate owned-process stop.
- Authoritative next state build/movie-factory/CONTINUATION.json and RESULT.txt. No completed gameplay or in-game movie playback is verified. Overall about3%,verified playable0%; goal active. Current Sol remains appropriate.

## 2026-10-27 — material retest reaches missing movie-sequence scene object; run terminal and saves unchanged

- The original saved-slot/Start/profile load proceeded into Mario and _FC/_104/_100 placement, then _108 reached MovieStarter::init. The loading worker threw Unsupported native collision scene object for ID120/0x78, SceneObj_MoviePlayingSequenceHolder, in SceneObjHolder::newEachObj (native factory line232). Exact firstchance stack resolves through MovieStarter.cpp:22 and original PlacementInfoOrdered::initPlacement. The earlier Butterfly access violation did not terminate this run; a different actor/factory blocker was reached. Complete _108 return and stage rendering remain unverified.
- The worker exception wrapper logged and caught std::exception while the main loop kept rendering. After confirming this exact failure, attached bounded observer88787 captured a matching live dump at DLL base0x7FF8A8E90000 and deliberately stopped owned PID41820 at1061.2sec. Original shell20970 ended at1065.2sec/Exit=-1/shell1. Both handles TERMINAL. This was an intentional diagnostic stop after a worker error, not a spontaneous access violation or timeout-driven restart.
- Actual save verifier PASS before/after; GameData958A3CDD... and bannerBB36D744... hashes unchanged. stage-frame/operations.tsv remains empty/correctly unarmed; automatic frame1800 capture is not gameplay evidence. Component/original-model checks and full build still PASS as recorded below.
- Authoritative report build/brk-material/RESULT.txt and CONTINUATION.json supersede all earlier live notes. Next integrate the original movie-sequence holder factory and real playback dependencies with focused checks; no skips/dummy replacements. No scene-factory repair attempted yet. Rough overall3%,verified playable0%; goal active; current Sol remains appropriate.

## 2026-10-27 — Butterfly mutable material repair passes focused and original-model checks; full stage retest live

- Confirmed with the real Butterfly BDL/BRK that the compact one-stage TVB1 block returns a null color destination. Native BDL material flags now retain mutable TEV register capacity equivalent to patched BDL materials while preserving the original authored active stage count. BMD flags remain unchanged. This repairs storage rather than skipping animation.
- Focused material fixture PASSES: Butterfly and Kinopio original attachment/calc/emitted GX colors/removal, two animations, 18 register checks and a one-stage material. Nine Mario material/texture GPU checks PASS. Existing material harness now uses the current animation, thread-local GD and texture-pointer providers.
- Broader original XanimeCore regression PASS: retained native model assembly/lifetimes and material groups, 12 packets/6887 vertices, 832 BTP checks, fog and loader flags, 3600 joint updates and120 pose transitions, plus existing geometry/writer/math/ownership checks.
- Full diagnostic build PASS (DLL10255872/EXE914944), shell87337 terminal exit0. Exact snapshot build/brk-material/runtime, DLL SHA9B088B494AAB96A82BD87FFD8C45F17E1D14B64A5A5CCA647BA8949E318FBD66; launcher9518b47d4321410eb6874d0c2db534f5 SHA28764BA639D6AFA16E6701937AF875E2819787D6E3A024327B0CCB2837B20B0C. Sources/symbols retained.
- Original saved-slot1/Start stage retest LIVE: shell20970/owned PID41820, TEMP brk-material-temp, cap1800sec. EXPECT_PROFILE absent; after-profile-start scene gate enabled. First wrapper invocation was rejected before launch because SetEnvironmentVariable(null) retained an empty flag on this PowerShell. Focused check confirmed Remove-Item Env removes it and passes preflight; wrapper corrected. This did not represent a failed game run.
- Authoritative next state: build/brk-material/CONTINUATION.json and RESULT.txt. Poll the existing handle; do not restart for a timeout. Need actual Butterfly progress, completed scene pixels, and post-run save verification before broader claims. Overall about3%, verified playable0%; goal active. Sol High remains appropriate.

## 2026-10-27 — original stage loading passes former BRK start failure; material color destination blocks Butterfly

- The mode-correct input/hardware runtime completed its observation after **953.9 seconds** with `C0000005` (-1073741819). It selected saved slot 1, entered FileConfirm, hovered/selected the original Start button, completed the original game-data load and entered post-FileSelect GameScene placement. Mario initialization, _FC, _104 and _100 placement returned; _108 progressed beyond the former Kinopio `AnmPlayerBase::start` failure and reached Butterfly initialization.
- New exact crash: `J3DAnmTevRegKey::getTevColorReg` (generated J3DAnimation.cpp:1208) -> `J3DMaterialAnm::calc` (original line 43) -> `J3DModel::calcMaterial` -> `ModelManager::updateDL` -> `LiveActor::calcAnim` / `MR::resetPosition` -> `Butterfly::init`. Exception reports **write address 0**. The original material animator obtains its destination through `pMaterial->mTevBlock->getTevColor(i)` and passes it directly to the sampler.
- Source inspection identifies a concrete next investigation: the base TEV getter returns null and compact `J3DTevBlock1` does not override it. `NativeModelResource` uses the normal-material factory for rebuilt BDL materials, currently preserving patched BDL light/PE capabilities but not explicitly guaranteeing mutable TEV register capacity. Confirm Butterfly's actual material/block choice with retail data, then retain the original BDL mutable register capabilities without changing authored stage count. Do not skip BRK evaluation or add a null guard that conceals missing material state. No material-allocation repair has been guessed yet.
- The scene-ready capture remained unarmed (`stage-frame-selection/operations.tsv` is empty). No completed stage pixels, interactive gameplay or campaign progression is verified. The actual on-disk save verifier PASSES and both save hashes equal the pre-run/baseline values. No owned game remains live; **session 73791 is terminal** (wrapper exit 0 does not mean the game passed: game exit is C0000005).
- Authoritative report: `build/tev-constants/STAGE-RESULT.txt`. Exact binary/debug symbols and material source snapshots, crash dump, full trace/error records, tests and save evidence are retained. Earlier run/mode/configuration mistakes remain documented below. Overall project estimate stays about 3%; verified playable completion is 0%. Current Sol remains appropriate for the bounded material-capability repair; goal remains active.

## 2026-10-27 — dynamic TEV colors reuse shaders with verified GPU pixels

- `TevProgramHlsl.hpp` now offers a uniform-color path alongside its unchanged default literal reference path. The renderer specializes structural combiner state and binds the original GX snapshot's four signed register colors and 16 stage konst values in a 320-byte immutable constant buffer owned by each material draw. Binding another draw or mutating the source GX state cannot overwrite that snapshot. Existing shader-cache bounds remain intact.
- New `test-d3d-tev-constants.ps1` PASSES: 1,024 signed-color/konst variants reuse one compiled pixel shader; 187 CPU-reference GPU pixel comparisons verify color arithmetic and alternating per-draw snapshot isolation. A structural subtraction change selects a distinct shader and matches reference pixels. The expanded 16-stage GPU program test PASSES 256 fragments through both literal and constant-buffer paths.
- Existing `test-d3d-model-draw.ps1` PASSES, including projective textures, authored lighting, indirect matrix/coordinates, destination alpha, blend/cull/depth modes, 96 alpha-test cases, and Z-texture behavior. These tests verify the renderer change; retail runtime performance and gameplay are still unverified.
- Full input-enabled, hardware-requested diagnostic build PASSES (DLL 10,255,872 / EXE 914,944 bytes). Build session 4615 is terminal with exit 0. Its manifest/hash-verified pair is saved in `build/tev-constants/runtime/`, with build log `full-build.log`; separate TEMP directory `build/tev-constants-temp/`.
- The older profiling baseline was deliberately stopped after 1,343.7 seconds once live samples identified shader compilation and the verified replacement was ready. This was not a crash or an observation-timeout restart. It remained at title end; its actual save verifier and both unchanged baseline hashes PASS. Its wrapper session 53824 is terminal with exit 0; PID 35900 ended. Reports and snapshots remain preserved.
- The first new-renderer run reached the original file-selection function after 283.2 seconds, then its existing safety guard rejected an invocation error: `GALAXY_DIAGNOSTIC_EXPECT_PROFILE` enables a read-only reload observer and must not be combined with saved-slot selection. This is not a game-engine fault. Its wrapper session 96322 is terminal; the on-disk save verifier and unchanged hashes PASS. The new trace processed 61 large menu batches by the observation where the earlier profiling baseline processed 17; this demonstrates greater observed menu progress, not a measured retail FPS benchmark.
- Added a preflight for incompatible diagnostic modes, retaining the original runtime safety guard. Eleven cases plus syntax checks PASS (ordinary mode, read-only reload, selection/Start, four forbidden reload/action combinations including empty-string flags, four invalid profile values). The mode-correct retry is now terminal; its stage result and next material failure are recorded above and in `build/tev-constants/STAGE-RESULT.txt`. The exact runtime/source and all prior attempts remain preserved.
- Overall project estimate remains about 3%; interactive gameplay and full campaign completion remain unverified. Current Sol remains appropriate for reviewing the pending runtime result and renderer integration.

## 2026-10-27 — live shader-compilation bottleneck identified during the BRK runtime test

- The exact-baseline hardware/input runtime remains under observation in shell session **53824**, owned game PID **35900**. It consumed A+B and reached `exeTitleEnd`; its trace continues advancing in graphics preparation. A batch at this point contains 5,664 draw calls. No initialized post-FileSelect frame, stage progression past Kinopio, or gameplay is verified yet. Poll the existing session before any launch; its 1,800-second wrapper includes final dump/save checks.
- Two live, non-terminating minidumps captured the main thread (10468) at different instruction addresses inside `D3DCOMPILER_47.dll`, over a minute apart. Candidate return addresses resolved using this exact build's local PDB include `Native::detail::d3dModelPixelShader`, `D3dModelDraw::setMaterial`, `NativeD3dRenderStream::prepare`, and `NativeD3dCommandSubmitter::submit`. These are stack-memory candidates, not a fully unwound stack; the sampled thread instruction locations are direct evidence. Artifacts are `build/tev-reg-animation/prepare-live-{1,2}.dmp`, `prepare-main-{1,2}.txt`, and `prepare-native-symbols-local-pdb.txt`.
- Source inspection confirms `TevProgramHlsl.hpp` embeds initial TEV register colors and per-stage konst values as literals. Different values therefore produce different shader-source cache keys. `D3dModelDraw.hpp` only admits shader entries while fewer than 512 are cached. The snapshots demonstrate time spent compiling; the actual live cache occupancy/miss count has not been measured, so cache saturation is not claimed proven.
- Next concrete rendering milestone: preserve the original GX draw snapshots but supply TEV register/konst values through a per-draw pixel-shader constant buffer. Specialize/reuse the shader for structural combiner state, retaining the existing standalone literal generator for reference fixtures. Verify original CPU-reference versus GPU pixels for signed registers, konst selection, interpolation-driven colors, consecutive draws with distinct constants, and many color-only variants reusing one compiled program. Do not skip animation or just raise the cache ceiling. Keep observing the existing BRK test while doing independent component work; do not modify its binary or relaunch it because a poll times out.

## 2026-10-27 — native BRK resource conversion and full build pass; stage observation running

- Added bounded, owned BRK/TRK1 decoding for both signed TEV color registers and konst registers. ResourceHolder now registers these through a heap disposer, retaining the original J3D animation sampler and material matching. Archive bytes stay intact; descriptors, channel values, names, register indices, offsets, and key times are validated. The resource generator and full build preserve the attachment.
- The original sampler exposed two missing Windows implementations of OS float-to-signed16/unsigned8 conversion. Added saturating, truncating host conversions and refreshed the full build's original J3DAnimation provider so it uses them.
- `test-tev-reg-animation.ps1` PASSES: Kinopio ColorChange and 20 other retail resources across 12 archives, 4,956 independently referenced original-sampler channel samples, 177 real MAT3 material matches, shared/separate tangents, empty/constant tracks, endpoint behavior, source lifetime, malformed-data rejection, constructor rollback, and heap disposal. Generator idempotence and PowerShell syntax checks pass. Zig required execution outside the sandbox; sandboxed compilation failed internally. Two material-table test-link issues were resolved by extracting the existing original lifetime methods, following the established test pattern.
- Full diagnostic DLL/launcher build PASSES (10,251,776 / 914,944 bytes). Exact binaries, manifest, source snapshots, component results, and build log are in `build/tev-reg-animation/`. This is a fresh diagnostic build; stage progression past the previous BRK failure is still pending.
- Correction to the first runtime attempt: its environment requested saved-slot/Start input, but the full build omitted the `-DiagnosticPressA` switch that compiles the input pump. It reached the title and was intentionally stopped after 305.8 seconds; this was not a game crash or a BRK stage result. The actual save verifier and unchanged before/after hashes pass. Evidence is preserved as `build/startup-verification-20261014/brk-animation.*` and the first binary snapshot remains in `build/tev-reg-animation/runtime/`.
- The input-enabled software-renderer build PASSES (DLL 10,253,312 / EXE 914,944 bytes) and accepted A+B, but comparison with the exact October 16 baseline manifest/source showed that baseline used `-DiagnosticHardware`. The software run was intentionally stopped after 529.3 seconds at the title-end transition to match that known configuration; its post-run save verifier and unchanged hashes pass. Its exact pair and generated input source remain in `runtime-input/`, and evidence remains under `brk-animation-input.*`.
- The full build with **both** `-DiagnosticPressA -DiagnosticHardware -DiagnosticHiddenWindow -DiagnosticCaptureFrame 1800` PASSES (10,253,312 / 914,944 bytes). The manifest records these options and its hashes were checked before launch; the retained generated source verifies both the input pump and hardware-device request. It is snapshotted under `build/tev-reg-animation/runtime-hardware/`. Continue observing existing shell session **53824**, owned game PID **35900**; prefix `brk-animation-hardware`, frame gate `stage-frame-hardware/operations.tsv`. The wrapper will perform post-run save checks automatically. Baseline source/manifest and invocation options are preserved beside the report. Do not launch a duplicate while that handle/process is live.
- Added a startup-probe preflight that rejects scripted input when a build explicitly disables it, or a legacy build cannot verify the input pump in its retained generated source. Future build manifests record `DiagnosticInputEnabled`. Checks pass for explicit enabled/disabled flags, legacy input-enabled source, ordinary non-scripted runs, and PowerShell syntax. The current corrected legacy manifest/source pair was accepted; its live trace has now entered `exeTitleEnd`, confirming A+B was consumed. Its stage-loading result remains pending.
- No completed stage frame, interactive gameplay, or campaign progression is verified. Overall project estimate remains about 3%, with 0% verified playable completion. Keep the goal active and inspect the pending run before choosing the next repair; the current Sol model remains appropriate while the runtime result is unresolved.

## 2026-10-16 — original bloom factory restored; stage reaches NPC color animation

- Restored original scene factory cases for ImageEffectSystemHolder, BloomEffect, BloomEffectSimple, ScreenBlurEffect and DepthOfFieldBlur. Added the missing original ScreenBlurEffect provider to the reproducible full build; the existing original bloom/resource/director/draw code stays intact. Full DLL/launcher build passes (10,240,512 / 914,944 bytes).
- The exact runtime repeats saved-slot hover, selection and Start, passes Mario initialization and the former BloomArea placement failure, completes the _104 and _100 placement groups, and reaches _108 NPC placement. It then crashes in AnmPlayerBase::start -> ModelManager::startBrk -> Kinopio::init while starting ColorChange. BRK still uses the raw Wii animation loader; inspect and test a native resource adapter next. No BRK fix was guessed in this milestone.
- Actual project-root save verifier passes and both save hashes are unchanged. The run ended with C0000005 after 1007.0 seconds; a matching crash dump, exact runtime/source snapshots, build and scene traces are preserved. Scene-gated capture remains unarmed; bloom pixels, completed stage initialization and gameplay remain unverified. No game process remains live.
- Authoritative report: `build/startup-verification-20261014/BLOOM-FACTORY-RESULT.txt`. Recommend Sol High for the new animation-resource repair and pause at this completed factory milestone under the user's model-switch rule (last user-reported model: Luna Medium). A routine saved-slot rerun can return to Luna Medium after that repair passes. Rough overall completion stays about 3%; verified playable progress 0%.

## 2026-10-16 — native BAS sound animations pass Mario initialization; bloom factory blocks placement

- Decoded Wii BAS headers/32-byte events into native data exposed through the original JAUSoundAnimationControl interface. Converted IDs, floats, flags and signed parameters preserve the original JAUSoundAnimator behavior without reinterpreting a Wii pointer as a host pointer. Heap-owned storage is created at ResourceHolder registration and cleaned with its heap; archive bytes and lookup names remain intact.
- BAS regression passes 48 real resources / 154 events from six checked archives, original animator start/remove and loop boundaries, forward/reverse and sound parameter behavior, malformed/empty/truncated data, source lifetime, constructor rollback and heap cleanup. Zero playback handles are used in the focused test; audible output is not verified. The previous NPC table/trimmed-heap regression still passes. Full native build passes (10,236,928 / 914,944 bytes).
- Actual post-Start game scene passed the former sound-animation pointer crash and returned from MarioActor::init. Placement then requested SceneObj_BloomEffect (0x1E) through BloomArea, but native_collision_scene.cpp lacks that factory case. A caught worker exception stopped initialization; the main loop remained live until the owned diagnostic was intentionally stopped with a saved dump at 1051.1 seconds. Implement the original bloom/image-effect dependencies next; do not bypass rendering behavior.
- Gated stage capture stayed unarmed. Independent frame-1800 readback is a visually inspected uniform blue fallback, not gameplay. Actual save hashes are unchanged and the on-disk verifier passes. No game process remains live. Authoritative evidence: `build/startup-verification-20261014/BAS-ANIMATION-RESULT.txt`, including matching runtime/source snapshots, tests, build/exception logs and worker-stop dump. Sol High remains appropriate for the next rendering integration. Goal active; rough full-project completion about 3%, verified playable progress 0%.
## 2026-10-16 — native NPC item tables load before heap trimming; runtime reaches Mario placement

- Replaced the original NPCFunction raw BCSV attachment with bounded native decoding and one heap-owned cache per item resource. Returned item/joint strings remain valid after local JMapInfo destruction; the resource-holder heap releases ownership and restores the raw pointer on teardown. Raw archive bytes and extents stay intact.
- The first lazy-conversion attempt reached a stationed heap already trimmed to a 40-byte largest free block and could not allocate a 96-byte owner. The revised ResourceHolder hook prepares only NPCData Item.bcsv resources during archive loading, before trimming; subsequent lookups reuse the cache. No extra heap reservation was added.
- Original NPC reader regression passes all 9 retail item tables / 25 rows / 100 strings, malformed/short extent rollback, source preservation, cached reuse, string lifetimes, heap cleanup and a real heap-trim stress case too small for a new owner. Full native DLL/launcher link passes (10,233,856 / 914,944 bytes).
- Final runtime selected the saved Mario slot and Start, passed the former NPC loading failure and GameScene phases 31 through 41, then crashed at Mario placement in JAUSoundAnimator::setLoopFrame -> Mario::startBas -> MarioAnimator::change -> MarioActor::init2. BAS sound-animation data is still attached as raw archive bytes; inspect its native layout/ownership next. No BAS fix yet. Stage initialization, visible gameplay and control remain unverified; the capture correctly stayed unarmed. Actual save hashes are unchanged and the on-disk verifier passes.
- Authoritative report: `build/startup-verification-20261014/NPC-ITEM-TABLE-RESULT.txt`, with matching eager-runtime/source snapshots, full build and test logs, runtime traces and crash dump. Both focused attempts are preserved. No game process remains live. Sol High is appropriate for the next resource-boundary task; goal remains active. Rough overall completion stays 3%; verified playable progress 0%.
## 2026-10-16 — capture textures expire with scene heaps; runtime reaches NPC stage loading

- Reproduced a stale GPU range with real JUTTexture and JKRSolidHeap: bulk heap reset left the capture buffer registered because JUTTexture is not a JKRDisposer. Updated `probe-screen-capture.ps1` and its generated source to use the existing heap-owned GPU range disposer. Explicit destructor and constructor-failure cleanup share that path.
- Owned-texture regression now passes D3D pixel comparison, explicit cleanup, failed construction, three same-address scene heap resets, and heap destruction. GPU resource and all six diagnostic input profiles pass. Full DLL/launcher build passes (10,231,808 / 914,944 bytes).
- Corrected the full build invocation to use its original input response. Added an early format check that rejects an already transformed response before compilation or invalidating the live manifest. Capture waits for a fully initialized executing Game stage other than FileSelect; it no longer arms at the early save-data-load event.
- Actual runtime selected saved slot 1 and Start, then passed the former phase-20 ScreenAlphaCapture failure and reached phase 33. It terminated after 908.7 seconds with a new C0000005 in `JMapInfo::searchItemInfo`, called by the original NPC parameter reader while requesting stage NPC archives. The unfinished-stage capture remained unarmed; gameplay remains unverified. Actual save files in the project-root `saves` directory pass verification and retain both baseline hashes.
- Current authoritative report: `build/startup-verification-20261014/TEXTURE-SCENE-LIFETIME-RESULT.txt`. Matching runtime/source snapshots, before/after regression logs, full build log, runtime exception trace and crash dump are preserved. No native game process remains active. Next: bounded NPC BCSV attachment with resource-lifetime string ownership, then another original stage-loading run. Sol High is appropriate for this resource-boundary work; goal remains active. Full-project estimate stays about 3%; verified playable progress 0%.

## 2026-10-15 — saved profile selection reaches the original FileConfirm screen

- Extended the bounded diagnostic input to target existing slot 1 by its original item ID, original on-screen pointer target, and persisted `UserFile` state. The run waited through the original hover transition (`pointed=1`, `invalid=0`), sent one A press at FileSelect step 120, and the original game entered `FileConfirmStart`.
- Captured the original FileConfirm-start frame at `build/startup-verification-20261014/saved-slot-file-confirm-retry/op-5713-before-copy.bmp`. The Mario slot and hand/star pointer are visible. The probe stopped after its requested framebuffer completed, before advancing toward gameplay.
- Focused input and FileSelector observer compilation pass. The full diagnostic DLL/launcher link passes (DLL 10,229,248 bytes; launcher 914,944 bytes). The rebuilt launcher passed a normal Windows Defender custom scan and its exact launcher/DLL manifest was validated before execution.
- Actual `GameData.bin` verifier passes after the run; `GameData.bin` and `banner.bin` SHA-256 hashes are unchanged. No profile or progress data was written by this selection test. A first invocation was safely rejected by the existing read-only observer because selection and reload-observation modes were combined; the corrected run omitted that conflicting observer and completed.
- This verifies saved-slot hover, one original selection input, and the FileConfirm-start image. Starting a galaxy, gameplay, and star-progress saving remain unverified. Overall project estimate remains about 3%; verified playable progress remains 0%. A routine next diagnostic step is suitable for Luna Low/Medium; return to Sol High if a new engine or rendering defect needs reverse-engineering.

## 2026-10-14 — pane geometry and PC MEM2 startup capacity

- Converted layout pane translation, rotation, scale, and size floats from Wii big-endian resource bytes. The retail pane positions were previously copied as host floats, which made their values invalid on Windows. The full diagnostic DLL and launcher link passes with the updated provider.
- Added available heap space to the existing allocation-failure report. The captured `SaveDataHandler::createCommunicationBuffer` failure requested 64 KiB from the 20 MiB stationed MEM2 heap after only 128 bytes remained.
- Expanded the native port's stationed MEM2 reservation to 32 MiB in the host generator and generated kernels. This leaves the Petari retail heap size intact and gives retained PC layout resources more room. The diagnostic DLL/launcher rebuild passes.
- A correctly quoted WBFS run passed the save-data allocation that previously aborted. It remained active parsing later retail resources at the 56-second observation limit, when the diagnostic probe was stopped. Startup stability beyond that point, a visible title/menu, and gameplay remain unverified.
- Startup logs are in `build/startup-verification-20261014/`. Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Continue following the later resource parsing until a visible title/menu and input-driven play are confirmed. Resolution/FPS, audio settings, HD textures/HUD, campaign completion, mouse/shake bindings, and all requested multiplayer modes remain outstanding.

## 2026-10-14 — startup passes message initialization and scenario table lookup

- Corrected diagnostic invocation: the WBFS path must be passed as a single quoted argument. Earlier unquoted launches stopped at a hidden file-missing dialog before loading the game, so those silent observations were invalid.
- Found the obsolete message-scope reader in cached MessageUtil and ReplaceTagProcessor objects. Rebuilt the consumers and updated the diagnostic build script to rebuild all five message providers together. The full message regression passes against the supplied WBFS (94,479 tokens, 3,454 tags, and 2,464 records).
- Crash capture then identified an out-of-bounds placeholder-string write in LayoutCoreUtil. Both source variants now cap the placeholder index to its actual eight-character capacity and reject nonpositive dimensions before conversion. The generated TextBox font/spacing decoder now matches the existing original-source endian fixes. Correction to the diagnostic interpretation: the boot script uses the original TextBox source; the placeholder bound is the runtime-verified fix, rather than evidence that the generated font parser caused this crash.
- Startup now initializes 228 layout panes, completes text-box setup, initial animation, and matrices. The next captured crash was JMapInfo::searchItemInfo called by ScenarioData::getPowerStarNum: ScenarioData and ZoneList were still attached as raw Wii tables. The native scenario constructor now validates archive extents and attaches them through the existing NativeJMapStorage converter. The source generator preserves this conversion, and the diagnostic script rebuilds its provider.
- Verification: full diagnostic script build/link passes; the updated scenario provider and full DLL relink pass; the archive/JMap regression passes across 48 galaxy sources, 136 scenario rows, 82 tables, and 5,524 cells. The retail boot passes the earlier failures. One longer run aborted through OSPanic later in startup; its message was not captured. A final 50-second run with redirected output remained active until deliberately stopped and reported rejected DSP command batches. Stability, visible title/menu, and gameplay remain unverified.
- Evidence is saved in `build/startup-verification-20261014/RESULTS.txt` and adjacent logs. Next bounded milestone: decode the remaining Pane resource floats (translation, rotation, scale, and size) with existing big-endian helpers and verify retail layout coordinates. This is appropriate for Luna Medium; later unexplained startup failures may still need Sol.
- Whole-project estimate remains **about 3%**, an engineering estimate rather than a measured completion counter. Verified playable progress remains **0%**. Pausing at this verified parser-fix milestone for the user-requested model switch; all requested campaign, settings, HD assets/HUD, input, audio, and multiplayer requirements remain in scope.

## 2026-10-14 — copied text-box message tags retain BMG ownership

- Text boxes copy message contents into their own wide-character buffer before the custom tag processor reads inline message arguments. Added a bounded address alias from each copied buffer span back to the owned, big-endian BMG token stream; aliases split around overwritten ranges and are removed when text buffers or message owners are released.
- Added a regression that copies an actual inline-tag fixture into an independent text buffer and verifies its group, tag ID, and numeric parameter still decode using the original typed tag reader. The full disc-backed message-record suite passes against the supplied WBFS: 94,479 tokens, 3,454 inline tags, 2,464 native-owned records, plus dialogue navigation checks.
- Added a bounded fallback for tag payloads that are neither in a scoped message nor in a registered copied span, using the inline tag's byte-length prefix and a stable native-decoded text cache. This compiles into the complete diagnostic DLL/launcher link, which passes; there is not yet a passing runtime observation showing the retail startup actually uses this fallback.
- Attempted another bounded WBFS startup check with that rebuilt artifact, but its temporary launcher did not produce the expected trace or error files. The result is inconclusive; no visible title/menu, interactive frame, or playable input has been verified. Continue with a traceable launch harness and confirm the next startup boundary before treating this tag path as runtime-validated.
- Overall requested-project estimate: **about 2.9%**; verified playable progress remains **0%**. Resolution/FPS, audio settings, HD textures/HUD, full single-player campaign, and multiplayer (P2P/LAN/browser asset transfer, Luigi, independent views, and NPC/cutscene regrouping) remain outstanding.

## Earlier milestone: close the native runtime link gap

- Added the DSP ROM boot entrypoint, the tested ROM boot protocol implementation, and the original DSP uCode image to the actor-runtime link provider audit in `probe-actor-link.ps1`.
- Added `test-actor-runtime-dsp-boot-link.ps1` so the latest actor-runtime response file can be relinked with those providers without rebuilding the entire provider set.
- Verification passed: `test-dsp-rom-boot-hle.ps1` reports the upload order, bounded image, SMG uCode hash gate, and handshake mail protocol passing.
- Verification passed: the actor-runtime provider response plus the three DSP boot objects linked with exit code 0 and produced a 9,562,624-byte host DLL.

This DLL is a link-probe artifact. The Petari game entrypoint has not been executed with the supplied WBFS, and a playable retail game, campaign completion, display settings, texture/HUD pack, audio options, mouse/shake bindings, or multiplayer remain unverified/incomplete. Do not treat successful linking or component tests as proof of playability.

Next: run the updated full provider audit, then exercise the host entrypoint against the supplied disc and verify a rendered interactive frame before claiming runtime progress.

## 2026-10-12 native retail boot continuation

- Changed synchronous host Yaz0 decompression to decode on the calling thread rather than starting the Wii decompression worker. The WBFS `System.arc` and nested error-message resources now decompress and mount during the host boot probe.
- Fixed native archive iterator ownership: `JKRArchive::getFirstFile` now creates `JKRArcFinder` with the host CRT allocator, and the finder class uses the matching `free` path. With normal deletion enabled, recursive scans of `ErrorMessageWindow.arc` complete; the opt-in diagnostic that skipped the free is no longer needed for that path.
- Bound the existing retail-disc message backend in the native launcher. The `MessageHolder` now initializes embedded system message data during startup.
- Rebuilt the instrumented full link probe successfully (DLL 9,743,872 bytes; launcher 909,824 bytes). Real WBFS execution now reaches `GameSystemErrorWatcher` and fails with access violation `0xC0000005` while initializing the error window/layout manager. A rendered frame and interactive gameplay remain unverified.
- Current rough estimate for the entire requested project: **about 1% complete**. This is an engineering estimate, not a measured task counter; the launch-to-first-frame/gameplay baseline is still **0% verified**. Campaign port, input bindings, audio channel options, 4K/8K display and FPS choices, texture/HUD pack, and multiplayer modes (P2P/LAN/browser asset transfer, independent views, Luigi, and cutscene/NPC regrouping) remain future work.

## 2026-10-13 retail layout parser continuation

- The boot probe rebuilt with the normal iterator `free` path and disc-backed message backend now reaches `GameSystemErrorWatcher` construction.
- Corrected NW4R layout version and signature interpretation in `Petari/libs/nw4r/include/nw4r/lyt/common.h` to read the on-disk big-endian bytes explicitly. This preserves the big-endian Wii interpretation and makes the checks portable to the little-endian host.
- The retail `ErrorMessageWindow` resource has `RLYT`, BOM `FE FF`, and version bytes `00 0A`. Portable file-signature/version checks allow parsing. The retail archive scan, system message data, error layout, error watcher, and remaining `GameSystem::init()` setup now complete.
- Fixed host endian reads for TextBox indices, offsets, buffer lengths, and float layout values; added a byte-wise big-endian float helper. The instrumented probe parses the retail text panes and reaches the main frame loop.
- The first `draw()` call returns, but the probe does not reach the marker after `MainLoopFramework::endRender()` within the 10-second check. The game remains non-interactive/unverified and no visible presented frame has been confirmed.
- The latest supplemental link/launcher build passes (DLL about 9.75 MB; launcher 909,824 bytes); this remains a diagnostic link probe, not a distributable game build.
- Overall requested-project estimate is **about 1.2% complete**; visible first frame and player-controlled gameplay remain **0% verified**.

Next: isolate render finalization after the first scene draw, verify a visible presented frame and player input, then continue to campaign gameplay. Display/audio options, HD HUD/textures, mouse/shake bindings, and multiplayer P2P/LAN/browser-transfer, independent-camera Luigi, and regrouping rules remain unimplemented.

## 2026-10-13 D3D initialization-order and heap-owner trace

- Fixed a diagnostic-harness mismatch: the link probe now compiles the current generated host-aware `GameSystem.cpp`, strips only its duplicate entrypoint, and no longer inserts a second D3D host initialization after `GameSystemObjHolder::init()`.
- Moved native D3D host startup into `GameSystemObjHolder::init()` immediately after the retail render mode is created. This places the host before `MainLoopFramework::createManager()` and the GX display setup, while preserving the selected video-mode dimensions. The later host initialization remains idempotent for the existing generated startup path.
- The harness full-link and launcher build passes with the actual host-aware setup (latest diagnostic DLL 9,900,544 bytes; launcher 909,824 bytes). The WARP D3D host integration test also passed earlier; neither result demonstrates a game frame.
- Added test-only tracing around `LayoutCoreUtil` textbox buffer reallocation and `JKRHeap::findFromRoot`. The trace confirmed the active generated layout allocator uses `JKRHeap::alloc/free` (the unrelated reference-only `new[]`/`delete` pair was not changed). Runs remain nondeterministic: one fails during recursive heap-owner lookup in async executor setup, another reaches host allocation after render-mode selection but exits before the host initializer returns. The recent clean launch still has no completed first frame, visible/presented output, or player input.
- Overall requested-project progress estimate: **about 1.4%**. Verified playable progress remains **0%**. Continue by making heap-owner lookup and async/display startup deterministic, then verify a presented frame and single-player input before campaign coverage. Resolution/FPS controls, stereo/5.1, mouse pointer and shake bindings, texture/HUD pack integration, campaign completion, and all co-op/browser transfer features remain outstanding.

## Requested feature plan (not yet implemented)

Keep these enhancements behind the playable single-player milestone. Treat this section as requirements and sequencing guidance, not a claim that the features exist.

1. **Reach and verify a playable single-player baseline.** Complete boot, visible rendering, player input, camera, stage transitions, saves, and campaign flow first. Add options only after the corresponding runtime paths exist.
2. **Pointer and shake controls.** Add a configurable mouse-to-Wii-pointer adapter that maps cursor position to the game’s pointer coordinates, supports pointer bounds/sensitivity/recentering, and preserves the original Wii IR path where applicable. Add a rebindable “shake” action to both keyboard and gamepad; feed it through the same virtual-controller action used by the original game so spin/motion-triggered actions respond consistently. Include bindings and pointer tuning in Controls settings, persist them, and test edge, center, focus-loss, and simultaneous-input behavior.
3. **Display and audio settings.** Provide selectable display resolutions through 8K where the device supports them, with a safe 1080p fallback and capability filtering. Offer 120 and 240 FPS caps only when rendering and simulation timing can safely support them; otherwise retain the game’s stable default. Add Stereo and 5.1 Surround choices, detect/report channel availability, configure the output/downmix path, persist the mode, and fall back gracefully when 5.1 is unavailable. Verify each option at runtime instead of assuming that a menu selection changes the backend.
4. **HD visuals and HUD.** Inspect the user-supplied pack’s archive structure and license/redistribution conditions before integration. Match replacement assets by stable game resource identity, validate dimensions/formats, prefer 4K HUD/texture variants when available, fall back to 1080p, and finally use original assets. Keep replacements optional and provide a pack-disabled test.
5. **Two-player session flow.** Add Host Game / Join Game, then transport choices for P2P and LAN. Player 2 uses Luigi and a separate camera/view while exploring independently. Define synchronized game-state ownership and conflict rules before wiring remote inputs. When Player 1 starts a cutscene or begins NPC dialogue, move Player 2 to Player 1 and bring both into the same synchronized sequence; test cancellation, scene changes, reconnects, and both-player triggers.
6. **Browser-hosted Download Play.** Launch a companion browser experience for hosting/joining. Give the host a shareable session URL, negotiate connectivity without exposing private host details unnecessarily, and transfer only required redistributable/runtime assets. Show the joining player a loading screen with byte progress, integrity checks, resume/error handling, and a clear distinction between transferable assets and any game data the client must supply. Never transfer the user’s game dump; test this flow end-to-end before offering it as an enabled mode.

**Acceptance gates:** (a) single-player is visibly playable and survives a representative stage/campaign route; (b) each control/audio/display setting demonstrably affects runtime behavior and persists; (c) multiplayer tests confirm separate cameras, independent exploration, Luigi identity, regrouping on the specified events, and recovery from network interruptions; (d) Download Play transfers only permitted assets and reports progress accurately. Until those checks pass, feature completion remains unverified.

## 2026-10-13 first render-finalization trace

- The supplemental full-link/launcher probe still builds successfully: 9,750,016-byte diagnostic DLL and 909,824-byte launcher. The test harness now compiles a temporary instrumented `MainLoopFramework` provider; the trace instrumentation is isolated in the test harness and does not alter the production render source.
- Against the supplied WBFS, startup reaches `GameSystem::draw()` and returns. The trace then enters `MainLoopFramework::endRender()`, enters `endGX()`, and stops at its `GXFlush()` call. This is the first exact frame-loop checkpoint; it does not confirm a visible/presented frame.
- **Correction to the first trace interpretation:** the `GXFlush` stall was produced by the supplemental harness replacing the current generated, host-aware `GameSystem` with Petari's retail provider, thereby removing `NativeD3dGameHost` initialization. The original response already contains the native GX submission provider; adding a second copy produced duplicate-symbol errors. Do not treat the earlier `GXFlush` marker as a confirmed blocker in the current generated runtime.
- The corrected temporary harness supplies the host initialization and D3D libraries. Its diagnostic link passes (DLL 9,871,360 bytes; launcher 909,824 bytes). The existing `test-d3d-game-host.ps1` passes its WARP device/EFB/GX submitter/XFB integration test. In the WBFS harness, WARP device creation and EFB clear complete; repeated startup runs have still faulted at varying points (including async-executor and NW4R layout initialization), and hardware-device creation faulted inside `D3D11CreateDevice` in one run. This is not a stable first-frame or visible-output result.
- Visible framebuffer output, a stable full-game first frame, and controller-driven gameplay remain 0% verified. Overall requested-project progress estimate remains **about 1.3%** (rough engineering estimate, not a measured task counter); playable end-to-end completion remains **0% verified**. Next: make the WBFS launch deterministic with the unmodified generated host-aware runtime, isolate the renderer/thread startup interaction, then verify a visible presented frame and input before expanding campaign coverage.
# 2026-10-12 boot diagnostics continuation

- Rebuilt the native launcher/link probe with the user-supplied WBFS and startup-side host bindings. The supplemental link succeeds (about 9.7 MB DLL plus the Windows launcher); this proves symbol/link closure for that probe only, not a complete game build.
- Repeated the real WBFS launch and added temporary trace instrumentation to the source providers used by the link response. Startup completes OS/DVD/VI initialization, MEM1/MEM2 heap setup, layout initialization, HeapMemoryWatcher heaps, ARAM creation, embedded font loading, GX setup, and GameSystem/GameSystemObjHolder setup.
- The current reproducible blocker is `MR::decompressFileFromArchive` called by `GameSystemObjHolder::initMessageResource` for `/<language>/MessageData/System.arc`. The mounted archive and heap pointers are non-null; the entry pointer is non-null and reports a valid Yaz0 header with 672 compressed bytes and a 1,248-byte output size. The process then exits with Windows status `0xC0000374` (heap corruption) before the first frame.
- This changes the next debugging target from initial heap/ARAM setup to the host `JKRMemArchive`/`JKRDecomp` synchronous Yaz0 route. An attempt to compile an extra traced JKRDecomp provider failed with a Zig `CacheCheckFailed` diagnostic; the previously linkable traced provider set remains available under `%TEMP%\galaxy-dspboot-link-verification`.
- Status: still not playable and no gameplay has been verified. Full-project end-to-end completion remains 0% verified. Next: replace or repair the synchronous host archive decompression path, rerun the retail boot, then continue through first rendered frame and single-player input/gameplay.

## 2026-10-13 — display-heap corruption narrowed

The bounded WBFS startup test still does **not** establish a playable build. The full actor-runtime link and launcher build pass (diagnostic DLL 9,903,616 bytes; launcher 909,824 bytes), but startup exits with Windows access violation `0xC0000005` in `GameSystemObjHolder::initDisplay()` while allocating the first external framebuffer (`0xA9600` bytes).

The new heap-range trace confirms `mStationedHeapGDDR3` is a non-null but invalid heap by that point: its constructor had reported a valid MEM2 range, while immediately before framebuffer allocation its `mStart`, `mEnd`, and `mSize` read as repeated `0xA3` bytes. The MEM2 root’s first child link is also poisoned. This points to heap-object lifetime or memory overwrite before display initialization; the test-only heap-owner bypass is not a production fix and does not make the game playable. The diagnostic harness now logs the selected heap range and brackets the original allocation without adding another allocation.

Validation: diagnostic full link passed; one bounded launch with the supplied WBFS reproduced the crash. No gameplay, menu, or rendering success is claimed. Overall project estimate remains approximately **1.5% complete**; end-to-end verified playable remains **0%**. The mouse-pointer and shake-binding implementation plan is tracked in `INPUT-ROADMAP.md` and remains unverified in a live game session.


## 2026-10-13 — error-archive registration boundary

- Extended the test-only WBFS link probe with before/after snapshots around `ResourceHolderManager` construction, archive resource counts, the `ResTable` “other” allocation, and layout mounting. The diagnostic PowerShell script parses, and the supplemental full link/launcher build succeeds (DLL 9,907,712 bytes; EXE 909,824 bytes).
- In the newest bounded WBFS run, the stationed GDDR heap is valid before and after `ResourceHolderManager` construction and remains valid through error-layout archive decompression. Its heap header becomes `0xA3` immediately after `MR::createAndAddArchive(pErrorMessageWindowArchive, pHeap, "/Memory/ErrorMessageWindow.arc")` returns. The later `LayoutHolder` archive count is small and consistent (7 total resources, 3 remaining for the other table); its table allocation returns normally. This rules out the resource-count underflow and places the current corruption boundary inside archive registration, before layout-holder creation.
- A separate run with older instrumentation showed poison earlier in the resource-holder interval, so timing remains nondeterministic; do not treat the display-allocation crash site as the corrupting operation. Next, trace `FileLoader::createAndAddArchive` / `ArchiveHolder::createAndAdd` and each `ArchiveHolderArchiveEntry` / `JKRMemArchive::mountFixed` step, correlating the chosen MEM1 heap, active heap, and GDDR heap header before and after.
- The supplied WBFS run still exits with `0xC0000005`; no first frame or playable input has been verified. Overall estimate remains **about 1.5%**; verified playable remains **0%**. Mouse pointer/shake work is still tracked in `INPUT-ROADMAP.md`; live-game validation remains blocked on normal boot.

## 2026-10-13 — D3D host startup is a corruption boundary in the current probe

- Added test-only snapshots immediately before and after the `NativeD3dGameHost::initialize()` call in the WBFS startup path. One instrumented run showed a valid GDDR heap after render-mode setup and immediately before host initialization, then `0xA3`-filled heap metadata immediately after the host initializer returned. The same run traced window-class registration, window creation, D3D11 device creation, host member construction, and EFB clear, all to their completion markers.
- This supersedes the previous run-specific conclusion that error archive registration was the first corruption point: the startup is nondeterministic, and in this newer run the heap was already invalid before the resource manager or message archives were initialized. The next probe adds GDDR snapshots to each D3D-host stage marker to identify the substage; the script change is test-only and has not yet been rebuilt or validated.
- The diagnostic WBFS process still exits with `0xC0000005` before a playable frame. Overall estimate remains about **1.5%**, with **0% verified playable**. Input pointer/shake roadmap and the larger campaign/settings/network requirements are unchanged.

## 2026-10-13 — correction: decode and first-frame findings

- The latest test-harness rebuild, including entry-header tracing for `ErrorMessageWindow.arc`, parses and links successfully (diagnostic DLL 9,912,832 bytes; launcher 909,824 bytes).
- With the WBFS path passed correctly to the launcher, the trace shows plausible Yaz0 inputs: `System.arc` 672 compressed bytes / 1,248 declared output bytes, and `ErrorMessageWindow.arc` 2,432 / 8,992. The error-layout destination is a distinct child heap with a valid range. Decompression returns and layout/message setup continues; therefore the prior claim that this specific decompression call was shown to corrupt the heap is **not supported** by this trace. The earlier snapshots watched the stationed GDDR heap rather than the actual decode destination.
- One 45-second run reached `GameSystem::init`, drew the first frame, and entered the initial `GXFlush`; an additional probe was added around command-observer notification and command-buffer reset. A subsequent run exited with `0xC0000005` during display-buffer allocation after async-executor setup. Runs remain nondeterministic. The diagnostic linker also contains a test-only poisoned-child fallback in heap lookup; this can change execution and must not be treated as a production fix or clean reproduction.
- Reliable status: link closure passes for the diagnostic probe; normal game startup is still unstable, and a visible/presented frame, input, and playable gameplay remain **0% verified**. Keep the overall rough project estimate at **about 1.5%**. Next, run with the production heap lookup behavior and capture a debugger/crash dump or narrow the display/async heap lifetime; then confirm a stable presented frame before claiming runtime progress.


## 2026-10-13 — production heap lookup path isolated

- Removed the supplemental link probe’s unconditional fallback for `0xA3`-poisoned child-heap pointers. This is test-harness-only; no production runtime behavior was changed. PowerShell parsing and the full diagnostic link/launcher build pass (DLL 9,912,320 bytes; EXE 909,824 bytes).
- With ordinary recursive heap lookup restored, the WBFS launch exits with `0xC0000005` while mounting a message archive. The trace shows `JKRHeap::findFromRoot` traversing the primary heap’s child tree; the first child node is readable, but its `mData` already contains `0xA3A3A3A3A3A3A3A3`. The last trace point is entry into `JKRHeap::find` on that invalid object. Iterator advance markers show the preceding sibling links were valid. This localizes the immediate fault to a stale/corrupted child-heap object link, not to Yaz0 decoding.
- No destructor or `JKRHeap::free` of that root child object was recorded. The writer/lifetime cause is still unknown; varying earlier traces mean this does not yet identify when the link was poisoned. Do not patch production heap traversal to skip it. Next: capture a minidump or instrument heap node removal/free and host arena writes to identify the overwrite, then fix the lifetime/list invariant and rerun against the WBFS.
- The diagnostic process does not reach a verified rendered/presented frame or gameplay. Overall requested-project estimate remains about **1.5%**; playable progress remains **0%**.


## 2026-10-13 — first GX primitive observer barrier removed

- The startup trace exposed a concrete observer limitation: `GxCommandState::consume` stopped at the first retail GX primitive opcode (`0x80`, a quad draw) with a 6,402-byte command list. This was not evidence of infinite nested-list expansion; the parser reached that draw after scanning hundreds of ordinary state commands.
- Added `vertexPayloadSize()` and bounded skipping for GX quad/triangle/strip/fan/line/point primitive payloads. It derives stride from the configured position, normal/NBT, color, texture-coordinate, and matrix-index descriptors; rejects missing formats and truncated payloads. Draws are skipped by the state-only observer so it can continue to later BP copy/sync commands; the separate native renderer still owns geometry decoding.
- Extended `display_copy_emit_tests.cpp` to check quad and point payload skipping, detection of a later display-copy command, and rejection of a truncated primitive. `test-display-copy-emit.ps1` passes. The supplemental actor-runtime link/launcher build also passes (diagnostic DLL 9,916,416 bytes; EXE 910,336 bytes).
- A bounded run with the supplied WBFS now parses the first 6,402-byte list, completes D3D submit decode/prepare/execute, and reaches `GameSystem first frame render ended`. It then fails to reach the marker after the first `GameSystem::update()` within 42 seconds. This removes one parser barrier but does not confirm a visible/presented frame, retrace completion, or player input. The independent `FileLoaderThread` Yaz0 read access violation from the earlier minidump remains a possible nondeterministic fault and is not claimed fixed.
- Updated rough whole-project progress to **about 1.6%**; verified playable progress remains **0%**. Next: instrument first-frame update substeps and presentation/retrace, then verify player input. Resolution/FPS, Stereo/5.1, pointer/shake, HD HUD/textures, full campaign, and multiplayer/browser-transfer requirements remain outstanding.


## 2026-10-13 — initial update now narrowed to async-job allocation

- Added test-only checkpoints inside the first system-update nerve and `FunctionAsyncExecutor`. A 40-second WBFS run reaches the initial audio nerve; the worker pool constructs and enters its message-wait state, and the callback functor clone returns.
- The trace then stops during placement allocation of the first `FunctionAsyncExecInfo` record from the executor’s `JKRUnitHeap` (`FunctionAsyncExecutor::createAndAddExecInfo`), before task-list insertion or worker enqueue. This narrows the prior “updateNerve stalled” result. It does not yet distinguish heap allocation, heap locking, or corrupted heap state; no production allocator patch is justified yet.
- The rendering progress remains: state observer can pass the first primitive list, and D3D decode/prepare/execute plus first-frame render return. The bounded test still does not confirm presentation/retrace or input. Overall estimate remains **about 1.6%**; verified playable remains **0%**. Next: add a bounded trace in the unit-heap allocation/lock path and inspect the record heap’s range/bitmap at the call boundary.


## 2026-10-13 — audio worker/DSP command boundary narrowed

- Corrected the prior diagnostic mismatch: the probe had traced Petari's 52-byte Wii `FunctionAsyncExecInfo` while the host generated executor uses 96-byte records. The harness now instruments the generated host executor. The 96-byte async record allocates/enqueues successfully, the initial update and GX submit complete, and the first frame reaches retrace.
- Added test-only trace points to the audio callback, JAS startup, host audio worker and ROM/uCode handshake. A bounded WBFS launch successfully receives the SMG DSP ROM-ready/uCode-init handshakes and reaches `JASDsp::boot`'s `DsetVARAM` call. That routine submits a DSP command and waits for its completion callback; the current host DSP shim intentionally covers only ROM/uCode startup and does not acknowledge this command. The process still exits with `0xC00000FF` during that boot sequence, and the dump file was stale, so the exact OS exception location remains unverified.
- The diagnostic launcher/DLL link passes (DLL 9,926,144 bytes; EXE 910,336 bytes). Display-copy observer, DSP ROM mailbox, ROM boot HLE and DSP task lifecycle tests pass. The diagnostic PowerShell script parses. No production audio workaround or playability claim was added.
- Initial next-step hypothesis: a host-side DSP command completion could unblock audio startup, with synthesis remaining out of scope. The fresh exception trace below does not establish that this is the process-exit cause, so do not implement that workaround until the exception path is reconciled. Whole-project estimate remains **about 1.6% complete**; end-to-end verified playable remains **0%**.

- Follow-up diagnostic after the entry above: the temporary launcher now captures first-chance exception flags/thread ID and a fresh minidump for `STATUS_BAD_FUNCTION_TABLE` (`0xC00000FF`). Reproduction exits with that status on thread 43884; the captured context is at `ntdll` RVA `0x4182F`. **Address correction:** subtracting the logged native DLL base from the sampled stack address gives RVA `0x4D4373` (the earlier `0x4D373` transcription dropped a hex digit). The matching DLL/PDB pair symbolizes the unwind through `std::__1::__thread_proxy` / `_Unwind_Resume`, returning to the `OSCreateThread` lambda in `native/src/os_thread_port.cpp`; the earlier FileSelectInfo attribution is discarded.
- To identify an exception escaping a host worker, the probe now builds a temporary OS-thread provider with a diagnostic catch at the worker-entry boundary. That build links successfully. In a bounded WBFS run it no longer exits with `0xC00000FF`, but stalls at the already-known `JAS audio thread did not finish DSP startup` immediately after `DsetVARAM` entry; it was stopped at the timeout. The instrumentation changes exception handling and is test-only, so this is not a runtime fix and does not make startup playable. Next: establish the exception source from this boundary and implement only the confirmed host-thread/DSP behavior; verify a presented frame and input afterward. Whole-project estimate remains **about 1.6% complete**; verified playable remains **0%**.

## 2026-10-13 — audio-startup resource heap ownership corrected

- Reproduced `0xC0000374` on the audio worker and added test-only x64 unwind logging. The matching DLL/PDB stack identifies `AudSystemWrapper::createAudioSystem` → `MR::removeFileConsideringLanguage` → `FileHolder::removeFile` as the failing cleanup path.
- `FileHolderFileEntry` objects and their loaded byte buffers belong to a `JKRHeap`, but host C++ `delete` was releasing them through the CRT. Added a class-specific delete that returns the entry to its JKR heap and changed owned resource-buffer cleanup to `JKRHeap::free(mContext, mHeap)`. Updated both the runtime-provider generator and checked-in compatibility header/provider.
- Before the fix, supplied-WBFS launches exited with `0xC0000374` at that stack. After rebuilding, startup passes file removal, completes `AudMicWrap::setMicEnv`, and returns from the async audio-init callback. The process stays alive through a 60-second bounded diagnostic run instead of raising heap corruption. This does not verify a visible interactive game, input, or playable scene.
- The big-endian Remix parser regression and full diagnostic link pass. Rough requested-project estimate: **about 1.7%**; verified playable progress: **0%**. Next: verify visible output and input from the retail boot, then a controllable single-player stage. Resolution/FPS, audio options, HD assets/HUD, campaign completion, and all multiplayer/browser-transfer gates remain open.

## 2026-10-14 — display-copy pixel-mode sync now uses the active frame binding

- The first XFB trace stopped immediately after `GXCopyDisp`: the following `GXPixModeSync` had no active `TextureCopyBinding`, although the frame loop did have an active `DisplayCopyBinding`. The old host adapter therefore rejected a valid XFB sync call.
- `GXPixModeSync` now prefers the active display-copy command state and retains the texture-copy binding as its fallback. The display-copy regression test now exercises `GXCopyDisp` followed by `GXPixModeSync`; it passes when compiled and run with outputs redirected into the writable Codex workspace. The routine's source also compiles, and the diagnostic DLL link completes successfully.
- A bounded launch using the supplied WBFS now returns from `GXPixModeSync`, completes first-frame retrace, and continues advancing through repeated XFB copy/sync cycles. The captured XFB is only a uniform blue clear; there is still no visible scene geometry, menu, verified input, or playable gameplay. The previous stall is fixed, but the game remains **not playable**.
- Rough whole-project estimate: **about 1.8%**; verified playable progress: **0%**. Next: inspect why retail scene geometry is absent in the D3D submission/render path, then demonstrate visible scene output and controllable single-player input. Resolution/FPS, audio options, HD textures/HUD, campaign completion, and multiplayer/browser-transfer requirements remain unimplemented or unverified.

## 2026-10-14 — native game window now activates the host input adapter

- The input implementation already sampled keyboard, mouse pointing, and XInput shake, but a source audit found no runtime caller of `nativeBindGameInputWindow`. Consequently each game-frame poll saw a null HWND and explicitly disconnected the host Wii Remote.
- `NativeD3dGameHost::initialize` now binds its created HWND to the input adapter. The WARP game-host integration test was extended to pump input and verify that WPAD channel 0 reports a connected freestyle controller; `test-d3d-game-host.ps1` passes. Its compiler wrapper now tolerates warning output while checking the actual compiler exit code. The full diagnostic WBFS link and launcher rebuild also passes.
- A bounded retail start survives and completes first-frame retrace and repeated XFB copy/sync. It still emits only two flat quad draws per game frame and the captured window remains a uniform blue; this does not prove that keyboard/mouse input reaches the title flow or that any playable scene renders. A foreground input check could not be performed in the headless-launched probe, where Windows reported no foreground HWND.
- Rough whole-project estimate: **about 1.9%**; verified playable progress: **0%**. Next: establish foreground/input-driven title progression and inspect the flat-quad draw state, then verify visible controllable scene geometry. Resolution/FPS, audio options, HD textures/HUD, campaign completion, and all requested co-op/network modes remain outstanding.

## 2026-10-14 — flat blue frame traced back to startup clear state

- Added a one-shot, diagnostic-only EFB readback to the WBFS boot harness. The first decoded frame contains exactly one color at all 291,840 EFB pixels (`#1E1EC8` in the center); this rules out XFB conversion as the source of the flat frame.
- The first quad's TEV state selects the C0 register, whose decoded value is `(30, 30, 200, 0)`. That exactly matches `GameSystemObjHolder::initDisplay()`'s configured external-framebuffer clear color. The D3D backend is therefore faithfully reproducing the boot clear state; the evidence does not support changing the shader or TEV path as a fix.
- The frame still has no visible title/menu or world geometry. Next investigation should follow scene readiness and the origin of the startup quads, rather than patching D3D color math. The extra trace is confined to the diagnostic launcher path.
- Overall requested-project estimate remains **about 1.9%**; verified playable progress remains **0%**.


## 2026-10-14 — logo-scene setup stalls during async callback clone

- Extended the diagnostic-only startup harness to log the scene-initialization functor address, vtable/clone entry, and executor heap range immediately before the first logo-scene task clone. The object and clone entry are non-null; the 9,984-byte executor heap reports 9,960 bytes free. The trace enters `rFunc.clone(_414)` and never returns in the 20-second WBFS run, before task-record allocation, task-list insertion, or worker enqueue.
- This supersedes the prior current-next-step note that focused on flat quad decoding: the flat blue EFB is the confirmed initial clear, and the next actionable startup boundary is async scene-task submission. The exact hang remains unresolved (virtual clone, placement-new dispatch, or heap mutex path); no production allocator or scene behavior was changed.
- An attempt to compile the reconstructed `JKRExpHeap.cpp` with lock-boundary tracing failed because its 32-bit pointer-to-`u32` casts are ill-formed in the x64 host compiler. That diagnostic-only edit was removed. The existing test script parses and the full diagnostic DLL/launcher link passes after adding the callback/vtable snapshot. This link is not a playable build.
- No title/menu, game scene, or input-driven play has been verified. Overall estimate remains **about 1.9%**; verified playable progress remains **0%**. Next: use a host-compatible allocator/placement-new probe or debugger on the clone call, then verify the Logo scene task is enqueued and initializes before revisiting render geometry.


## 2026-10-14 — layout texture references now decode Wii byte order

- A bounded WBFS trace caught the strap layout crashing while resolving its first texture. The raw Wii big-endian fields were read as host-endian: texture index `2` became `512`, and the filename offset was read as `0xFFFFFFFF`.
- Updated `nw4r::lyt::Material` to decode the texture count, index, and filename offset using the existing big-endian helpers. Invalid indices and missing texture resources are skipped safely. Also fixed the earlier `LayoutManager` stack-lifetime bug, which had corrupted the strap layout name before lookup.
- The full diagnostic native link and launcher build passes. A real WBFS boot now resolves the first strap texture (index 2 of 4, offset 66) and returns a valid texture resource without the previous access violation; a 45-second run continued through layout parsing. This remains a diagnostic boot, not verified gameplay or a visible playable frame.
- Heap-placement regression checks pass when compiler outputs are redirected to the temporary directory; the stock script's attempt to write its log under `native/build` was denied by the current environment. The native functor regression test passes.
- Overall requested-project estimate: **about 2.0%**; verified playable progress remains **0%**. Next: let strap-layout construction and the logo/title sequence finish, then verify visible output and input-driven progression. Settings, 4K HUD/textures, full campaign, and requested multiplayer modes remain outstanding.


## 2026-10-14 — strap layout decodes TPLs; animation setup is the next blocker

- Added a bounded Wii TPL parser and a layout-lifetime GPU resource mapping for mounted `.tpl` files. The diagnostic retail boot now decodes the strap images (360×256 RGBA8, 40×40 I4, and three 8×8 I4 masks) and completes the `WiiRemoteStrapReplace` layout build instead of faulting on the first texture lookup.
- A missing named layout animation now leaves its pane static instead of dereferencing a null transform. With that guard, the retail logo task advances through animation start and strap-layout teardown. The diagnostic full link passes.
- The RLAN parser was updated to read Wii big-endian header/block/offset fields and compiles. With it linked into the probe, the strap layout still builds, but boot faults during animation-transform setup. That parser path needs further bounds and field tracing before this is considered a production startup fix. No visible interactive title/menu or gameplay has been verified.
- Rough whole-project estimate: **about 2.1%**; verified playable progress remains **0%**. Next: trace RLAN block selection and transform resource allocation to resolve the animation setup fault; then continue into the title flow and verify visible output and input.

## 2026-10-14 — host animation list insertion preserves the transform vtable

- Diagnostic vtable inspection exposed a real host-only ABI error: `AnimTransformList` used node offset `0` outside Metrowerks builds, even though `AnimTransform` is polymorphic and its `mLink` member follows the vptr. Inserting an animation therefore overwrote the vtable with list links. The non-Metrowerks typedef now uses `offsetof(AnimTransform, mLink)` as well.
- The retail probe now parses RLAN big-endian block headers, creates the strap transform, dispatches `SetResource`, completes initial animation, completes the first game-frame animation, and advances several update frames. The vtable points to the image code after insertion. The diagnostic full link passes.
- The process still ends with an access violation later in startup, so this remains a boot-path milestone rather than a playable build. Rough whole-project estimate: **about 2.2%**; verified playable progress remains **0%**. Next: symbolize and trace the later crash, then keep following the logo/title scene until a visible menu and working input are verified.

## 2026-10-14 — D3D model shaders are cached across streamed draws

- A diagnostic D3DCompile IAT hook confirmed the native renderer was compiling its fixed model vertex/pixel shaders and generated TEV pixel shaders repeatedly while preparing draw batches. Added a device-scoped shader cache for the fixed vertex shader/input layout/default pixel shader and generated TEV shaders (bounded to 512 TEV variants).
- The D3D model-draw regression suite passes all lighting, blend, cull, depth, UV, texture, alpha-test, and projection checks. The D3D render-stream integration test passes on WARP, and the retail diagnostic DLL/launcher link passes.
- The retail boot still exits with an access violation after the first-frame/layout update path. The captured last TEV HLSL is readable and compiles standalone, so the D3DCompiler fault is likely downstream of earlier runtime state/memory corruption; this is not yet localized and does not imply the shader cache fixed it. Project estimate: **about 2.3%**; verified playable progress: **0%**. Next: symbolize the new post-frame crash and inspect the heap/list operation immediately preceding it, then continue toward title/menu and controllable gameplay.

## 2026-10-14 — shader crash probe corrected and boot rechecked

- Corrected the D3DCompile trace formatter to cap its inline HLSL excerpt at 96 bytes; full shader source remains separately captured using the measured readable length. The diagnostic DLL/launcher rebuilt successfully.
- The bounded WBFS boot again reaches multiple generated TEV shader compiles (4033, 3824, and 3863-byte sources) before the process remains active for the full 30-second window. This repeat does not reproduce the prior immediate access violation. The saved last-source file matches its 3863-byte source size, so the earlier crash attribution is invalid; the underlying cause remains undetermined.
- Project estimate: **about 2.3%**; verified playable progress: **0%**. Next: collect an explicit process exit/exception trace with the corrected probe and continue checking a visible title/menu frame and controls.


## 2026-10-14 — strap animation offsets now decode in native byte order

- A clean, per-call D3DCompile trace showed all generated shaders returning success; the fault was actually inside the native DLL's `AnimTransformBasic::Animate` path. The on-disc RLAN setup/bind path already decoded Wii big-endian offsets, but animation evaluation still dereferenced the raw host-endian offset and key fields.
- Correction to the preceding probe note: an explicit `WaitForExit` showed the older build exited early with `0xC0000005`; it did not remain active for 30 seconds. The corrected per-call trace now separates shader compilation from the later runtime faults.
- Updated NW4R layout animation evaluation to decode content/info/target/key offsets and Hermite/step key values from big-endian resource bytes, dispatch four-character track tags from file bytes, and reject SRT target indices outside the pane's eight transform elements. The diagnostic DLL/launcher full link passes. A retail WBFS boot now advances through further strap-layout animation updates and ten successful TEV shader compiles rather than faulting on the first animation evaluation.
- Startup initially reached a later `0xC0000374` during the next `FunctionAsyncExecutor` functor clone. This was traced to inconsistent callback ABI in the diagnostic harness and fixed as detailed below.

## 2026-10-14 — async functor ABI and empty texture tables no longer block retail startup

- Corrected the diagnostic harness so its callback instrumentation copies the actual native `Functor` and heap-wrapper headers instead of substituting an older stripped-down definition. That exposed a second ABI issue: the native `FunctorBase` destructor had shifted the legacy call/clone slots. The base now retains the original call and clone order and has an appended disposal hook for owned native clones; `FunctionAsyncExecInfo` uses that hook and keeps a JKRHeap fallback for legacy callback copies.
- Updated the diagnostic link to rebuild the stationed-loader and ResourceHolder providers against the current headers. Added a valid empty `TEX1` table case (`count=0`, header offset `0`) and a regression assertion. The heap callback tests pass, the full diagnostic DLL/launcher link passes, and the retail WBFS boot now gets through repeated async archive loads instead of heap corruption.
- The next retail boot reaches model material-animation setup and faults in `J3DAnmTransformFull::getTransform`, called from the material-animation buffer path. This is a new later startup fault; it is not evidence of a visible title screen or working gameplay. The captured XFB remains a uniform blue clear, and no input-driven play has been verified.
- Overall requested-project estimate: **about 2.5%**; verified playable progress remains **0%**. Next: inspect the animation resource table/type and model transform offsets at the `MaterialAnmBuffer` call, then continue until a visible, controllable title/game scene is demonstrated. Resolution/FPS options, audio choices, HD assets/HUD, campaign completion, and multiplayer/browser-transfer features remain outstanding.

## 2026-10-14 — null animation entries no longer crash material setup

- The retail diagnostic trace showed the first BPK table had four entries but entry 0 contained a null decoded animation resource. `MaterialAnmBuffer` previously dereferenced every table entry unconditionally; it now skips null BPK/BTP/BTK/BRK resources both when resolving material IDs and when building diff flags.
- The full diagnostic DLL/launcher link passes after the change, and the WBFS boot advances beyond the earlier null-entry material-animation call. It still exits with an access violation during later animation/model setup; no visible title/menu or controllable gameplay has been verified. The null resource itself remains an unresolved loader/data-conversion issue, and the later fault still needs symbolization.
- Overall requested-project estimate remains **about 2.5%**; verified playable progress remains **0%**. Next: identify the later animation transform fault and fix big-endian resource decoding rather than treating null-skipping as a complete animation solution.

## 2026-10-14 — heap callback regression test now uses the ownership contract

- Re-running the heap suite exposed that the test itself deleted heap-owned `FunctorBase` clones with `delete`, although the legacy base has no virtual destructor and these allocations require the explicit `dispose()` hook. The test now disposes both cloned callbacks through that hook.
- The full heap/runtime regression executable now exits successfully after all 14 checks, including the async callback and worker cleanup cases. This removes a false-positive process-exit heap-corruption signal from the test harness; it does not change the unresolved retail startup AV.
- Requested-project estimate remains **about 2.5%**; verified playable progress remains **0%**.

## 2026-10-14 — native BPK material-color animations now decode from Wii archives

- Added an owned, bounds-checked big-endian `J3D1bpk1`/`PAK1` decoder for animation metadata, material color key tables, update-material IDs, channel data, and the `ResNTAB` material-name table. Names and entries are converted into the host representation expected by `JUTNameTab`; archive loading uses the resource's owned size. Both the Petari source and the active generated `ResourceHolder` provider now route `.bpk` files through this decoder.
- Added a repeatable synthetic BCA/BPK resource test. Both formats pass playback sampling, source-buffer poisoning/lifetime checks, and malformed-offset rejection; BPK also passes material-name lookup. The separate retail BCK sampler suite passes 456 archive animations and 2,093,040 comparisons when built directly into the temporary directory. The stock BCK test script still stops in its generator because Windows denies writes to `native/include/JSystem/JMath/JMath.hpp`.
- Rebuilt the full diagnostic DLL/launcher successfully. A bounded WBFS boot now resolves the formerly-null BPK resources (`end`, `start`, `timeoutlong`, `timeoutshort`, and `starpiececc`) into live animation objects in `MaterialAnmBuffer`. The process still exits with `0xC0000005` during later material-animation/model setup; there is still no verified menu, controllable scene, or playable game.
- Overall requested-project estimate: **about 2.6%**; verified playable progress remains **0%**. Next: trace the remaining post-BPK material-animation access violation and decode the still-null BTK/BRK resources, then verify visible title flow and input-driven progression. Resolution/FPS, audio options, HD textures/HUD, full campaign, and co-op/netplay remain outstanding.


## 2026-10-14 — BPK lookup and diff-flag stages return before the remaining boot fault

- Added trace-only checkpoints to the diagnostic `MaterialAnmBuffer` build. The latest bounded WBFS run shows BPK material-name lookup, `setDiffFlag`, and the BPK diff-flag operation all return; attachment reaches its per-material assignment, which also returns for the sampled one-material model.
- The process still exits with access violation `0xC0000005` immediately after this setup path. The captured exception address moved within the same startup call chain, so the failure has not been fixed or proven to be BPK-specific. Further work should symbolize this post-attachment fault and inspect the subsequent model/animation consumer before changing runtime behavior.
- Overall requested-project estimate remains **about 2.6%**; verified playable progress remains **0%**.


## 2026-10-14 — BANMT animation settings now attach through owned JMap conversion

- The symbolized startup fault was `JMapInfo::searchItemInfo` called from `BckCtrl::BckCtrl` while reading a raw BANMT archive table. `BckCtrl` now copies the archive resource into the existing bounds-checked, big-endian-aware `NativeJMapStorage` path and keeps that storage alive for as long as its animation-name pointers are used. The diagnostic link script accepts an optional rebuilt BckCtrl object for testing this path.
- The BckCtrl source compiled, synthetic BCA/BPK lifetime and malformed-offset tests passed, and the real-disc JMap integration suite passed (82 tables, 243 rows, 5,524 cells). A bounded WBFS launch now passes the former JMap/BckCtrl crash and reaches a later layout/resource startup fault; it still exits with `0xC0000005`. No title screen, controllable gameplay, or playable game has been verified.
- The stock BCK sampler wrapper and archive JMap wrapper still cannot write their normal generated logs/headers in this environment; direct builds to temporary output were used for tests. The instrumented link itself passes.
- Overall requested-project estimate: **about 2.7%**; verified playable progress remains **0%**. Next: trace the new layout/resource startup fault. Multiplayer/browser transfer, independent cameras and teleport rules, settings, mouse pointer/shake bindings, audio options, and HD textures/HUD remain roadmap work.


## 2026-10-14 — narrowed the next layout startup fault to its allocation/constructor boundary

- The BANMT fix remains active in the rebuilt test object; the latest WBFS run again passes the JMap/BckCtrl failure and enters `ResourceHolderManager::createLayoutHolder`. Its archive lookup and `CurrentHeapRestorer` both return, but the LayoutHolder constructor-entry and post-construction checkpoints do not.
- Diagnostic-only runs split object allocation from placement construction and tried host `malloc` and the explicit JKR heap path. Neither returned to its trace checkpoint before the access violation, so the underlying allocator/ABI cause is still unknown. The normal diagnostic path has been restored to `new LayoutHolder(*pArchive)`; experimental substitutions are not part of runtime code.
- The faulting thread is confirmed as the same thread (`49984`) that completes archive lookup and the current-heap restore; the AV is a read from `0x18`. A temporary `_heapchk()` probe was inconclusive: the toolchain's standalone clean-process run returned normally but itself reported `_HEAPBADBEGIN` (`-2`), so this CRT check cannot establish game-heap corruption and has been removed from the diagnostic script.
- The full diagnostic DLL/launcher still links. WBFS startup remains unplayable and exits with `0xC0000005`; no visible title/menu or controllable scene has been verified. Next: instrument the allocation/runtime entry at the binary boundary and verify the resource-manager/layout ABI before changing production allocation behavior.
- Overall requested-project estimate remains **about 2.7%**; verified playable progress remains **0%**.

## 2026-10-14 — archive BTI headers are normalized before host texture setup

- Added an owned BTI normalization helper that copies an archive texture, decodes the Wii big-endian width, height, palette count/offset, image offset, and LOD bias, validates metadata and payload bounds, and retains the normalized bytes in the GPU resource registry. Wired both `MR::loadTexFromArc` and the live-actor `getTexFromArc` path to use it in Petari and generated native providers.
- Both modified providers and the normal texture validation kernel compile; the full diagnostic DLL/launcher link passes. Running the supplied WBFS now gets through `JUTTexture::storeTIMG`, initial layout animation/matrix setup, and completes the `LayoutManager` initialization checkpoints. This confirms the reported 16384×16384 dimensions came from the raw Wii-endian BTI header.
- A later access violation is now symbolized in `PSMTXConcat`, reached from `LayoutPaneCtrl::recalcChildGlobalMtx` while `StarPointerCommandStream::init` builds its layout. A temporary diagnostic build records an implausible first-matrix pointer (`0xB2`); the next step is inspect the NW4R pane-parent/child-list state that supplies that matrix.
- This is startup progress only: the process still exits with `0xC0000005`, and no title/menu frame or controllable gameplay has been verified. Overall requested-project estimate: **about 2.9%**; verified playable progress remains **0%**. Resolution/FPS, audio settings, HD textures/HUD, full single-player gameplay, and all multiplayer modes remain outstanding.

## 2026-10-14 — layout matrix traversal now uses its owning pane

- Symbolized the post-BTI `0xC0000005` to a child-pane matrix multiply that read through an invalid `mpParent` value (`PSMTXConcat` input `0xB2`). `LayoutPaneCtrl::recalcChildGlobalMtx` already walks each pane's child list, so it now uses that list's owning pane for the parent matrix rather than following the redundant field. This is equivalent for a valid NW4R hierarchy and avoids dereferencing a bad parent link during initialization.
- The modified provider compiled and the instrumented full DLL/launcher link passes. In the WBFS run, the texture setup and matrix path now proceed; a temporary tree trace observed a shallow acyclic hierarchy (depth at most four). Startup continues through more than 90 text panes and remains alive at the NW4R text-box allocation boundary for the bounded probe. It was stopped for the probe timeout; that run did not verify a title frame, menu input, or gameplay. The error log also reports an unowned native message-tag scope, which needs tracing alongside the text-box initialization.
- Overall requested-project estimate: **about 3.0%**; verified playable progress remains **0%**. Next: resolve the message/tag owner lifetime and text-box startup path, then capture and interact with an actual title/menu frame. All settings, HD textures/HUD, full single-player campaign, and co-op/network modes remain outstanding.

## 2026-10-14 — startup now reaches layout texture initialization

- Removed the invalid CRT `_heapchk()` probe after a clean standalone Zig-CRT process also returned `_HEAPBADBEGIN`; it was not evidence of game heap damage. The cleaned diagnostic full link passes with the owned BANMT `BckCtrl` object and the rebuilt particle resource provider.
- Fixed `ResourceHolder` recursive folder paths to be absolute from archive root, bounded the path construction, and made missing directory iterators return safely. Updated both the Petari source and generated native provider. The particle holder now copies `ParticleNames.bcsv` and `AutoEffectList.bcsv` into the existing owned, bounds-checked native JMap representation instead of interpreting raw Wii big-endian BCSV bytes.
- The WBFS boot passes the prior `ResourceHolder::count` AV, initializes `GameSystem`, loads later layouts and particle tables, and reaches `LayoutManager` initial matrix setup. It now stops at the texture-object validation with a detailed report: `16384x16384`, format 3, clamp wrap, no mipmaps. A diagnostic stack capture is included with the error to locate which loader is supplying these invalid dimensions. This is not playable yet; no title screen or input-driven game flow has been verified.
- Overall requested-project estimate: **about 2.8%**; verified playable progress remains **0%**. Next: symbolize/trace the invalid texture-object caller and correct the retail texture header conversion, then verify title/menu rendering and controller/mouse input. Resolution/FPS, audio settings, HD textures/HUD, full single-player campaign, and co-op/netplay remain outstanding.

## 2026-10-14 — narrowed the next layout startup fault to its allocation/constructor boundary

- The BANMT fix remains active in the rebuilt test object; the latest WBFS run again passes the JMap/BckCtrl failure and enters `ResourceHolderManager::createLayoutHolder`. Its archive lookup and `CurrentHeapRestorer` both return, but the LayoutHolder constructor-entry and post-construction checkpoints do not.
- Diagnostic-only runs split the object allocation from placement construction and tried both the host `malloc` and explicit JKR heap path. Neither returned to its trace checkpoint before the access violation, so this evidence does not yet identify the underlying allocator/ABI cause. The normal diagnostic path has been restored to `new LayoutHolder(*pArchive)`; experimental substitutions are not part of runtime code.
- The full diagnostic DLL/launcher still links. WBFS startup remains unplayable and exits with `0xC0000005`; no visible title/menu or controllable scene has been verified. The next step is to instrument the relevant allocation/runtime entry at the binary boundary and verify the resource-manager/layout ABI before changing production allocation behavior.
- Overall requested-project estimate remains **about 2.7%**; verified playable progress remains **0%**.

## 2026-10-14 — native startup heap capacity checkpoint

- Increased the native port's reserved stationed MEM2 heap from 20 MiB to 32 MiB in both generated startup providers and in `generate-actor-runtime.ps1`, so regeneration keeps the change.
- The earlier allocation diagnostic showed `SaveDataHandler::createCommunicationBuffer` requesting 64 KiB while the 20 MiB heap had only 128 bytes free and no allocatable block. A correctly quoted WBFS run with the 32 MiB reservation got past that failure and continued into later retail GX command parsing.
- The complete actor-runtime diagnostic DLL/launcher build passed after the heap change (DLL 10,009,600 bytes; EXE 917,504 bytes). The latest startup trace is saved as `build/startup-verification-20261014/latest-galaxy-native-boot.log`; captured stderr reports rejected DSP command batches. The run was stopped during diagnostics. A visible title/menu, stable boot through that boundary, rendered frame, and playable input remain unverified.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next bounded step: reduce the excessive startup trace and identify why the boot remains in retail GX command parsing before continuing toward a visible frame. The completed heap-capacity fix is a reasonable checkpoint for switching to Luna; upgrade again if the subsequent runtime fault requires difficult reverse-engineering.


## 2026-10-14 — first-render image capture and startup crash boundary

- Updated the diagnostic launcher to capture the 80th retail XFB frame rather than only the first one, and removed per-command GX parser logging that made the trace excessively large. The diagnostic build passed (DLL 10,006,528 bytes; launcher 917,504 bytes).
- Ran the newly built launcher with the supplied WBFS as one quoted path argument. It exited after about 10 seconds with Windows access-violation code `0xC0000005`. The trace reaches 99 display copies before crashing. The last instrumented retail operation is material-animation setup for the `starpiececc` BPK animation, immediately after one material-animation pointer assignment; the stack resolver identifies `galaxy_runtime_bind+0x7E30` but supplies no source line, so this is a boundary, not a proven cause.
- Saved `retail-frame-80-xfb.bmp`, `frame80-boot.log`, `frame80-firstchance.log`, and the reduced link/build log under `build/startup-verification-20261014/`. No `frame80-crash.dmp` exists in that directory. The 80th XFB is uniformly black. On the first draw, the D3D EFB readback contains one uniform blue color (`1E1EC800`), which confirms a clear-color output but not scene geometry. No title/menu or interactive gameplay is visible.
- The working-tree fix for the previous 20 MiB stationed-heap exhaustion remains in place (32 MiB reservation); the boot passes the old save-data allocation failure and reaches graphics output before this new crash.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next: use a source-line-capable symbol/debug workflow to resolve the `0xC0000005` in material-animation setup, then capture a nonblank retail scene before continuing to interactive input.


## 2026-10-14 — startup crash symbolization (corrected after checking DLL instructions)

- The previous collision-bounds attribution omitted the PE `.text` section's RVA `0x1000` and was incorrect. The exception address minus the loaded DLL base gives RVA `0x4B9760`; subtracting `.text` RVA gives PDB section-one offset `0x4B8760`. The matching PDB locates that offset at `JMapInfo::searchItemInfo`, generated source line 41. Disassembly at preferred image address `0x1804B9760` confirms the hash-loop memory read (`cmpl %eax, (%rcx)`).
- Correctly resolved callers are `BckCtrl::BckCtrl`, `ResourceHolder::newBckCtrl`, and `ResourceHolder::ResourceHolder`. The saved link response selected the old `build/actor-runtime-probe/BckCtrl.obj`, omitting the already implemented owned BANMT conversion. The next action is to rebuild that provider by default rather than investigate collision objects.
- Previous diagnostic full-link build passed (DLL 10,006,528 bytes; launcher 917,504 bytes); no source changes or new build/tests were made in this investigation.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Corrected next action: keep current animation and layout providers in the diagnostic link, then verify later runtime and rendering. Do not claim playability until a visible, controllable scene is verified.

## 2026-10-14 — current animation/layout providers survive the startup probe

- The diagnostic link now compiles `BckCtrl` and layout `ResourceAccessor` from current sources by default, while retaining explicit object overrides. It also refreshes `LayoutPaneCtrl`, generated `LayoutUtil`, and `TalkTextFormer`. The other sources that directly traverse `PaneList` (`LayoutGroupCtrl`, NW4R Pane/Layout/Window, and `LayoutManager`) were already compiled from current source in the response or diagnostic script.
- Verified the stale-object mechanism: the old `LayoutUtil::hidePaneRecursive` passed the intrusive node address directly as a `Pane*`; the rebuilt traversal subtracts eight bytes to account for the x64 PaneBase vptr. Refreshing only `LayoutPaneCtrl` advanced startup but exposed the same old node interpretation in `LayoutUtil`; refreshing both traversal consumers removed those observed crashes. No new collision-runtime changes were needed.
- The full diagnostic build passed: DLL 10,007,040 bytes; launcher 917,504 bytes. Verified the response no longer selects the five old probe objects. Current-source archive integration passed (82 tables, 243 rows, 5,524 cells, plus scenario/object-name checks), and the NW4R list insertion/iteration/erase/reuse/destructor test passed. Test builds used temporary output/cache directories because overwriting the old test output log was denied; the source and test cases were unchanged.
- A fresh WBFS run, with trace files cleared before launch, stayed alive for the entire 55-second bounded probe and was deliberately stopped. The first-chance exception log is empty. The scene controller remained at `Logo`, and its update count reached 659. This proves progress past the observed startup faults, not complete or stable game boot.
- Added `DiagnosticCaptureFrame` (default 240, range 1–100000) to capture later frames without editing the diagnostic source. The verified 240th XFB image is still uniformly black. No visible title/menu, interactive input, or gameplay has been verified; rejected native DSP command batches also remain in stderr.
- Evidence is under `build/startup-verification-20261014/`: `current-providers-link.log`, `current-providers-later.result.txt`, `current-providers-later.boot.log`, `current-providers-later.firstchance.log`, `current-providers-later.stderr.log`, and `current-providers-later-frame240.bmp`. The matching DLL, PDB, launcher, and link response are saved in `current-providers-runtime/`. DLL SHA256: `3C282592D86414B01C85380E7E8811888BD5F6F7574841211C2FB6EB5A322F13`.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next: diagnose the black Logo output with the current build, inspect actual Logo nerve/strap/fader state and GX draw state, then verify a visible frame and input-driven scene progression. Sol Medium remains appropriate for that runtime/rendering investigation; switch back to Luna once the next task is an isolated, well-understood edit.

## 2026-10-14 — native presentation now displays the Logo background

- Split `NativeD3dXfbPresenter` rendering from `presentFrame()` so the diagnostic capture reads the rendered backbuffer before the discard swap chain's `Present`. Previous captures after `Present` could not reliably prove what had been rendered. The corrected pre-presentation image was still black, so capture timing alone did not fix the output.
- Added frame samples and periodic Logo-state tracing. At display copy 240 the source YUYV bytes were `EB80EB80` and the decoded XFB center was white (`FFFFFF`), while the backbuffer center was black (`000000`). This isolated the failure to the presentation pass rather than EFB-to-XFB conversion.
- The presentation pass inherited the EFB depth-clear's disabled color-write mask. It now establishes full RGBA writes with blending disabled and its own depth-disabled state. A regression test reproducing a zero-color-write state failed before the fix and passed afterward, alongside the existing YUYV decode, padding, dimension rejection, D3D readback, and DXGI presentation checks on WARP.
- Full runtime build passed: DLL 10,008,576 bytes; launcher 917,504 bytes. A fresh 40-second WBFS run stayed alive and was deliberately stopped, with an empty filtered first-chance exception log. Captured frame 240 now visibly shows the white Logo background with black letterboxing, and decoded XFB/backbuffer center samples both equal `FFFFFF`.
- The Logo scene is still stuck in StrapFadein: draw samples at 120, 240, and 360 report corresponding scene steps, `fader-rate=0.000`, `fader-step=-1`, and `fade-end=0`. This suggests the fader's layout movement/nerve dispatch has not run after its transition; the precise scheduling cause remains unproven. No strap artwork, title/menu, interactive input, or gameplay has been verified. DSP command rejection messages remain.
- Evidence: `build/startup-verification-20261014/presentation-state-link.log`, `presentation-state.result.txt`, `presentation-state.boot.log`, `presentation-state.firstchance.log`, `presentation-state.stderr.log`, and `presentation-state-frame240.bmp`. The preceding failing frame samples are in `logo-state.boot.log`. A matching runtime/DLL/PDB/response snapshot is in `presentation-state-runtime/`; DLL SHA256 `892EF148BD15BA2666BEB837A7063A2DB2D95A877E889F3CC971ACC0FB87A1A7`.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next: trace LayoutActor movement registration and SceneFunction/NameObj execution for LogoFader, restore its normal fade/strap progression, and verify visible title flow with input. Sol Medium remains appropriate for this runtime scheduling investigation; the goal remains active.

## 2026-10-14 — restored NameObj connections and Logo fade progression

- Compared the native `MR::connectToScene(NameObj*)` fallback in `native_collision_scene.cpp` against Petari's original overload in `Game/Util/ObjUtil.cpp`. The native fallback registered the object but omitted `connectToSceneTemporarily` and `connectToDrawTemporarily`. Restored both calls in their original order. The dedicated collision-scene branch is unchanged; the production scene generator removes this fallback and uses the original overload, so it needs no generated change.
- Added `test-scene-connection.ps1` and `scene_connection_tests.cpp`. The check extracts the actual adapter definition, following the existing kernel-test pattern, and observes its scene-service boundary for layout, camera, and draw-only category combinations. The expected registration/movement/draw sequence failed before the fix and passed afterward. The initial attempt to link the entire collision host pulled in unrelated terrain dependencies; the isolated test avoids those dependencies without changing the tested adapter definition.
- The complete runtime build passed: DLL 10,008,576 bytes; launcher 917,504 bytes. WBFS traces now show the Logo scene entering StrapDisplay after its normal fade: at draw 120, scene step 88, fader step 89, `fade-end=1`; at draw 240, scene step 208, fader step 209. Before the fix it remained in StrapFadein with fader step -1 and `fade-end=0`.
- The 240th frame remains black. Its source YUYV bytes are `10801080`; both decoded XFB and backbuffer centers are `000000`. The presentation pass faithfully displays that source frame, so the previously fixed color-mask leak is not the cause of this new black output.
- The runtime subsequently returned the caught error `GX channel lighting control`, recorded in `scene-connection.error.log`. Its source is argument validation in `src/gx_indirect_port.cpp` at `GXSetChanCtrl`. The invalid argument values and caller have not yet been captured. The launcher was still open at the 40-second diagnostic limit and was stopped; this does not prove 40 seconds of continued game-loop execution. The filtered first-chance log is empty, but the caught graphics error is a real startup failure. No strap artwork, title/menu, interactive input, or gameplay has been verified.
- Evidence is under `build/startup-verification-20261014/`, prefix `scene-connection`: link log, regression-test log, result, boot/first-chance/error/stderr logs, and frame240 BMP. Matching runtime, PDB, launcher, and response are in `scene-connection-runtime/`. DLL SHA256: `E672D39859B5537BA0A384FA285BC16E3DEAFC6CCE6C61BEB44E6384B6CBE55F`.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next: record all `GXSetChanCtrl` arguments and the layout/caller supplying them; inspect the corresponding native material/resource conversion and the draw that makes the XFB black. Preserve the validation instead of skipping invalid graphics state. Sol Medium remains appropriate; the goal remains active.

## 2026-10-14 — decoded native layout material resource fields

- Expanded the `GXSetChanCtrl` error to record rejected arguments and its caller. The unchanged loader reproduced `channel=0 enabled=0 ambient=0 material=119 lights=0 diffuse=0 attenuation=2`; the material selector is valid only at 0 or 1. The caller is `nw4r::lyt::Material::SetupGX` (DLL base `0x7FF98E130000`, return RVA `0x6FC8F`, PDB section-one offset `0x6EC8F`). This is a layout material data error, not a reason to weaken the GX argument check.
- Material construction read the Wii big-endian resource-count word as a native `u32`, corrupting array counts/offsets. Added `Native/LayoutMaterialResource.hpp` helpers and updated both Petari `lyt_material.cpp` and its generated native mirror to decode resource counts before computing offsets, signed TEV color components before use, and ordinary/indirect texture SRT floats before use. The generator already copies the modified Petari source, so regeneration retains these changes.
- `test-layout-material-resource.ps1` passed resource-count/flag checks, a serialized material's trailing channel-control offset, signed TEV color extremes, nontrivial texture SRT values, and source-byte immutability. The full diagnostic runtime build passed (DLL 10,009,600 bytes; launcher 917,504 bytes). A shell write to the protected generated mirror was denied; the required mirror edits were saved successfully with the file patch tool.
- Added `run-startup-probe.ps1` to collect fresh traces/frame captures and DLL base information. It detects the launcher's caught runtime-error file and stops that owned launcher promptly, avoiding the previous mistake of counting an open error dialog as continued game execution. The baseline failure was captured after 31.4 seconds; the new build returned `Model vertex color missing for lighting` after 5.2 seconds.
- This new renderer check occurs before validating the entire former startup path. No claim is made that startup reaches the old failure point or that visible artwork is fixed. `NativeD3dRenderStream::prepare` currently calls `projectModelTriangles(..., true)` for every draw, and the projection routine requires vertex colors whenever channel control selects them. The failing draw's actual TEV raster-color usage still needs logging; do not assume the check is unnecessary or skip it without that evidence.
- Evidence is under `build/startup-verification-20261014/`: `lighting-args-long` logs contain baseline arguments/caller; `material-endian-link.log`, `material-endian-tests.log`, and `material-endian` result/boot/error logs contain the new checks. Matching runtime, PDB, launcher, and response are saved in `material-endian-runtime/`; DLL SHA256 `6833132502ADACED72AA1DEE2A5DE0F28DD252CCD81B6B3332EE57078EA37071`.
- Whole-project estimate remains **about 3%**; verified playable progress remains **0%**. Next bounded task: record the failing draw's color-channel controls, vertex color-presence flags, and TEV color/alpha inputs. If raster color is unused, require/evaluate lighting only for draws that consume it; preserve missing-color rejection for draws that actually use it. If raster color is used, trace the missing vertex attribute instead. Luna Medium is reasonable for this focused check; pause the goal for the user's requested model switch. Escalate again if the evidence exposes a broader rendering/format issue.

## 2026-10-14 — raster lighting is limited to draws that use raster color

- Added `gxTevConsumesRasterColor`, which checks every TEV stage for RGB raster (`GX_CC_RASC`/`GX_CC_RASA`) or alpha raster (`GX_CA_RASA`) selectors. The D3D stream now asks the projection path to compute lighting only for draws whose TEV inputs use those raster values. Existing missing-color and missing-normal checks remain active for raster-consuming draws.
- Extended the model-projection test to cover texture-only, raster-RGB, and raster-alpha selector states. Added the GPU-resource implementation to that test's link inputs. `test-model-projection.ps1` and `test-layout-material-resource.ps1` both pass. The full diagnostic DLL/launcher link passes (DLL 10,010,112 bytes; EXE 917,504 bytes).
- One 30-second WBFS probe passed the earlier missing-vertex-color failure, reached Logo draw 120, and captured XFB frame 240 with matching white source/backbuffer centers. The image is a white Logo background with black letterboxing; it does not show the title/menu or gameplay. A separate 25-second repeat recorded no caught renderer exception or first-chance fault, but its trace ended during NameObj registration and it produced no fresh frame capture. Process-alive status alone does not establish a healthy game loop.
- Evidence: `build/startup-verification-20261014/raster-gated-link.log`, `raster-gated.result.txt`, `raster-gated.boot.log`, `raster-gated.error.log`, `raster-gated.firstchance.log`, and `raster-gated.stderr.log`; the earlier frame-240 trace and capture are `raster-inspect2.boot.log` and `raster-inspect2-frame240.bmp`. Latest runtime build is in `%TEMP%\galaxy-dspboot-link-verification`.
- This renderer milestone is **partially verified**. Overall requested-project estimate remains **about 3.1%**; verified playable progress remains **0%**. Next: resolve why repeated boots diverge around scene/NameObj startup, capture an actual title/menu frame, then verify input-driven progression. Keep the current Luna Medium level for this bounded runtime follow-up; the remaining inconsistent startup progress does not yet make switching down to Luna Low appropriate. Settings, HD textures/HUD, full single-player gameplay, and multiplayer remain incomplete.

## 2026-10-14 — captured the Logo draw inputs and checked A-button progression

- Added opt-in renderer tracing through `GALAXY_RENDER_TRACE_FILE`; it records the first 16 draw batches, vertex-attribute presence, texture dimensions/sample, TEV selectors, and TEV color register 0. It is silent unless the environment variable is set. The rebuilt diagnostic DLL and launcher linked successfully (DLL 10,012,160 bytes; EXE 917,504 bytes).
- The trace shows the repeated Logo batches contain four-vertex quads. One material binds a 4×4 texture whose first decoded texel is cyan, but its color combiner selects the C0 register rather than texture color; another quad uses raster color and has vertex colors. This narrows the blank Logo image to the scene/material content path, but does not yet prove which resource is missing or which register is wrong.
- A 50-second probe reached Logo draw 600 with no caught renderer exception or first-chance fault; the screen capture remains a blank white Logo background with letterboxing. The diagnostic A-button build also injected A presses, but its 45-second trace ended during early Logo startup and did not capture a transitioned title/menu frame. It is not evidence that normal controller input works.
- Evidence: `build/startup-verification-20261014/render-state-trace-link.log`, `render-state-trace.txt`, `render-state-values-link.log`, `render-state-values.txt`, `raster-followup.result.txt`, `raster-followup.boot.log`, `press-a-link.log`, `press-a.result.txt`, and `press-a.boot.log`.
- Current milestone: **partially verified**; overall project remains roughly **3.1% complete**, with **0% verified playable**. The unresolved Logo/material flow now needs source/binary-level rendering and scene-state reverse engineering. **MODEL UPGRADE RECOMMENDED** for the next investigation: current model Luna Medium; recommended Sol Medium. The investigation has already isolated and gated raster lighting, inspected draw/TEV inputs, and tried a bounded injected-A run. Next action: use Sol Medium to trace Logo scene resources/state transitions and compare the TEV register/resource values against the original game, then fix the specific mismatch and validate a real title/menu frame. Do not further guess at material changes from the white screenshot alone.

## 2026-10-14 — retail strap artwork renders after layout color/UV conversion

- Corrected Wii big-endian packed RGBA colors in Picture, Window content, and TextBox resource constructors. Corrected the serialized float UVs in TexCoordAry::Copy, which is used only by the Picture and Window resource paths. New Native/LayoutVertexResource.hpp helpers retain source bytes unchanged; the generated TextBox mirror also retains the color fix.
- Extended the existing layout resource serialization test with asymmetric RGBA and nonzero/negative UV values plus source immutability. Test PASS. Final full diagnostic DLL/launcher build PASS (10,012,672 / 917,504 bytes).
- The fresh 60-second WBFS run captured actual Wii Remote strap artwork, Nintendo logo, and readable English instructions at frame 240. Source/presentation center samples match at FDFDFD. The Logo scene accepts diagnostic A after the original 450-step minimum, exits StrapDisplay, and completes fade-out. No title/menu, normal interactive controller behavior, or gameplay has been verified; later startup remains incomplete.
- Corrected the previous draw-trace interpretation: the first 16 traces captured repeated early clear/fader draws, not the later strap artwork. The 4x4 cyan texture is explicitly authored by MR::clearZBuffer using GX_TF_Z24X8; it is not evidence of missing Logo texture assets. The original strap timing also explains why early injected A presses could not advance the screen.
- Added optional -CaptureDump to run-startup-probe.ps1 and inspect-startup-dump.ps1 to preserve live thread contexts and candidate native return addresses at the bounded stop. Candidate addresses are a stack scan, not a debugger-unwound stack; no deadlock diagnosis is claimed.
- Evidence prefix layout-colors-uv includes build/result/boot/error/firstchance/stderr logs, frame240 BMP, live .dmp and .threads.txt. Matching DLL/PDB/launcher are saved in layout-colors-uv-runtime. DLL SHA256 BCA71EE118F46E9BEE47103FCAAC8D7B6BCA7D1949F2E5F26A6306F01A9707BA.
- Status PARTIALLY VERIFIED for the overall milestone; layout decoding and visible retail strap output are verified. Rough whole-project estimate remains about 3.1%; verified playable progress remains 0%. Next: identify the exact Logo nerve after fade-out (system-archive wait versus mount/save sequence), use the matching thread dump to trace pending startup work, and verify entry into title/menu. Sol Medium remains appropriate for this runtime/threading investigation; switch back to Luna once the next action is an isolated, understood implementation change.


## 2026-10-14 — persistent file completion clears resource initialization wait

- Added exact Logo state flags and stationed-resource-loader phase tracing to the diagnostic build. The pre-fix 60-second run stopped inside InitializeGameData. Matching thread-dump candidates map to FileHolderFileEntry::waitReadDone, FileLoader::receiveArchive, and ScenarioDataParser construction; this localized the stalled file-completion boundary. Stack candidates remain scans, not complete debugger-unwound stacks.
- The original native file-entry code sent a consumable completion message and then wrote READING. A waiting reader could set DONE before that later producer write, leaving READING with an empty queue. Multiple readers also competed for one completion message. Replaced this native boundary with ReadCompletion: field publication occurs under a mutex, completion is persistent, and all waiting readers are notified. The completion member is appended to the native FileHolderFileEntry header, preserving earlier field offsets; the current FileHolder provider allocates/constructs the expanded object. Existing archive ownership and deletion remain intact.
- Updated generate-file-runtime.ps1 to preserve the native completion member and methods when regenerated. Generator syntax validation PASS. test-file-read-completion.ps1 compiles the actual waitReadDone/setContext definitions extracted from the production provider and passes publish-before-wait, two concurrent readers, repeated waits, and loaded-field visibility. Full diagnostic DLL/launcher link PASS (10,013,696 / 917,504 bytes).
- A fresh 60-second WBFS run reaches all stationed-loader phases through End, with system-done=1 by Logo draw 120. Retail strap artwork remains captured, with matching XFB/presentation centers FDFDFD. Diagnostic A triggers the later fade-out; Logo then reaches mount-data=1, wait-system=0, deactive=0 and remains there through draw 840. This proves passing the observed resource initialization wait in this launch, not complete startup stability or a playable game.
- Evidence prefixes startup-phase (pre-fix) and file-completion (post-fix). file-completion-tests.txt contains the completion test result. Matching final DLL/PDB/launcher are saved in file-completion-runtime, and file-completion.dmp/.threads.txt retain the later startup snapshot. DLL SHA256 65294AE05092A714C83225177D5DDA7CCA92DAB28EE065A97AF336E8765BDE65.
- Status PARTIALLY VERIFIED for whole startup; completion behavior and passing the observed resource-init boundary are verified. Rough overall estimate remains about 3.1%; verified playable progress remains 0%. Next: trace SaveDataHandleSequence started by LogoScene::exeMountGameData, its active condition, NameObj update registration, and native NAND completion, then verify departure from Logo to title/menu. Sol Medium remains suitable for the next runtime investigation. Settings, HD texture/HUD integration, full gameplay and all co-op modes remain outstanding.


## 2026-10-14 — save-data wait narrowed to completed NAND access denial

- Added caller-side save lifecycle tracing in the diagnostic Logo provider. Fresh 60-second runs show the sequence's step count increasing, SaveDataHandler done=1, NAND state=0, and NAND result=-1 (NAND_RESULT_ACCESS), while the save sequence remains active in Logo mount-data. This rules out a stalled NAND worker or missing save-sequence updates for this observed wait.
- Attempted direct SaveDataHandleSequence diagnostic recompilation with two compiler include configurations. Both introduced an early C0000374 heap failure in registerFunctorOnSaveSuccess. Removed that replacement completely and restored the original working provider; the final caller-only build passes startup/resource initialization. No claimed fix to functor ABI was made.
- Extended the real NAND disk test with opening GameData.bin beneath a unique nonexistent save root. The current backend returns NAND_RESULT_NOEXISTS as required; the complete disk/async/permission/roundtrip/capacity suite passes when compiled with a temporary Zig cache. The normal wrapper was blocked writing its tool-cache directory, so the equivalent direct compile/run was used.
- The diagnostic link previously selected build/native-nand-provider/native_nand_port.obj. It now refreshes that provider from current tested source by default. Final full diagnostic build passes (DLL 10,015,744 bytes, EXE 917,504 bytes); a fresh 60-second game run still reports completed NAND_RESULT_ACCESS and active save setup. Thus neither missing-root handling nor refreshing the cached backend explains the game-specific access failure. Do not bypass saving or convert access errors into success.
- Final evidence prefix nand-current includes result/boot/error/firstchance/stderr, live dump and candidate stack report. Matching DLL/PDB/launcher are saved in nand-current-runtime, SHA256 B58059BCDFD9EB86766A6A07D826D47FE502C9E4AB028529B6B8152DCCD1013B. save-caller logs preserve the same state before refreshing NAND; save-phase/save-phase-abi logs record discarded diagnostic failures.
- Status PARTIALLY VERIFIED: lifecycle diagnosis and NAND first-run tests are verified; game startup/save setup remain incomplete. Overall rough project estimate remains about 3.1%, verified playable progress 0%. Next bounded task: trace the game's actual NANDOpen name, configured save root, resolved path, errno/filesystem error, and return site without replacing SaveDataHandleSequence. Correct only the demonstrated access/path mismatch, then verify normal save setup and departure from Logo. Sol Medium remains appropriate. Stop further hypothesis-driven save fixes until this direct error evidence is captured.


## 2026-10-14 — save-capacity directory failure resolved; Logo departs

- Added diagnostic-only NANDOpen path/errno/return tracing and NANDCheck filesystem-error tracing. Refreshed NANDManagerThread from current source with a read-result checkpoint and added request type to the caller trace. This showed read type 3 correctly returning NOEXISTS (-12), followed by a separate type-4 capacity check returning ACCESS (-1). The earlier description of a denied save-file read was incorrect: the later request reused the same object.
- Direct error evidence: NANDCheck create_directories for D:\Desktop\Games\Mario galaxy\saves failed with Windows error 5 (access denied). Approved write access to the containing project directory and created the saves folder. The normal save state machine was unchanged; no save errors were converted into success and saving was not bypassed.
- Using the same binary after the folder creation, startup completes the save setup and leaves Logo, requesting Game. It then exits after 37.4 seconds with C0000374 during Logo scene destruction. The saved resolved stack identifies NameObjListExecutor::~NameObjListExecutor (original source line 11), SceneNameObjListExecutor/Scene/LogoScene destructors, GameSystemSceneController::destroyScene, and FunctionAsyncExecutorThread::run. No title/menu or playable scene has been verified.
- Final diagnostic build PASS: DLL 10,016,768 bytes, EXE 917,504 bytes. Recompiled current NAND source and ran the real disk/async/missing-root/capacity regression suite using temporary output/cache: PASS. The normal command launcher failed to refresh after the parent-directory permission update; approved alternate launcher commands successfully read evidence, ran checks, and saved the snapshot.
- Evidence prefixes nand-path-trace, nand-worker, nand-capacity retain the operation/error diagnosis. save-directory-ready result/boot/firstchance/stderr logs retain the successful Logo departure and subsequent teardown crash. Matching runtime/PDB/launcher are saved in save-directory-ready-runtime; DLL SHA256 590C08BCB5D3609035D59C0CD0AFB05BC35ECA406B49C647C929044CFCDB1BE6.
- Status PARTIALLY VERIFIED for overall startup; normal missing-save handling/capacity setup and departure from Logo are verified in this launch. Rough project estimate remains about 3.1%, verified playable progress 0%. Next: inspect NameObjListExecutor destruction and the allocation/ownership of its category-list members; use the matching symbols/instructions to identify which game-heap allocation is being passed to host free. Correct that demonstrated ownership mismatch and verify safe scene teardown followed by entry to Game/title. Sol Medium remains appropriate for this runtime heap investigation.


## 2026-10-14 — complete array element type fixes executor cleanup

- Inspected the exact saved DLL instructions at NameObjListExecutor destructor return RVA 0x90E54. The failing free targets mBufferHolder->mBufferGroups, rather than one of the category-list objects. DrawBufferHolder.hpp only forward-declares DrawBufferGroup; at this destructor site the cached provider instantiated delete[] with an incomplete element type. The allocator uses the complete nontrivial type, adding an array cookie; cleanup used the element pointer directly and omitted nested destruction. The earlier generic game-heap ownership hypothesis was too broad for this specific failure.
- Added the complete DrawBufferGroup header to Petari NameObjListExecutor.cpp. The diagnostic script now rebuilds that provider from current source by default. No field-layout or allocation-policy change was needed.
- New test-scene-executor-cleanup.ps1 extracts the actual constructor/destructor into its own translation unit. The fixture constructs three draw-buffer groups with six nested pointer arrays and verifies each delete[] uses the recorded original allocation base and all seven arrays are released. It failed before the include fix and passes afterward. Full diagnostic build PASS (DLL 10,016,768 / EXE 917,504 bytes).
- The fresh WBFS launch passes the former executor-cleanup crash and reaches ArchiveHolder::removeIfIsEqualHeap during the same Logo-to-Game transition. It exits after43.4 seconds with C0000374; the resolved stack locates ArchiveHolder cleanup line83 followed by GameSystemSceneController::destroyScene. This remains startup-only progress, without title/menu or gameplay verification.
- Evidence: scene-cleanup-link.log, scene-cleanup result/boot/firstchance/stderr logs, and matching scene-cleanup-runtime DLL/PDB/launcher snapshot. DLL SHA256 96130243D2956149A4383BF5AF8E6E843AD726A011B9FAC2D50C29F1D4E77C26.
- Next bounded fix: generated ArchiveHolder::createAndAdd allocates ArchiveHolderArchiveEntry using new(pHeap,0), while removeIfIsEqualHeap uses ordinary delete with no class-specific heap release. Preserve its archive/name destructor, then release the entry through its allocation heap, with a focused ownership regression and full startup check; retain this change in generate-file-runtime.ps1. This isolated next task is suitable for Luna Medium. Pause the goal for the user's requested model-switch checkpoint; upgrade again if a subsequent failure needs broader ABI/runtime investigation.
- Status PARTIALLY VERIFIED overall; the executor array-cleanup fix is verified by a failing-before/passing-after regression and progress past the corresponding runtime crash. Rough whole-project estimate remains about3.1%; verified playable progress0%. All full-game/settings/HD-pack/co-op requirements remain outstanding.


## 2026-10-14 — ArchiveHolder entry cleanup now matches JKR heap ownership

- `ArchiveHolder::removeIfIsEqualHeap` now explicitly runs the matching entry destructor, saves the entry's owning `JKRHeap`, frees the entry through that heap, and erases it from the holder. The destructor now pairs the archive-name `new[]` with `delete[]`.
- Confirmed `JKRFileLoader::unmount()` decrements the mounted archive reference count and self-destructs/frees the archive when it reaches zero. An initial idea to manually destroy/free that archive was discarded before acceptance because it would double-release it; archive lifetime remains with `unmount()`.
- Added `test-archive-holder-cleanup.ps1` and `archive_holder_cleanup_tests.cpp`. The test extracts the real destructor/removal methods from both Petari and generated native sources and exercises direct heap matches, Napa alias matches, unrelated entries, repeat cleanup, exact owning-heap frees, and archive unmount/destruction. Both variants PASS with the local Visual Studio C++ compiler.
- Full diagnostic Zig build did not complete in this turn: its bundled compiler reports cache writes as `Unexpected` even with the project build directory authorized. A separate MSVC compile of the full generated source is also not a valid fallback because unrelated Petari headers use GNU-only `__attribute__` syntax. Therefore no new DLL or WBFS startup result is claimed. The focused regression is verified; runtime fix remains unverified.
- Updated `generate-file-runtime.ps1` so regeneration retains the `delete[]` name cleanup and explicit entry heap release.
- Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly 3.1%; verified playable progress remains 0%. Next: run `test-actor-runtime-dsp-boot-link.ps1` and a fresh WBFS Logo-to-Game transition in an environment where Zig can write its compiler cache; inspect the next failure only after verifying this crash is cleared.

- 2026-10-15 follow-up: both Petari/generated cleanup regressions passed again. A staged Zig install can run zig env, but the diagnostic runtime build still fails on its first C++ translation unit with "Unexpected" at dsp_boot_hle-boot-traced.cpp:1:1. No new DLL or WBFS run was produced. The diagnostic link script accepts an optional staged Zig path; further progress requires fixing or replacing the C++ build environment, rather than guessing at game source.

## 2026-10-14 — staged compiler confirms C++ frontend blocker

- Resumed from the saved ArchiveHolder cleanup checkpoint. The user-provided WBFS remains present at `D:\Desktop\Super Mario Galaxy (USA, Canada) (En,Fr,Es).wbfs` (3,508,535,296 bytes).
- Rechecked the bundled Zig 0.16.0 installation. Running it from the project path cannot locate/open its `lib` directory under this sandbox. Staged its executable and library files into the writable Codex workspace; `zig env` then succeeds and reports Zig 0.16.0.
- With both Zig cache directories and object output in the writable workspace, compiled the exact first translation unit from the diagnostic runtime link (`native/src/dsp_boot_hle.cpp`) using the same project C++ flags/include roots. Compilation still fails at source line 1 with Zig internal error `Unexpected`. Thus the earlier cache/path access issue is resolved for the staged copy, but it does not fix the compiler/frontend failure. No object, fresh DLL, or new WBFS launch was produced.
- Last saved WBFS runtime evidence remains `startup-verification-20261014`: it exits during Logo-to-Game cleanup with C0000374 after passing the earlier scene-executor cleanup. The later ArchiveHolder ownership fix has focused regressions, but has not yet been linked into a fresh runtime. Title/menu and gameplay remain unverified; whole-project estimate remains approximately 3.1%, verified playable progress 0%.
- Next action: use a known-compatible C++ toolchain to compile the existing first translation unit and then perform the existing full diagnostic link/startup check. Do not alter game sources based on the frontend error alone. This requires a build environment/toolchain change; recommend Sol Medium to diagnose the compiler/toolchain path and continue the runtime reverse engineering. Once only isolated implementation work remains, switching back to Luna is appropriate.


- Further toolchain check: launched Visual Studio 2026 Developer PowerShell directly (without cmd.exe) and confirmed cl.exe runs. The first DSP TU compile fails in Petari's Wii SDK header `revolution/os/OSInterrupt.h:96` because MSVC does not accept the GNU `__attribute__` syntax used there. No compatibility macro or SDK edit was applied. Thus Zig 0.16 and the installed MSVC compiler are both unsuitable for this project build as currently configured; no fresh DLL or runtime result is available. The reliable next step is a compatible Clang/MinGW GCC setup or the project's intended GNU-compatible frontend, then rerun the first TU and diagnostic link.


- Final local toolchain check: Visual Studio's Clang++ accepts the project's GNU Windows target, but its configured GNU-target search paths do not provide the C++ standard library headers; compilation stops at `revolution/types.h:3` because `<cstdint>` cannot be found. No object was produced. MSVC separately rejects the SDK's `__attribute__` syntax, and Zig 0.16 returns `Unexpected` on the same first TU. Stop speculative compiler switching. Next required change is an installed GNU-compatible C++ standard-library/toolchain pair (or correctly configured Clang/MinGW environment), then a first-TU compile and only afterward a fresh diagnostic link and WBFS run.


## 2026-10-14 — compiler access restored; archive ownership clears Logo teardown

- Corrected the earlier toolchain diagnosis: the original bundled Zig 0.16 compiler builds the DSP translation unit and the full diagnostic DLL/launcher when run outside the restrictive sandbox. An internal-looking Unexpected error was insufficient evidence of a broken compiler. No replacement compiler or game-source compatibility workaround was needed.
- Rebuilt and ran the prior ArchiveHolder fix. The fresh crash return address is removeIfIsEqualHeap+0x8D, immediately after the virtual unmount call; exact object disassembly shows the failing operation is archive self-release, before name cleanup. The previous fixture mocked unmount and routed delete[] to JKRHeap, masking the actual host-deallocation mismatch.
- Added a native JKRFileLoader provider that preserves zero/shared/final-reference behavior. On the final reference it captures the allocation heap, dispatches the virtual destructor, and frees the original allocation through JKRHeap. Native archive-name cleanup now explicitly uses its recorded heap. The native generator retains both changes and the existing heap-aware mount-failure release; diagnostic linking refreshes the loader provider.
- A production-method unmount regression fails before the fix (expected exit 5) and passes afterward: zero/shared references do not release storage; the final reference destroys the derived archive and releases the owning heap once, never host delete. Strengthened native ArchiveHolder regression rejects host delete[] and passes. Actual generator slices preserve the release changes; PowerShell syntax checks PASS. The double-click launcher runs all three cleanup checks, prints ALL THREE CHECKS PASSED, and waits for a keypress.
- Full diagnostic rebuild PASS (DLL 10,016,768 / launcher 917,504 bytes). Fresh WBFS probe passes the former Logo teardown crash, constructs the Game scene, and enters Game initialization; main controller traces continue in current=Game/state=1. This launch exits with code 0 after 45.6 seconds. No first-chance exception log was created for this clean-trace run; neither title/menu nor gameplay is verified. Do not interpret normal process exit or controller scene naming as proof of a playable Game scene.
- Corrected the startup probe's TMP/TEMP inheritance so Windows GetTempPath and PowerShell collect logs from the same directory. The pre-fix recovery probe wrote logs to the user's original TMP directory; those were recovered, and its first-chance log contains earlier appended events as well as the current failure. Final archive-owner-release logs are fresh.
- Evidence prefix archive-owner-release includes build/test/result/boot/stderr logs and frame240 BMP. Matching DLL/PDB/launcher and archive sources are saved in archive-owner-release-runtime. The final frame240 capture remains the retail strap screen, not a title/gameplay frame.
- Status PARTIALLY VERIFIED overall; heap-release regression and progress past the former Logo teardown crash are verified. Rough whole-project estimate remains approximately 3.1%, verified playable progress 0%. Next: trace the current Game scene initializer and explain the normal early exit, then capture title/menu output. Sol Medium remains appropriate for that runtime/threading investigation; return to Luna when the next work is an isolated, understood change. Settings, HD textures/HUD, all co-op modes, and full gameplay remain outstanding.

- Snapshot DLL SHA256: 03677CAFFFDE520723C279A7332A7E039250D07DBDDAD7B10277E293552E57AD


## 2026-10-14 — original stage initializer now starts FileSelect resource loading

- Added diagnostic phase markers around the original GameScene::init statements and refreshed that provider using its original probe compile settings. Added DiagnosticHiddenWindow to the build script; it changes diagnostic window visibility only. The hidden-window run remains alive until the 60-second probe limit, so the earlier normal exit was not reproduced; its cause is not established.
- The phase trace proves Game startup stopped at phase 2, SceneFunction::startStageFileLoad. The native collision/game scene factory logs id=7 and throws Unsupported native collision scene object because it lacked SceneDataInitializer. The diagnostic thread wrapper logs that C++ exception and ends the initializer worker, leaving the controller in state Init. Thus the earlier main-loop wait was not evidence of a pending file read.
- Added the original SceneDataInitializer constructor route to the native factory under GALAXY_ORIGINAL_MOVEMENT_CONTROLLER. No placeholder object, resource bypass, or default-success state was introduced.
- Full diagnostic DLL/launcher build PASS (10,022,400 / 917,504 bytes). Fresh hidden-window WBFS probe passes phases 2 through 5, loads /StageData/FileSelect.arc, and reaches initForLiveActor at phase 6. The next logged missing factory entry is id=48, AllLiveActorGroup. The 60-second observation ends by the probe's explicit stop and preserves a live dump; no title/menu or gameplay is verified.
- Inspected frame900: it is a solid blue loading/intermission frame with black borders. XFB and presentation center samples match (1E1EC6). It is not a FileSelect menu or playable rendering result.
- Added an optional StackBytes parameter to inspect-startup-dump.ps1. Both 2KB and bounded 64KB stack-candidate scans were inspected and symbolized against matching DLL/PDB snapshots. These remain candidate scans, not debugger-unwound stacks; the phase/exception trace supplies the direct diagnosis.
- Evidence prefixes game-init-live, game-init-phases (pre-fix), and stage-init-factory (post-fix). Phase maps, symbolized candidate files, dumps, result/boot/build logs, and final frame900 are saved. Matching final DLL/PDB/launcher and traced sources are in stage-init-factory-runtime.
- Status PARTIALLY VERIFIED overall. The factory fix and actual stage archive request are verified in the real WBFS startup. Whole-project estimate remains roughly 3.1%, verified playable progress 0%. Next: restore the original startup scene-object factories required by initForLiveActor, starting with AllLiveActorGroup, and validate the next startup boundary. Sol Medium remains appropriate because the diagnostic collision factory currently covers only a subset of the original game's global services; keep native diagnostics and original gameplay construction behavior distinct. Settings/HD pack/co-op/full gameplay remain outstanding.

- Snapshot DLL SHA256: 98AC1B0172BF5B5F3C5615D331DCE344D794E8CAA7E3A5EA19E6E43557F41E0B


## 2026-10-14 — actor startup services restored; borrowed framebuffer write corrected

- Restored ten original scene-object constructor routes used by SceneFunction::initForLiveActor: AllLiveActorGroup, ClippingDirector, DemoDirector, MessageSensorHolder, LiveActorGroupArray, MovementOnOffGroupHolder, AreaObjContainer, CaptureScreenActor, TalkDirector and NPCDirector. Constructor arguments follow Petari's original SceneObjHolder factory. Added the missing original MessageSensorHolder provider to diagnostic linking; the other implementations were already linked, sometimes under aggregate provider filenames. The changes remain within GALAXY_ORIGINAL_MOVEMENT_CONTROLLER, leaving the small collision-fixture branch unchanged.
- The first rebuilt run exposed C0000005 in Native::GpuResources::write during D3D XFB copying before actor startup. Exact trace reaches gpu_resources.cpp:53/memcpy with null destination. Writable borrowed ranges expose live storage and contain no owned bytes snapshot, but write unconditionally copied to that empty snapshot. Added a regression for writable borrowed ranges (offsets, bounds, aliasing, generation, zero-size writes and detach). It reproduces access violation before the fix (exit -1073741819), then passes after snapshot copying is restricted to owned ranges. No global allocator or timing workaround was used.
- Full GPU resource suite PASS, including existing owned snapshots/read-only/lifetime checks and new borrowed-write coverage. Real D3D progressive EFB-to-XFB/display callback integration test PASS; output is in borrowed-xfb-copy-tests.txt. Full final diagnostic DLL/launcher rebuild PASS (10,023,936 / 917,504 bytes).
- Fresh hidden-window WBFS run passes the previous early framebuffer failure and completes GameScene initialization phase 6 (initForLiveActor), constructing all restored services. It reaches phase 7 (initEffect) and logs missing native factory id=5, EffectSystem. The diagnostic exception wrapper logs this error and ends the worker; the main controller remains pending until the explicit 60-second probe stop. This is not a completed scene initializer or a stability/playability claim.
- Frame900 is byte-identical to the previously inspected blue loading/intermission frame. No title/menu/gameplay output is verified. Existing cannot-free-memory warnings in runtime stderr remain unresolved; no claim of complete heap correctness is made.
- Evidence: actor-startup-factories pre-fix GPU crash logs, actor-startup-gpu-copy final build/result/boot/stderr/dump/frame900, and borrowed-xfb-copy-tests.txt. Matching final DLL/PDB/launcher and relevant sources are in actor-startup-gpu-copy-runtime.
- Status PARTIALLY VERIFIED overall; original actor-service construction and the borrowed-write correction are verified by runtime and focused regressions. Whole-project estimate remains roughly 3.1%, verified playable progress 0%. Next: restore original EffectSystem construction and verify effect resource initialization, then continue the remaining GameScene startup services. Sol Medium remains appropriate for effects/resource/runtime integration. Settings, HD pack/HUD, all co-op modes and full gameplay remain outstanding.

- Snapshot DLL SHA256: CA9EEDEE171A1CD429475DF4C5D57CCDFB119B6005BEDD856FADEACC1E0EE5C4


## 2026-10-14 — effects initialize after callback ABI refresh; startup reaches planet metadata

- Added thirteen original constructor routes requested by the remaining GameScene startup: EffectSystem, AudCameraWatcher, AudEffectDirector, AudBgmConductor, ResourceShare, EventSequencer, ScenePlayingResult, FurDrawManager, PlacementStateChecker, ScreenAlphaCapture, CinemaFrame, PlanetMapCreator and StageDataHolder. Constructor arguments follow original SceneObjHolder.cpp. StageDataHolder remains beyond the verified boundary.
- Linked the missing original AudCameraWatcher and ResourceShare providers. EventSequencer also lacked its production initializer/key virtual definition; added the existing generated ProductionEventSequencerInit and the six original PlayerEvent classes, using the established native event ownership implementation. No diagnostic no-op event initializer or synthetic death-service port was used. Existing event ownership/dispatch regression PASS.
- Initial EffectSystem construction failed at NameObjAdaptor::connectToDraw, jumping into RTTI data. Exact cached-object disassembly shows clone called at vtable offset0x18, while the current callback ABI uses0x08. A new regression links the actual adaptor provider: the cached object reproduces C0000005 (exit -1073741819), the current-source object passes, and the exact refreshed object used by the full link passes as well. The test exercises movement/animation/draw cloning and dispatch after source functors expire.
- Refreshed NameObjAdaptor and NameObjCategoryList from current source. Both cached consumers used clone offset0x18; their rebuilt objects use0x08. The next run exposed a stale shared FunctorV0F vtable from cached producers: the correct slot dispatched to the old deleting destructor and attempted to free a stack callback. Inventoried all1,525 object paths in the actual response file and found three cached producers (VolumeModelDrawer, BigBubbleHolder and ClipAreaHolder); all three are now rebuilt against the current header and replace their cached objects in the diagnostic response. The callback interface itself was unchanged in this task.
- Final full diagnostic build PASS (DLL10,039,296 / launcher917,504 bytes). Fresh hidden-window WBFS run clears both callback failures, completes phase7 (EffectSystem entry/resource binding), then phases8-22, including the audio watchers, resource sharing, production event sequencer, fur manager, screen capture and cinema frame. This verifies startup initialization, not rendered particles or event/death gameplay.
- Next failure occurs in phase23, PlanetMapCreator construction. C0000005 resolves to JMapInfo::searchItemInfo line41, called by MR::getCsvDataStr and PlanetMapCreator::addTableData for its planet table. Final run exits after30.3s; no new frame900 was reached and no title/menu/gameplay is verified. Inspect the actual CSV resource attach/extent/header and expected native representation before changing parsing or skipping table rows.
- Evidence prefixes effect-startup-factories (missing event vtable), effect-startup-events (adaptor crash), effect-callback-abi (shared callback producer crash), and effect-callback-producers (final planet-table failure). ABI offsets, callback-producer manifest, adaptor test output and event ownership output are saved alongside the build/result/boot/firstchance logs. Matching final DLL/PDB/launcher, traced sources and callback consumer objects are saved in effect-callback-producers-runtime.
- Status PARTIALLY VERIFIED overall. Effects and most remaining scene services initialize successfully, with callbacks verified by failing-before/passing-after regression and real startup progress. Whole-project estimate remains roughly3.1%, verified playable progress0%. Next: correct the demonstrated planet-CSV parsing boundary, then verify stage-data initialization and title/menu entry. Sol Medium remains suitable for resource parsing/runtime debugging. All settings, HD pack/HUD, co-op modes and complete gameplay remain outstanding.

- Snapshot DLL SHA256: 676092E4163E2F611C391C51BABB57890AE8A3A75CF4EA82E1BC22F69A510391


## 2026-10-14 — bounded CSV/stage normalization clears planet and placement reads

- Reproduced the planet-table failure using the actual tryCreateCsvParserLocal method extracted from generated ObjUtil and the real WBFS PlanetMapDataTable resource. Independent parsing reports19,648 bytes /258 rows /14 fields; raw attachment reports33,619,968 rows /234,881,024 fields, demonstrating disk-endian headers reaching the host-endian JMap interface. The before-fix regression exits10 before unsafe field iteration.
- Native CSV creation now takes the extent from the existing ResFileInfo metadata, validates it, and attaches a validated host-endian owned copy with attachNative. Missing resources retain the original null result, malformed resources throw without leaking the parser, and raw archive bytes stay unchanged. generate-actor-runtime.ps1 retains the change; its actual transformation slice was checked.
- Real planet-table regression PASS: every cell matches the independent StageTable reader; ownership survives source archive release; malformed/truncated resources reject. It exercises the production helper and real JMap implementation; archive lookup/extent supply is a test boundary fixture, with full-game verification below.
- Fresh WBFS startup passes PlanetMapCreator phase23, then exposes the same raw attachment problem in StageDataHolder placement tables at phase26. Normalized both live JKR stage-table and object-name table paths using validated getResSize extents. Kept the existing alternate NativeStageArchiveTables backend. Because normalized buffers are separately owned, findPlacedStageDataHolder now uses explicit nativeStageArrayOwns identity/bounds checks for both backends instead of an address interval across buffers. Diagnostic linking refreshes StageDataHolder from current source, including JMapInfo owned-storage layout.
- Stage attachment regression PASS on17 actual FileSelect/object-name tables and1,697 rows: independent cell comparison, immutable archive bytes, extent rejection and ownership after archive release. Existing real archive/JMap bridge suite PASS (82 tables /243 rows /5,524 cells), plus scenario parser/layer/source checks (48 galaxies /136 rows). Actual generate-stage-data transformation slice and syntax checks PASS.
- Full final diagnostic rebuild PASS (DLL10,040,320 /launcher917,504 bytes). Fresh hidden-window WBFS run passes stage loading and scenario setup through phase33. It then logs missing native factory id4, EventDirector, at phase34. The probe explicitly stops at60seconds with a live dump. Frame900 remains the blue loading/intermission frame; no title/menu/gameplay is verified.
- Added run-csv-resource-checks.cmd for beginner-friendly reruns. Verified that it runs both real-disc CSV checks, prints BOTH CSV CHECKS PASSED, waits for a keypress and returns success. Log: csv-resource-launcher-tests.txt. It uses the user's WBFS and the bundled compiler; no downloaded game data is required.
- Evidence prefixes planet-csv-normalized (post-CSV/pre-stage fix) and stage-tables-normalized (final). Matching final DLL/PDB/launcher, parser/stage sources and stage provider object are in stage-tables-normalized-runtime; native-table-ownership-tests.txt and csv-resource-launcher-tests.txt preserve checks.
- Status PARTIALLY VERIFIED overall. Planet and live stage-table decoding are verified by real-resource comparisons and progress beyond both corresponding startup crashes. Whole-project estimate remains roughly3.1%, verified playable progress0%. Next: restore the original EventDirector and subsequent scenario-selected scene services, then validate actor placement and title/menu output. Sol Medium remains appropriate for scene/camera/runtime integration. All settings, HD pack/HUD, co-op modes and complete gameplay remain outstanding.

- Snapshot DLL SHA256: C48815ED4C23DCAC23055E1151C3D9784CAAB0B487661262AD3E4784F98FE380


## 2026-10-14 - visible CSV check result launcher

- Added root Run CSV checks.cmd and persistent native/build/csv-check-results/RESULT.txt plus planet.log and stage.log. The launcher prints PASS/FAIL and waits for a keypress; opening a .ps1 directly may close its PowerShell window.
- Ran the launcher with the bundled compiler: both real-disc planet and stage checks PASS, exit 0, saved PASS result, and final keypress prompt observed. This verifies CSV parsing only, not game playability. Whole-project estimate remains about 3.1%, verified playable 0%.

## 2026-10-14 - scenario camera services and particle startup diagnosis

- Restored original EventDirector, CameraDirector, GameSceneLayoutHolder, StarPieceDirector, SceneWipeHolder, NamePosHolder, InformationObserver and CometRetryButton constructor routes in the native scene factory. Added the original CometRetryButton provider to the diagnostic link. The first run reached CameraDirector and requested CenterScreenBlur; restored that original constructor route as well.
- Fresh scenario-camera-services build PASS (DLL 10,043,904 bytes / launcher 917,504 bytes). Runtime verifies phases34-37, including event/message setup, CameraDirector and GameSceneLayoutHolder. Phase38 StarPieceDirector crashes while its StarPieceShooter scans its first automatic particle effect. Later added factory routes have not executed successfully and remain unverified.
- Added diagnostic-only generated source tracing to the full link script for JPAResourceLoader and the first eight JPAEmitterManager lookups. No effect behavior or resource-loading behavior was bypassed. Full particle-resource-trace build PASS, same binary sizes. Fresh supplied-WBFS run exits with access violation -1073741819 after22.6s, reproducing the phase38 failure.
- Trace proves the actual particle header is JPAC2-10, host raw version=30312D32, disk big-endian resources=3327 and textures=225. The generated loader compares an unconverted native u32 against multicharacter literal '2-10', so it never calls load_jpc on this host. First emitter lookup requests id1351/group0/manager0, resources registered=0, free emitter slots=256, found=0. This rules out emitter exhaustion for this failure; SingleEmitter dereferences the returned null ParticleEmitter during scan.
- Next milestone: implement bounded host decoding/owned storage for the real JPAC2-10 resource directory and all referenced particle block layouts, then compare the 3327-resource/225-texture retail file and rebuild/run startup. Do not just reverse the signature comparison: load_jpc also raw-casts counts, IDs, block sizes and block payload structs; merely entering that path is unsafe. Do not mask the failure with missing-effect fallbacks or fabricated resources.
- Evidence prefix particle-resource-trace contains full build/result/boot/firstchance logs. Matching DLL/PDB/launcher, response and traced sources are preserved in particle-resource-trace-runtime. No new title/menu/gameplay frame was reached. Status PARTIALLY VERIFIED; original camera/layout startup is verified, particle loading is not fixed. Rough whole-project estimate remains ~3.1%, verified playable0%. Sol Medium remains appropriate for the particle binary-format conversion; Luna is suitable once the remaining change is isolated and understood.

## 2026-10-14 - real particle resources decode and star-piece startup completes

- Added Native/JpaArchive.hpp: bounded JPAC2-10 conversion into an owned host representation, including resource IDs/counts, eight block types, color-key indices, texture-coordinate/key animations, texture lookup indices and ResTIMG scalar fields. Color bytes, pixel/palette payloads and byte fields stay unchanged. Rejects unsupported blocks, inconsistent field/key counts, duplicate IDs, malformed extents and invalid table references. Retail color keys can start after frame zero; conversion preserves this valid behavior.
- ParticleResourceHolder validates the archive resource extent, normalizes a separate copy and retains it in the particle heap because JPA objects borrow pointers into the image. The source archive stays unchanged. A heap-owned JKRDisposer registers a GPU snapshot before texture construction and unregisters it at heap disposal; constructor failure explicitly releases the mapping and image. Heap-disposal integration itself remains untested.
- Entering the previously skipped loader exposed seven callback arrays in JPAResource::init allocated using Wii four-byte pointer sizes. Corrected all seven to sizeof/alignof the actual callback pointer types. The generator retains these changes. Regression extracts the actual production allocation expressions: original retail expressions fail with exit22, fixed expressions pass. The fixture checks the allocator boundary rather than claiming full particle update/draw correctness.
- Once the memory overwrite was fixed, the original9MiB stationed MEM1 heap exhausted while constructing the3327 resources. Native stationed MEM1 now scales by host pointer width (18MiB on this host), within the existing64MiB primary arena. generate-actor-runtime retains the scaling. The next run completed construction but reported an unregistered texture; the heap-scoped GPU image mapping above resolves that startup failure.
- Real-resource regression PASS on the2074304-byte retail particle file:3327 resources,225 textures,3327 BEM1/BSP1/TDB1,3256 ESP1,401 ETX1,2097 FLD1,388 KFA1 and302 SSP1 blocks. Independently read directory values/dynamics words and texture headers match host reads; color/pixel bytes and original archive stay unchanged; owned output survives archive release; tested malformed/truncated extents reject. This does not prove every rendered particle matches the Wii.
- Changed PowerShell syntax checks PASS; callback generator transformation produces all7 corrected allocations. Added run-particle-checks.cmd; verified PASS output, persistent build/jpa-archive-test/RESULT.txt/checks.log, success exit and keypress wait.
- Final full diagnostic build PASS (DLL10058752 bytes / launcher917504 bytes). Fresh WBFS run logs resource1351 found with resources=3327/free emitters=256, successfully creates/scans its emitters, and returns from StarPieceDirector phase38. Phases39-41 and43 also return (wipe, name positions, information, lighting). Conditional phase42 does not execute for this FileSelect startup. Particle initialization is verified; effect drawing, visible menu and gameplay remain unverified.
- The final run exits after35.0s with C0000005 at phase44. Stack resolves to GamePauseSequence::initWindowMenu+0x19 (original source line33), calling into __si_class_type_info RTTI data, then GameScene::initSequences. Next: inspect that exact callback/virtual call and its provider ABI, rather than bypassing pause/menu initialization. Existing unrelated heap-free warnings remain.
- Evidence prefixes particle-host-decoding (pre-callback fix), particle-host-pointers (heap exhaustion), particle-host-heap (missing GPU mapping), particle-host-textures (final). The particle-host-callbacks attempt overlapped an unfinished link, which failed due to a DLL file lock; its runtime used an old binary and is not validation of the fix. Subsequent builds/runs were strictly sequential and passed the full-link gate.
- Matching final runtime, response, PDB and relevant sources are saved in particle-host-textures-runtime; readable summary is particle-host-textures-summary.txt. Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for the newly exposed pause-sequence ABI failure; switching to Luna is premature.

## 2026-10-14 - callback provider consistency clears sequence initialization

- Exact cached GamePauseSequence disassembly proves initWindowMenu calls clone at vtable offset0x18. The current native FunctorBase contract uses0x08. Audited the other linked FunctorBase clone consumers: FileSelectButton, DrawAdaptor, SwitchEventFunctorListener, SaveDataHandleSequence and DemoActionKeeper also contained stale calls. The full diagnostic now rebuilds all six from existing native/original source and replaces their cached objects. FileSelectButton retains its existing native_no_weak compatibility flag. Disassembly confirms all corresponding clone sites now call0x08.
- Added a focused switch-listener ABI regression that links the actual provider object, clones on/off callbacks, ends the source callback lifetime and dispatches through the original base listener. The cached object fails with C0000005 (-1073741819); the exact refreshed runtime object passes. This verifies callback-consumer compatibility, not scene switch gameplay.
- Consumer-only refresh exposed the reciprocal stale producer in GameSequenceDirector: registerFunctorOnSaveSuccess called an old deleting destructor and attempted to free a stack callback. Inventoried the actual response-file cached objects containing FunctorV symbols, identified130 remaining callback-related providers, and rebuilt the complete set through existing probe-actor-runtime compatibility settings. All130 requested providers compile, zero failures; objects and results.json are in build/actor-runtime-callback-abi-20261014. This is compile evidence, not runtime coverage for all130 actors.
- The diagnostic linker now replaces the exact130 original object paths using remaining-cached-functor-providers.txt, rejects missing objects and rejects objects older than the native callback header. It also preserves the prior three refreshed shared FunctorV0F producers and the separate NameObjAdaptor/NameObjCategoryList refresh. No callback virtual layout or game behavior was changed.
- Final full build PASS (DLL10117632 bytes / launcher917504 bytes). Fresh supplied-WBFS runtime clears early save-callback setup and the former GamePauseSequence crash, returns from phase44 initSequences and enters phase45 startActorPlacement. This verifies original sequence initialization, not a visible pause menu or its interactions.
- New failure after33.5s: C0000005 reading address0 in J3DFogInfo::operator= (original J3DStruct.cpp:38), called by FogCtrl::FogCtrl (MaterialCtrl.cpp:62), DisplayListMaker::addFogCtrl, MarioActor::initDrawAndModel, MarioActor::init2/init and StageDataHolder::initPlacementMario. Next task: inspect the actual Mario material/fog data and why the source fog pointer is null before choosing an ownership/optional-fog representation fix. Do not bypass Mario initialization or remove fog to claim progress.
- Evidence: switch-callback-abi-cached-tests.txt/refreshed-tests.txt, refreshed-callback-consumer-offsets.txt, remaining-cached-functor-providers.txt, callback-abi-provider-refresh.log and callback-abi-closure build/result/boot/firstchance logs. Matching final DLL/PDB/launcher and relevant scripts/manifests are saved in callback-abi-closure-runtime. Earlier pause-callback-consumers compile attempt failed only on FileSelectButton's missing existing compatibility flag; pause-callback-refresh was the producer/consumer mismatch reproduction.
- Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly3.1%, verified playable0%; no new title/menu/gameplay output is verified. Sol Medium remains appropriate for the Mario model/material boundary investigation; do not switch to Luna yet.

## 2026-10-14 - BDL material semantics clear Mario fog initialization

- Traced the null fog to a material-construction difference: original J3DModelLoader::loadBinaryDisplayList reads MAT3 through createPatchedMaterial, which always requests light-on color blocks and full mutable PE/fog blocks. NativeModelResource rebuilt these BDL materials through createNormalMaterial using caller flags only, allowing compact PE blocks whose getFog returns null. FogCtrl correctly assumes the original BDL contract.
- Native BDL reconstruction now forces the same full PE and light-on color capabilities while retaining the caller's other flags. The model's information flags stay unchanged, and ordinary BMD material selection stays unchanged. No FogCtrl null bypass, fabricated fog value or fog removal was added.
- Added a real Mario BDL regression to the existing original-Xanime/model suite: the original native path fails with explicit exit24 on material0's absent fog; corrected path passes for all9 materials, comparing complete fog data with decoded MAT3 values and testing mutable updates/restoration. Existing model graph, archive/source lifetime, display-list, matrix, texture attachment, animation and math checks pass, including3600 joint updates and120 transitions.
- Repaired the existing test runner's explicit exe/log paths (its borrowed compile command now uses variables rather than embedded filenames) and added its existing gx_test_data provider for the newer GX texture-cache dependency. Added UseExistingGeneratedSources to exercise checked-in/current generated sources without rewriting unrelated providers. Initial runner attempts did not reach the regression; only the exit24 failing-before result and exit0 passing-after result are implementation evidence.
- Full mario-bdl-materials build PASS (DLL10117632 / launcher917504 bytes). Fresh supplied-WBFS run passes the former J3DFogInfo crash and requests scene-object68 ShadowControllerHolder during phase45 Mario placement. The missing factory throws and ends the initialization worker; the main loading loop remains alive until the60.6second probe stop. Frame900 stays blue. This is not a successful boot or stability result.
- Restored the three original shadow factory routes/arguments: ShadowControllerHolder(), ShadowVolumeDrawInit() and ShadowSurfaceDrawInit("水面影描画初期化"). Existing original providers already link. Final mario-shadow-services full build PASS (DLL10118144 /launcher917504 bytes), and runtime reaches requests68 and69. Surface-shadow creation is not yet verified.
- Final run exits after38.6seconds with C0000005 in main-thread anonymous flush+0x50, gx_submission_port-boot-traced.cpp:31 (writer=__GDCurrentDL; originalEnd=writer->ptr), called by MainLoopFramework::endFrame/GameSystem::frameLoop. Fault address0xAE28BFF6B0 differs from the main thread's stack region0xAE1ABFF5F0. gd_storage.cpp still defines a global __GDCurrentDL. Next: inspect command-writer scope lifetime and concurrent async model initialization versus main-thread GXFlush; establish the writer ownership before changing synchronization. No command submission was disabled and no main-loop-only workaround was introduced.
- Evidence: mario-bdl-fog-before-tests.txt/after-tests.txt, mario-bdl-materials build/boot/result/dump/frame900, and final mario-shadow-services build/boot/result/firstchance. Matching final DLL/PDB/launcher, response, material source and relevant tests/scripts are saved in mario-shadow-services-runtime. Status PARTIALLY VERIFIED overall; original fog construction is fixed and runtime passes that point, but Mario initialization completion, rendering and gameplay remain unverified. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for the command-writer/threading failure.

## 2026-10-14 - isolated graphics writers; worker initialization boundary exposed

- Confirmed native GD storage uses one global __GDCurrentDL pointer while model loading temporarily points it at private/stack writers. Added a deterministic two-thread regression that parks a model thread with a private list, then invokes actual main-thread GXFlush and compares exact submitted bytes and writer restoration. The global version fails with explicit exit25: the renderer flushes the model thread's commands. The per-thread version passes, including initially empty worker state, unchanged private bytes and restoration after scope exit.
- Native GDBase override now declares __GDCurrentDL thread_local and gd_storage defines matching TLS storage. Native J3DDisplayListObj scratch GDLObj and saved interrupt state are also per-thread, with Windows-conditional declarations in J3DPacket.hpp and matching generated definitions. generate-actor-runtime retains the definitions. This changes the GD data ABI, so cached referencing objects must be rebuilt; no compatibility global writer was left to silently mix the two interfaces.
- Audited every actual linked object for writer references:44 cached objects needed replacement (six already rebuilt diagnostic objects are compiled fresh by the normal script). Rebuilt36 through the existing actor probe, all36 pass. The probe does not cover the remaining8: manually rebuilt original SDK GDTransform/GDPixel/GDTev/GDIndirect/GDLight as C++ with native headers, plus existing generated J3DModelX/ShapePacketUserData/CaptureScreenDirector with normal full-runtime compile settings. All44 replacement objects exist in build/actor-runtime-gd-writer-tls-20261014. Exact old/new paths are recorded in gd-writer-cached-providers.txt and linked by the diagnostic script after callback-provider replacements.
- Existing GX submission regression PASS: FIFO tail/finish markers, draw-sync token bytes, capacity and backend rejection, abort/reset and recovery ordering. Updated the real-model test runner to select matching TLS provider objects rather than stale non-TLS objects. Real model/animation suite PASS, including the nine Mario BDL fog blocks, model/shape/material ownership and3600 animation joint updates. Other legacy test/build scripts that explicitly link old cached GD objects may also need their provider paths refreshed; no claim is made that all historical scripts were rerun.
- Full diagnostic build PASS (DLL10110464 bytes / launcher917504 bytes). Fresh supplied-WBFS run reaches GameScene phase6 initLiveActorSystemInfo; its last factory marker is id6 CaptureScreenActor, followed by worker log No current display list. The initialization worker ends while the main renderer runs to the60.7second diagnostic stop. Firstchance log is empty and frame900 remains blue. This is an earlier initialization failure, not proof of progress past the prior Mario/shadow crash or of stability/playability.
- Next: trace the exact worker call that requires an active writer near phase6/factory6, then provide the correct owned command path or correct the API if it should only initialize CPU state. The factory marker alone does not establish the throwing call. Do not restore the shared global pointer, silently discard commands or disable main rendering. The concurrency regression proves the isolation fix; full startup recovery remains unverified.
- Evidence: gd-writer-thread-before-tests.txt/after-tests.txt, gd-writer-gx-submission-tests.txt, gd-writer-model-tests.txt, provider-refresh.log and gd-writer-tls build/boot/result/firstchance/dump/frame900. Matching final DLL/PDB/launcher, ABI headers, source and manifests are saved in gd-writer-tls-runtime. Status PARTIALLY VERIFIED overall. Rough whole-project estimate remains3.1%, verified playable0%. Sol Medium remains appropriate for identifying the newly exposed worker-side writer use.

## 2026-10-14 - async GX recording clears worker initialization and returns to Mario placement

- Enabled capped GCC C++ first-chance exception diagnostics (0x20474343, verified from bundled libunwind source) alongside existing AV/MSVC filters. Built a launcher-only diagnostic against the unchanged TLS DLL, avoiding an unrelated game rebuild. The resulting stack identifies the missing-writer call as LightDirector::init -> LightFunction::loadAllLightWhite -> GXLoadLightObjImm -> GDOverflowCheck. The last factory6 marker did not identify the actual throw; capture-service initialization was not proven responsible.
- Added Native::AsyncGxCommands in the existing command-submission provider. A job on a thread without a writer owns a bounded1MiB recording buffer, preserves TLS writer lifetime, and publishes its bytes only on successful commit. Main-thread jobs with an existing writer pass through. The full FunctionAsyncExecInfo::execute commits before completion signaling. GameSystem drains completed batches before beginRender, in completion order, with an atomic capacity check that preserves queued work on rejection. No required GX commands are silently dropped; failed jobs discard their unpublished partial batch.
- Added GDCurrentScope to generated J3DShape::makeVcdVatCmd so nested private shape commands restore the worker's recording writer. Rebuilt the TLS J3DShape provider. The generator retains both the shape scope and full async-executor recording integration. The isolated AsyncJobKernel used by CPU-only tests remains separate from the full runtime executor.
- Async command regression PASS: exact command bytes/order delivered through actual GXFlush; nested private lists excluded; failed jobs publish nothing; bounded-capacity rejection/retry retains a batch; repeated drain does not duplicate it; main-thread execution uses its existing writer. Existing deterministic model/render writer isolation regression still passes. Existing GX submission suite PASS, including finish/token/abort/recovery and capacity/backend rejection.
- Enhanced the real model suite to create Mario's model while a parent writer is active and verify that construction restores it without adding private-list bytes. Real model/animation suite PASS, including9 mutable fog blocks, source/texture lifetime,3600 joint updates and120 animation transitions. Changed build/generator PowerShell syntax PASS.
- Full final diagnostic build PASS (DLL10112512 bytes /launcher917504 bytes). Fresh WBFS startup now passes phase6 LightDirector initialization, proceeds through sequences phase44 and reaches phase45 Mario placement, including shadow factory requests68 and69. It gets beyond the prior shadow-setup AV. The main renderer remains active until the60.7second probe stop, with no AV recorded; frame900 remains blue. The GameScene worker still does not finish, so this is not proof of stable gameplay or a completed GameScene.
- New caught C++ exception: GXInitTexObj receives width16384/height32768/format3 from JUTTexture::storeTIMG, MarioFoo::init (MarioFoo.cpp:123), Mario::initAfterConst, MarioActor::init2 and StageDataHolder::initPlacementMario. MarioFoo loads standalone FooLine.bti through MR::getTexture. These dimensions suggest a disk-endian BTI header at a host interface, but inspect the actual resource bytes/extent and conversion ownership before fixing it. Next milestone: bounded standalone BTI normalization, preserving pixel bytes and archive lifetime, then retry full startup.
- Evidence prefixes gd-worker-writer-trace (precise pre-fix throw) and async-gx-jobs (final), plus async-gx-command-tests.txt, async-gx-model-tests.txt and async-gx-submission-tests.txt. Matching final DLL/PDB/launcher, response, source/headers and scripts are saved in async-gx-jobs-runtime. Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for the BTI resource boundary; switching to Luna is premature.

## 2026-10-14 - standalone BTI resources share native decoding and ownership

- Real WBFS FooLine.bti confirms64x128 IA8 data, while raw host ResTIMG reads16384x32768. Raw attachment regression exits26; native decoding passes with independent header/pixel comparison and immutable archive bytes. Truncated headers, invalid image offsets and sampler metadata reject.
- ResourceHolder now normalizes standalone .bti file resources before publishing their header to existing MR::getTexture callers. Reused Native/BtiTexture.hpp's existing BtiStorage decoder. Added a small NativeOwnedBti heap disposer retaining the normalized bytes and GPU registration; archive bytes are unchanged. ResourceInfo retains the original raw pointer/extent separately as before, so metadata remains available.
- The first integration exposed existing UI callers that explicitly invoke loadNativeBti on ResourceHolder pointers: they rejected the converted header because it was no longer inside its source archive. Consolidated on the existing decoder, removed the temporary duplicate decoder, and added a separate marker registry for heap-owned normalized headers. loadNativeBti recognizes these without a second conversion. The existing legacy raw-source cache layout remains unchanged. Audited linked cached objects: none contained BtiStorage, so current inline adapter bodies compile from source.
- Real archive/model regression PASS: load FooLine.bti through the actual archive adapter, verify the existing loadNativeBti returns the same normalized header, destroy the archive, then verify64x128 header and full16384-byte GPU pixel range remain valid. Destroy the explicit child JKR heap and verify its GPU mapping is removed. Initial fixture used an unlinked no-argument heap destroy overload; switched to the existing static JKRHeap::destroy(heap) dispatcher. Full model/animation suite passes, including3600 joint updates and120 transitions.
- The generator preserves the standalone resource branch/include. Decoder evidence and generator PowerShell syntax checks PASS. The early standalone-bti-native run failed in existing StarPointerLayout's explicit adapter; only the final shared-adapter run validates compatibility with early UI startup.
- Final full build PASS (DLL10117632 bytes /launcher917504 bytes). Fresh WBFS run passes early UI setup, all prior startup services, and the former MarioFoo::init FooLine.bti failure. It reaches MarioActor::initParts -> MarioParts::init -> PartsModel::makeActorAppeared -> LiveActor::calcAnim -> ModelManager::updateDL -> DisplayListMaker::diff. The initialization worker throws GPU texture resource is not registered in GpuResources::byteAddress, called by J3DGDSetTexImgPtr/loadTexNo/J3DTevBlock2::diffTexNo. Main rendering continues until the60.7second probe stop. This does not verify completed Mario initialization or gameplay.
- Next: identify the exact accessory model, texture index/header/image pointer and active j3dSys texture table at that material diff. Check whether the pointer belongs to a normalized texture owner or whether material/model global state points at a different model. Do not register arbitrary unbounded addresses or omit the material update to suppress the exception.
- Evidence: standalone-bti-raw-tests.txt/decoder-tests.txt, bti-owned-resource-tests.txt, standalone-bti-native failure and standalone-bti-shared build/boot/result/firstchance/dump. Matching final DLL/PDB/launcher, response, ownership/adapter headers and relevant source/tests are saved in standalone-bti-shared-runtime. Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for accessory-model texture/material state debugging; switching to Luna is premature.

## 2026-10-14 - accessory texture replacement loses host address width

- Inspected the original material update: J3DModel::calcMaterial binds its own texture table, then DisplayListMaker::diff eventually calls loadTexNo on that table. DisplayListMaker::checkTexture replaces IndDummy with MR::getScreenResTIMG through J3DTexture::setResTIMG. That inline setter copies the header and stores a host pointer difference back into32-bit mImageDataOffset/mPaletteDataOffset. The reader then adds that unsigned32-bit value to a64-bit host header address.
- Added diagnostic-only DisplayListMaker source tracing to the full build, replacing its cached object. It records model/name, source/destination headers, expected/reconstructed image pointers and stored offset immediately after both screen/shadow substitutions. Full diagnostic build PASS (DLL10118144 /launcher917504 bytes); fresh WBFS run reproduces the phase45 material failure and logs IndDummy's computed image4GB above the source image.
- Added the rejected host pointer to GpuResources::byteAddress's existing exception message without changing acceptance, registration or rendering behavior. Relinked the exact current response successfully, then ran a second fresh WBFS probe. The rejected pointer exactly matches the traced corrupted replacement pointer, confirming the concrete failure rather than assuming a texture-table mismatch.
- Final observed values: destination header0x0000024661EF60B0, source header0x0000024653E6C5C0, expected image0x0000024653E6C5E0, stored offset0xF1F76530, computed/rejected image0x0000024753E6C5E0. Difference is exactly0x100000000 (4GiB). The source's negative relative difference wrapped as the original32-bit field was interpreted on a64-bit host.
- No behavior fix is implemented in this task. Next: introduce full host-pointer texture bindings/ownership and migrate the affected J3D/JUT image and palette readers, preserving the32-byte disk ResTIMG contract. Audit setters, table resizing/copies, destruction and cached inline consumers. Verify replacement sources on both sides of a header and more than4GiB apart, palette/mip handling, repeated replacements and cleanup. Do not merely sign-extend the32-bit field, register the bogus address, or skip texture diffs to pass this one allocation layout.
- Runtime remains incomplete at phase45; both probes run the main loading loop to60seconds after the worker exception. Frame900 remains blue. No Mario rendering/menu/gameplay is verified. Evidence prefixes accessory-texture-address and accessory-texture-lookup include build/relink, boot/result/firstchance/dump/frame900. The matching final DLL/PDB/launcher, response and traced source are saved in accessory-texture-lookup-runtime. Status PARTIALLY VERIFIED overall; the replacement-address defect is verified, its fix is pending. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for the host texture-binding implementation.

## 2026-10-14 - full-width texture bindings clear accessory material update

- Added Native/TexturePointers.hpp and binding storage in the existing GPU resource provider. Native J3DTexture::setResTIMG preserves32-byte normalized metadata while retaining full host image/palette pointers separately. Chained replacements capture the resolved source addresses rather than rebasing a32-bit offset. Both source image/palette and destination header must belong to registered native ranges; invalid replacements reject before changing metadata. The Wii/non-Windows setter retains its original path.
- Global GPU-range removal erases bindings for destination headers in the removed range and invalidates aliases whose image/palette owner was released. A released alias throws instead of falling back to a dangling relative address; destination range removal clears the key for safe address reuse. Local independent GpuResources instances do not change global bindings. Source range ownership remains explicit; no bogus address aliases or signed32-bit workaround were introduced.
- Migrated native J3DTevs image/palette command emission, J3DDrawBuffer texture hashing and JUTTexture image/palette initialization to the full-width resolver. Disk/native resource decoders retain their unchanged32-bit file offsets. Added generated J3DTevs and preserved its and draw-buffer transformations in generate-actor-runtime. The hand-adapted JUTTexture provider retains its native allocation/capture logic.
- The full diagnostic now rebuilds/replaces J3DTevs, J3DDrawBuffer, JUTTexture and J3DModelLoader providers. Cached setter audit found one remaining provider (J3DModelLoader); DisplayListMaker is already rebuilt diagnostically. Updated the model-test runner to select matching providers. No SDK class or ResTIMG instance layout was enlarged.
- Actual J3D setter regression PASS using three committed Windows regions at1TiB/2TiB/3TiB: source image/palette addresses above and below destination by1TiB, chained copies, self-copy, metadata/mip retention, zero image offset, no palette, atomic rejection for an unregistered source, intermediate-header removal, source invalidation and destination address reuse. This tests real pointers, not invented dereferenceable addresses or a signed-offset-only case.
- Existing GPU registry suite PASS (snapshot/borrowed/writable ranges, bounded resolution, overlap/stale-address rejection, live writes and generation tracking). Real model/animation suite PASS, including fog blocks, archive/BTI lifetime, matrix/display-list behavior,3600 joint updates and120 transitions. Changed PowerShell scripts parse successfully.
- Full diagnostic build PASS (DLL10122752 bytes /launcher917504 bytes). Fresh WBFS runtime logs IndDummy expected-image=computed-image=0x000002DB424DC5E0 with unchanged file offset0x20, and gets beyond the former unregistered accessory texture. The next stack reaches PlacementInfoOrdered::initPlacement through StageDataHolder::initPlacement, indicating that initPlacementMario returned and ordered object creation began.
- New failure at40.6seconds: recorded C0000005 reading0x190 in MR::getPlacedZoneId (SceneUtil.cpp:380), where getStageDataHolder()->findPlacedStageDataHolder(rIter) returns null before reading mZoneID. Called by PlacementInfoOrdered::initPlacement:96 and GameScene phase45. The process reports exit0 despite the recorded worker access violation; do not interpret that exit as success. Next: inspect the actual queued iterator/table identity, storage lifetime and stage-holder ownership check; do not return a default zone to mask the missing owner.
- Evidence: host-texture-pointer-tests.txt, host-texture-gpu-resource-tests.txt, host-texture-model-tests.txt and host-texture-pointers build/boot/result/firstchance. Matching final DLL/PDB/launcher, response, four rebuilt providers, pointer API/implementation and relevant headers/scripts are saved in host-texture-pointers-runtime. Status PARTIALLY VERIFIED overall. Whole-project estimate remains roughly3.1%, verified playable0%; no visible Mario gameplay or completed GameScene is verified. Sol Medium remains appropriate for the placement iterator/zone ownership failure.

## 2026-10-15 - common/scenario placement queues retain zone ownership

- Previous goal turn made progress: added and ran a persistent PASS/FAIL texture-check launcher. Resumed the remaining single-player startup failure using current source and matching runtime evidence.
- Confirmed an ownership mismatch in the existing native StageDataHolder lookup: ordered placement uses tables retained in _EC (common) and _F4 (scenario), independently normalized from the general mPlacementObjs set. Pointer identity across those decoded copies is intentionally distinct. The original raw-archive address range recognized shared archive bytes, but the newer explicit array lookup omitted these two arrays.
- Added both queue arrays to findPlacedStageDataHolder, preserving row validation and child-zone recursion. Updated generate-stage-data.ps1 to retain the fix. No default zone, name-based alias, or exception suppression was introduced.
- Regression extracts the actual production method into an isolated holder fixture and uses real disc attachments. Pre-fix assertion failed at the common queue ownership check (exit1). Post-fix PASS: common/scenario queues, first/last valid rows, child-zone recursion, invalid/empty iterators, removed/unowned-table rejection, and existing general-placement ownership. All17 FileSelect/object-name tables and1697 rows still match the independent reader, with unchanged archive bytes and bounded/retained table storage.
- Full diagnostic build PASS (DLL10122752 bytes /launcher917504). Fresh WBFS probe passes MR::getPlacedZoneId and reaches actual ordered object initialization. Next observed C++ exception is Unsupported native collision scene object from SceneObjHolder::newEachObj, called by SphereSelectorFunction::registerTarget -> SphereSelectorHandle::init -> PlacementInfoOrdered::initPlacement. The existing SphereSelectorRuntime provider is linked, but its native scene factory entry is absent. Next: connect the original SphereSelector constructor via the existing native factory, rebuild, retry, and inspect further runtime requirements.
- Probe reached the60second limit; no C0000005 access violation recorded, but GameScene worker did not complete. Frame900 remains blue. Existing heap-free warnings remain unresolved. No menu, visible Mario rendering, input or playable campaign is verified.
- Evidence prefix placement-queue-ownership: build/tests/boot/firstchance/stderr/result/frame/dump and readable summary. Matching binaries, response files, current stage provider and changed source/scripts saved under placement-queue-ownership-runtime. DLL SHA256 B30A6CF3C38B3D8E2FC7CFC751913B81B176FC1AF3BE37459A7012A7BAFD8EE0. Status PARTIALLY VERIFIED overall; whole-project planning estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for original runtime integration; no model switch or goal pause recommended.


## 2026-10-15 - original selector factory and game collision camera collection

- Previous goal turn was progress: verified and fixed common/scenario placement table ownership. Revalidated current sources and the saved runtime failure before continuing.
- Connected SceneObj_SphereSelector to the existing original SphereSelector constructor in native_collision_scene.cpp, matching Petari's factory. Full build PASS; real WBFS startup then passed selector setup and reached InvisiblePolygonObj collision initialization. Its camera collection failed because the native wrapper unconditionally required a standalone preview scene.
- Updated the three collision camera collection wrappers: under original-game mode with no active preview, forward init/register/term to the existing CameraDirector, which uses the original GameCameraCreator to create camera parameter chunks. Active preview scenes retain local group storage and existing validation. The RAII abort path clears the original creator's pending code flags/name/zone after failed game collision initialization; it does not commit failed collections.
- New test-camera-collection-dispatch.ps1 extracts actual production dispatch/abort functions plus original GameCameraCreator constructor/init/register/term into a focused recording-holder fixture. PASS forwarding, original collection/deduplication, codes254/255 boundary, failed collection cleanup/retry, and preview isolation. The chunk-holder fixture records calls rather than testing actual CameraParamChunkHolder allocation/lookup; full WBFS startup exercises the integrated production implementation.
- Final full build PASS (DLL10122752 bytes /launcher917504). Second real-disc probe gets beyond the previous camera failure and reaches FileSelector::createFileItems. Next C++ exception is Unsupported native collision scene object for factory id108 (SceneObj_MiiFacePartsHolder), from FileSelector.cpp:293. Next: connect original MiiFacePartsHolder and inspect other linked file-selector factory dependencies, rebuild and retry. No default/fake object or suppressed exception was introduced.
- Both probes ran to60seconds, GameScene phase45 remained incomplete. No C0000005 access violation recorded in the final run; this is not stable gameplay. Visually inspected frame900: solid blue loading display. No visible Mario/menu/campaign is verified. Existing heap cleanup warnings remain outside this fix.
- Evidence prefixes sphere-selector-factory (intermediate build/probe) and game-camera-collection (final build/tests/probe/readable summary). Matching final binaries, response files, generated trace source, native adapter, camera RAII header and test sources saved in game-camera-collection-runtime. Final DLL SHA256 5021233854E35AC3E1F43872830AF312B15E7C558E3979974C193EFF7D00ED82.
- Status PARTIALLY VERIFIED overall. Whole-project rough planning estimate remains3.1%, verified playable0%. Sol Medium remains appropriate for original scene/runtime integration; no model switch or goal pause recommended.


## 2026-10-15 - original Mii face holder reaches SDK heap initialization

- Previous goal turn made progress: integrated SphereSelector and original game collision camera collection; current source/evidence confirmed the next missing factory id108.
- Added SceneObj_MiiFacePartsHolder -> new MiiFacePartsHolder(128) in the native original-game factory, matching Petari. Its cached provider is in the previously refreshed Functor ABI cohort. No substitute object or skipped Mii initialization was used.
- First build failed because the final raw-source response lacked the FaceLib header search path newly required by MiiFacePartsHolder.hpp. Added the existing Petari/libs/RVLFaceLib/include path to that response in test-actor-runtime-dsp-boot-link.ps1. Final full build PASS (DLL10122752 bytes /launcher917504). No separate behavior test for this simple factory mapping; the integrated WBFS probe exercises it.
- Fresh real-disc startup passes the missing factory request and enters MiiFacePartsHolder::init:34 -> RFLInitResAsync:58 -> MEMCreateExpHeapEx:303 -> MEMiInitHeapHead:38. At45.7seconds, C0000005 write to0x90B9B0E0; launcher exits -1073741819. The low target address suggests host-pointer truncation in original MEM expandable-heap helpers. No heap fix has been attempted yet; inspect heapCommon.h GetUIntPtr/RoundUpPtr/RoundDownPtr/AddU32ToPtr and preserve actual alignment for expanded host headers, then audit all cached SDK heap consumers.
- Next milestone: a focused actual SDK expandable-heap regression with a real allocation above4GiB; reproduce failure, preserve full host pointers/alignment, verify allocation/free/containment and rebuild affected providers. Do not force low addresses or bypass FaceLib. Original SDK source paths: Petari/src/RVL_SDK/mem/mem_expHeap.c, mem_heapCommon.c; helper header Petari/libs/RVL_SDK/include/revolution/mem/heapCommon.h. Determine generation/cached object provenance before replacing providers.
- Evidence prefix mii-holder-factory includes final build, boot/firstchance/stderr/result and readable summary. This probe terminated before a fresh frame900 capture; do not treat an older frame as new evidence. Matching final DLL/PDB/launcher/response, traced native adapter and changed source/build script are saved in mii-holder-factory-runtime. DLL SHA256 C39844E3037FBC820C3A6C80D2321EC78EB2D30930484D5C9B4D90B1B111682F.
- Status PARTIALLY VERIFIED overall: build passes, runtime still fails; no playable game/menu/campaign verified. Whole-project estimate remains roughly3.1%, verified playable0%. Sol Medium remains appropriate for the SDK memory boundary; no model switch or goal pause recommended.


## 2026-10-15 - SDK MEM heaps retain full host addresses and alignment

- Previous goal turn was progress: connected the original Mii holder and identified MEMiInitHeapHead write to a truncated address. Revalidated the original SDK helpers: UIntPtr was u32; MEM list GetLink also cast object pointers to u32. Original4byte heap/block alignment is insufficient for64bit pointer-bearing headers.
- Added generate-sdk-mem-host.ps1, deriving isolated header/source overlays from the original three SDK units. UIntPtr is uintptr_t, pointer rounding masks retain full width, pointer ordering returns a sign without truncating a difference, and MEM list links use byte-pointer arithmetic. Public allocation sizes remain32bit and structure layouts remain their existing host layouts.
- Original expandable allocator now aligns heap starts/ends and allocation size/alignment to actual host header alignment. Supports original positive/head and negative/tail requests. Rejects invalid alignments and size rounding overflow. Replaced size+offset fit check with subtraction-based bounds to prevent unsigned wrap. No low-address allocation workaround or alternate allocator.
- Actual legacy SDK C regression uses a real VirtualAlloc region at1TiB. Original mode prints FAIL SDK heap pointer helpers truncate a real address above4GiB before unsafe heap access. Corrected mode PASS: misaligned input buffer, alignments4/8/16/32/64/256, both directions, zero fill, split/coalesce, nested/grandchild/sibling root lists, complete exhaustion/free/reuse, tiny heap and invalid/oversized requests. Tests use single-thread mutex stubs; they do not verify concurrent allocator use. Fixture is C (src/sdk_mem_heap_tests.c), matching SDK build language.
- Added build-sdk-mem-host.ps1. Full diagnostic refreshes/replaces exactly mem_expHeap.obj, mem_heapCommon.obj and mem_list.obj from the original rfl-original provider set. Updated build-rfl-original.ps1 to generate/use the same overlays for reproducibility. All14 original FaceLib units plus3 MEM units and runtime ABI helper rebuild PASS.
- Full native diagnostic build PASS (DLL10122752 bytes /launcher917504). Rebuilt/relinked final three MEM providers after adding oversized-request protection, then probed that DLL. Fresh WBFS probe reaches60.6seconds with no C0000005 recorded; the old MEMiInitHeapHead crash no longer occurs. GameScene phase45 still incomplete. Dump candidate return addresses include RFLInitResAsync:97 (database boot return/error cleanup invoking RFLExit), beyond original heap initialization. Do not call this a completed FaceLib init or game boot. Next: trace RFLiBootLoadAsync return/status and RFLExit/RFLWaitAsync cleanup wait, with matched thread stack evidence and native NAND callbacks. Existing heap-free warnings remain unrelated/unresolved.
- Evidence prefix sdk-mem-host: full build, final relink, corrected tests, FaceLib rebuild, startup traces/result/frame/dump, dump candidate scan/symbols and readable summary. Matching final DLL/PDB/launcher/response, generated MEM sources/header/objects and build/generation/test scripts saved in sdk-mem-host-runtime. DLL SHA256 69895D7E077CF11923FEB9201A8252350BB5F7D49936F6FA3E55C778B9CB33EF. Thread scan is not a debugger-unwound call stack.
- Status PARTIALLY VERIFIED overall. Whole-project rough planning estimate remains3.1%, verified playable0%. Sol Medium remains appropriate for FaceLib/NAND startup diagnosis; no model switch or goal pause recommended.


## 2026-10-15 - FaceLib middle database storage no longer corrupts busy state

- Previous goal turn was progress: repaired SDK heap pointers/alignment. Revalidated the remaining FaceLib wait using current source and saved matching dump evidence.
- Added optional -DiagnosticBootTrace to build-rfl-original.ps1. Bounded status/callback traces show RFL boot returned Fatal5 with working10, lastErrCode0, reason0, before any NAND open. RFLExit then waited forever on this corrupted flag. The earlier stack-based suggestion of a generic database/cleanup wait was insufficient; this trace identifies pre-boot memory corruption.
- Found public RFLMiddleDB dummy[0x18] while host RFLiMiddleDB is40bytes. RFLiInitCtrlBuf initializes its embedded hiddenMDB with size10; the internal initializer's size field overwrote the following RFLiManager.working with10. Actual initializer regression with original headers reproduces public24/internal40, first guard-byte overwrite and manager-working10. Corrected overlay wrapper reserves40 aligned bytes via a pointer-aligned union. Regression PASS surrounding guards, actual manager working/error/reason preservation, full data pointer and data-buffer initialization.
- The change is generated in the existing isolated FaceLib header overlay; original Petari files are unchanged. Added compile-time size/alignment guards to the internal overlay header. All14 original FaceLib units rebuilt consistently. Source audit of game-side RFLMiddleDB usage found MiiFaceRecipe only carries/forwards pointers, with no object allocation, embedded value, stride or sizeof dependency. No other game-side internal manager consumers found.
- Final native full relink PASS (DLL10123264 bytes; launcher917504). Added the generated FaceLib include overlay before its original header path in the diagnostic response. Full diagnostic script now refreshes FaceLib providers with the same generator/diagnostic flag instead of retaining stale objects. Changed PowerShell scripts parse successfully. The new refresh invocation was syntax-checked; equivalent FaceLib rebuild and full relink were executed directly in this task.
- Fresh WBFS startup confirms valid boot status Busy6, working1, last6, reason0; native NAND opens /shared2/menu/FaceLib/RFL_DB.dat, returns NOEXISTS(-12), and invokes the FaceLib callback. The false-busy wait is cleared. At47.9seconds a new C0000005 occurs in RFLiLoadResourceHeaderAsync:199 (inlined parseOnmemoryRes_), called by bootloadDB2Res_ on the NAND callback thread. Source reads cached RFL_Res.dat version/section offsets directly as host u16/u32. Next: inspect real resource bytes/extent and normalize/bounds-check cached resource header/length readers, preserving pixel/model payloads. Do not skip resource loading or treat missing database as fatal.
- Evidence prefixes rfl-boot-status (diagnosis) and rfl-middle-storage (final build/relink, original/corrected regression reports, startup traces/result and readable summary). Final probe terminated before fresh frame900 capture; no new visual/menu/gameplay proof. Existing unrelated heap-free warnings remain.
- Matching final DLL/PDB/launcher/response,14 FaceLib C objects, relevant generated headers/traced sources and changed scripts are saved under rfl-middle-storage-runtime. DLL SHA256 A040527FFC3F85CD69E068606A86010D6D75E96DFB76E6B88D029D06C37FC650. Status PARTIALLY VERIFIED overall; whole-project rough estimate3.1%, verified playable0%. Sol Medium remains appropriate; no model switch or goal pause recommended.


## 2026-10-15 - cached FaceLib resource sections decode with bounded host reads

- Previous goal turn made progress: corrected middle-database opaque storage and identified the cached resource-header AV. Inspected actual MiiFaceDatabase.arc/rfl_res.dat (case-sensitive archive fixture filename):686372bytes, big-endian section count18, version0x039D, first section at0x4C. Direct host u32 section reads explain the former invalid address.
- Added C-compatible Native/RflArchive.h. Decodes section metadata and file spans with explicit big-endian byte reads. Validates header extent/count, section ordering/extents, count+sentinel table extent, initial offset, monotonic file spans, section boundaries and maximum stored file size. All arithmetic is bounded before pointer access. Header publication is atomic on failure; cached payloads remain unmodified.
- Added adapt-rfl-loader.ps1 to transform the actual original RFL_NANDLoader source. Cached parser populates original loader metadata from validated decoded header; cached length/copy functions resolve bounded spans. Invalid headers set the original broken-resource flag and Loadfail instead of publishing invalid metadata or success. Archive index bounds are checked before original loader-array reads. The uncached NAND resource path and internal shape/texture payload structures remain unconverted and are not claimed as verified.
- Integrated adaptation/header copying in build-rfl-original.ps1 so regeneration retains the change. Initial C build attempted the broad native/include path, which exposed C++-only platform headers; corrected by copying just the standalone C decoder into the existing isolated FaceLib header overlay. Final all14 original FaceLib units +3 MEM units +ABI helper compile PASS. Full native relink PASS (DLL10124288 bytes). Changed PowerShell scripts parse successfully.
- Real WBFS regression PASS across all18 sections/472 files and684257 payload bytes against an independent raw-byte reader; verifies immutable bytes, metadata, every file location/length and payload comparison. Rejects all header lengths0..75, wrong section count, out-of-range/header-overlapping section pointers, excessive file count, nonzero initial offset, descending/out-of-section file offsets, invalid maximum size, invalid section/file indices and null data. Rejected header does not change output metadata. The test exercises the shared production decoder; integrated runtime exercises transformed original cached functions.
- Fresh startup probe reaches FaceLib RFL wait status0/working0/last0 after the expected missing-database callback, clearing the previous header AV. Ordered placement now reaches MiiSelectIcon::createFaceImageObj -> MiiFaceIcon constructor -> MR::registerMiiFaceIcon. Next C++ exception is unsupported native scene factory id109, SceneObj_MiiFaceIconHolder. Original factory constructor is new MiiFaceIconHolder(16, "Miiアイコン保持管理"). Next: connect that original provider and retry file-selection startup.
- Probe reached60.6second limit, with GameScene phase45 incomplete. No C0000005 recorded in final trace, but this is not stable gameplay. Frame900 remains the pre-game blue diagnostic capture; no visible Mario/menu/campaign verified. Existing unrelated heap-free warnings remain.
- Evidence prefix rfl-cached-archive: build/relink/tests, startup logs/result/frame/dump, readable summary. Matching final DLL/PDB/launcher/response,14 FaceLib objects, adapted original loader, standalone decoder and generation/test scripts saved in rfl-cached-archive-runtime. DLL SHA256 2E2EF3B99542E2D067DB828462CF6E05BB26A14A816B2D44AC89E22887E59F00. Status PARTIALLY VERIFIED overall; whole-project rough estimate3.1%, verified playable0%. Sol Medium remains appropriate; no model switch or goal pause recommended.


## 2026-10-15 - Mii icon holder and heap-owned dynamic texture mappings

- Previous goal turn made progress: cached FaceLib resource decoding passes and startup reached missing scene factory id109. Revalidated current original holder constructor and saved evidence.
- Connected SceneObj_MiiFaceIconHolder -> original MiiFaceIconHolder(16,"Miiアイコン保持管理") in the native factory. Its cached callback provider is in the previously refreshed ABI cohort. Full build PASS. First WBFS probe then entered MiiSelectIcon::createFaceImageObj and threw unregistered GPU resource from GXInitTexObj via JUTTexture/MR::createLytTexMap: the runtime-created image buffer had never been mapped.
- Added Native/HeapGpuRange.hpp: a JKRDisposer allocated in the actual buffer-owning heap registers initialized bytes as a writable GPU range and unregisters at heap teardown. Rejects null/overflow/unowned/cross-heap extents. CPU changes are refreshed via the existing cache-flush model; GPU writes update host bytes. No snapshot is falsely described as automatically reflecting arbitrary CPU writes.
- Full diagnostic derives a fresh original MiiFaceIcon.cpp provider and appends mapping after complete host ResTIMG/header initialization, preserving existing allocation, zeroing, icon pixel generation and class layout. Replaces exact cached MiiFaceIcon.obj in the response. No byte-order conversion is applied to this host-created texture, and no unsupported texture/GUI object is substituted.
- Extended existing real model/heap regression: PASS child-heap mapping, zero pixels, CPU refresh, GPU writes, duplicate registration rejection without disturbing the existing mapping, owning-heap teardown/stale-address rejection and unowned-stack rejection. Existing real Mario model/BTI/fog/animation suite PASS, including3600 joint updates and120 pose transitions. Full diagnostic build PASS (DLL10125312 bytes /launcher917504).
- Second WBFS probe passes Mii icon creation/texture initialization and reaches the final FileSelector::init step, createMiiFont. At48.5seconds C0000005 read0 in FileSelector::createMiiFont:362 (mFont->SetResource(pArchive->getResource("/MiiFont26.brfnt"))). Next: distinguish null archive/resource lookup from font internals, check MiiFont.arc request/mount lifetime and native resource-font normalization. Existing test-archive-fonts.ps1, test-resource-font-port.ps1 and compile-native-font-provider.ps1 may be relevant; do not assume the cause or skip font creation.
- Evidence prefixes mii-icon-holder (intermediate build/probe) and mii-native-image (final build, model tests, startup traces/result/readable summary). Final process exits -1073741819; no fresh frame900 was captured before termination. GameScene phase45 remains incomplete, no visible menu/Mario/campaign verified. Existing unrelated heap-free warnings remain.
- Matching final DLL/PDB/launcher/response, fresh Mii provider source/object, traced factory and changed helper/test/build sources saved in mii-native-image-runtime. DLL SHA256 3CE039E668DD13BC8E368AE05C8E0F3F9604658ABAF4A776400D5D882C5071D9. Status PARTIALLY VERIFIED overall; whole-project rough planning estimate3.1%, verified playable0%. Sol Medium remains appropriate for remaining font/startup integration; no model switch or goal pause recommended.


## 2026-10-15 - USA-disc Mii-name font completes file-selector placement

- Previous goal turn made progress: Mii icon holder/image mappings passed, runtime reached a null read in FileSelector::createMiiFont. Revalidated the exact cached instruction: offset0x3B reads the returned archive object's vtable from null, before SetResource. Disc inventory contains /LayoutData/Font.arc and no MiiFont archive; Font.arc has exactly cinema/menu/message/number/picture fonts. Original NameObjFactory lists MiiFont but request tracing confirms object/layout file existencefalse and receivearchive=null. This is a disc/decomp resource-layout mismatch, not a proven BRFNT parser defect.
- Extended the existing NativeGameFontBackend with a Mii-name font service. NativeDiscFontBackend prefers a language-specific/separate MiiFont archive where present; for the supplied USA disc it creates an independent ResFont from Font.arc/messagefont26.brfnt. Uses existing bounded registration/normalization and backend-owned lifetime, without aliasing the campaign font object or mutating shared font settings. The separate-archive branch is not verified on another-region disc.
- Full diagnostic derives a refreshed FileSelector provider from its existing MapRideCompat source, replacing the direct missing-archive load with nativeLoadMiiNameFont while preserving alternate-character selection and recursive binding to all three name displays. Replaces FileSelector after the cached callback-ABI cohort mapping, so the fresh provider uses the current ABI. Added bounded MiiFont request/receive diagnostics through a fresh FileUtil provider. No font/menu initialization is skipped.
- Extended existing real archive-font regression: PASS independent Mii-name font, expected Mario/Luigi/digit/question-mark glyphs, matching message-font height, repeated service reuse and glyph access after archive release. Existing five campaign font normalization/lifetime checks also PASS. Full native build PASS (DLL10128896 bytes /launcher917504); build script syntax PASS.
- First final WBFS probe failed at5.6seconds in Native::GpuResources::write:94 -> NativeD3dXfbCopy -> main display flush, null write in snapshot memcpy. This occurs before file selection and remains unresolved; possible concurrent range mutation needs evidence rather than a speculative lock patch. GPU registry currently documents serial access, while runtime loads resources on a worker. Keep this intermittent fault visible; do not equate a later successful startup segment with stable rendering.
- Retried the exact same binary once. It completes GameScene init phase45 (all ordered placement including FileSelector::init/createMiiFont) and phase46. New failure at37.6seconds in phase47: C0000005 read0xA in AnmPlayerBase::start (generated/AnmPlayer.cpp:33), called by ModelManager::startBtk -> StarPiece::init:161 -> MR::createStarPiece -> GameScene::init. Next: inspect the actual requested StarPiece BTK resource and native player/header state; preserve missing-resource errors and do not skip the animation. Font startup correction is integration-verified, overall game remains incomplete.
- Evidence prefixes mii-font-archive-trace (diagnosis), mii-native-font (first final build/probe/tests) and mii-native-font-retry (same-binary retry reaching phase47). No fresh frame900 capture before termination; no visible working menu/Mario/gameplay verified. Existing heap-free warnings also remain.
- Matching final DLL/PDB/launcher/response, refreshed FileSelector and traced FileUtil sources/objects, font API/backend/test sources and full build script saved in mii-native-font-runtime. DLL SHA256 2E9BA6FFDB970C0D991429280D96FE14288285039D0B827EEA71215BAF42026F. Status PARTIALLY VERIFIED overall; rough project estimate remains3.1%, verified playable0%. Sol Medium remains appropriate for animation resource diagnosis; no model switch or goal pause recommended.


## 2026-10-15 - BTK decoder completes phase47; bounded camera table reader follows

- Completed native_texture_srt_animation.hpp and ResourceHolder BTK integration, preserved by generate-actor-runtime.ps1. Primary/post tracks, values, names, IDs, centers and matrix slots are owned and byte-order decoded for original J3DAnmTextureSRTKey evaluation. Real Gift checks compare original evaluator against independent curves at frames0/.5/5/end (16 float components plus rotations), material remapping, post metadata, source-release lifetime and malformed inputs. Existing3600-joint-update/120-transition model suite passes.
- Expanded real-data audit to all available stationed archives generated from StationedFileInfo.cpp:34 BTKs pass. AstroDomeEntranceMachine/revival.btk advertises4 omitted trailing padding bytes in its final block; parser permits exactly this discrepancy while bounding every reference to actual bytes. Test proves a referenced translation table requiring those absent bytes still rejects. Final BTK build PASS (DLL10139136 bytes). Matching checkpoint star-piece-btk-final-runtime; SHA256 AA34E79B140127CFE03018162F240A22B3D6530AA1B453486546807812F108FC.
-60second probe reached phase47, dump candidates were beyond startBtk in StarPiece::makeActorDead. Probe optional duration cap changed60->180sec, default40 unchanged, to permit bounded extended verification. Same-binary120sec-limit probe terminated at48.7seconds after phase47 returned, proving all pooled Star Piece initialization completed. New phase48 AV: JMapInfo::searchItemInfo -> DotCamReaderInBin -> CameraParamChunkHolder::loadFile/loadCameraParameters -> CameraDirector::closeCreatingCameraChunk. No gameplay/menu completed. Known intermittent GPU display-write fault remains open.
- Evidence prefixes star-piece-btk (initial rejection), star-piece-btk-final (build/tests/probe/dump/symbols), star-piece-btk-extended (phase48 AV). Test report star-piece-btk-model-tests.txt. Changed sources/test runner/stationed inventory saved in checkpoint. Overall PARTIALLY VERIFIED, rough planning estimate3.1%, verified playable0%.
- Camera follow-up in progress: original DotCamReaderInBin uses raw JMapInfo::attach; caller has actual camera file size. Added generate-dotcam-reader.ps1 creating native header/source plus refreshed CameraParamChunkHolder call passing signed extent. Reader validates size, uses existing owned attachNative, preserves missing-version default0/empty-table behavior, and owns decoded values/strings. Both providers must be rebuilt because embedded native JMapInfo has expanded ownership storage; other callers use unchanged DotCamReader virtual interface.
- test-dotcam-reader.ps1 PASS actual FileSelect camera data:8rows/256cells/24vectors against independent reader, immutable source, archive-release lifetime, iteration termination and truncated/null/negative extent rejection. Initial test incorrectly expected stripping an unused trailing byte to reject; corrected test cuts into the referenced records, preserving valid padding handling. Full runtime build/probe is next.


### Visible checks launcher (2026-10-15)
Added root Run native checks.cmd for double-click use. It pauses by default, records separate camera and animation exit codes, and saves native/build/visible-check-results/RESULT.txt plus logs. Verified via --no-pause: both compiled checks PASS, overall exit 0. This is resource/animation verification only; startup and gameplay remain unverified. Default pause branch reviewed; interactive window appearance not inspected.



### Camera scene lifetime correction (2026-10-15)
PARTIALLY VERIFIED - Camera loading startup milestone (2026-10-15)

Changed: decoded camera tables are retained by the scene heap, which is created before scene initialization and destroyed with the scene. The previous ownership lookup threw "Camera table has no native heap owner" and prevented camera initialization from finishing.

Build: full native DLL and launcher link passed (DLL 10,139,648 bytes).
Tests: camera parser passed 8 actual FileSelect rows / 256 cells / 24 vectors, immutable-source and truncated-input checks. Original model/animation regression passed, including heap-bound camera-string lifetime.
Runtime: camera-scene-owner probe passed GameScene init phases 48 through 54, then crashed in DrawBuffer::sortShapeDrawer at original DrawBuffer.cpp:292. Process exit -1073741819 (invalid memory access), after 35 seconds. This is NOT a playable game or stable startup.

Next investigation: native_model_resource.hpp currently sets mUniqueMatNum to all material entries and leaves factory material diff flags at zero. Original J3DModelLoader::readPatchedMaterial assigns unique count from factory.countUniqueMaterials() and diff flags from material remap IDs. DrawBuffer groups materials by diff flag and expects that group count to match mUniqueMatNum. Verify this mismatch with a real-model regression, then preserve original grouping behavior; do not skip empty drawers.

Known separate issue remains: intermittent GPU resource write fault recorded in an earlier probe; not resolved by this change.

Matching runtime saved: startup-verification-20261014/camera-scene-owner-runtime
DLL SHA256: C1D19AC0E426AB5AC7D208C934CF6F1084162BB28C71A8E04D01FD6539B18092
Recommended next model: Sol Medium for native rendering integration/debugging.
Project planning estimate remains roughly 3 percent; gameplay completion verified: 0 percent. This is an estimate, not a measured completion score.



### Original material grouping restored (2026-10-15)
PARTIALLY VERIFIED - Original material grouping restored (2026-10-15)

Changed: NativeModelResource now retains factory.countUniqueMaterials() and assigns material grouping identifiers from the original MAT3 remap IDs, following J3DModelLoader::readPatchedMaterial. This replaces an incorrect total-entry count and default-zero grouping identifiers. No null draw-table entries were skipped.

Regression: BEFORE fix, actual Mario model failed the authored unique group count assertion (process exit 3). AFTER fix, suite exit 0: Mario 9 entries / 7 groups, StarPiece 1 / 1, shared-material variant 9 / 6; pairwise grouping identities match independent source MAT3 remaps. Existing camera lifetime, 34 BTKs, original joint animation and model checks passed.
Build: full native DLL and launcher link passed, DLL 10,140,160 bytes.
Runtime: material-groups probe completed all 54 GameScene initialization steps AND draw buffer actor allocation, loader request cleanup and rest-memory check. The previous DrawBuffer::sortShapeDrawer invalid-memory crash did not recur in this probe. Stopped at the 120-second diagnostic limit; main loop still waiting for scene startup to finish.
Frame 900 was captured and visually inspected: plain blue area with black bars; no gameplay. Frame capture does not establish playable rendering.

Next: investigate why scene initialization completion does not transition into gameplay. Dump candidate stack addresses include FunctionAsyncExecutorThread::run, OSReceiveMessage and D3D completion; these are scanned stack candidates, not an unwound stack, and do not establish a deadlock cause. Add focused callback/commit/completion diagnostics if needed. No additional speculative runtime fixes were made.
Separate intermittent GPU write fault remains unresolved.

Matching runtime: material-groups-runtime
DLL SHA256: 83478297BE3BD86A14344BF8FBFD57B0C2F3BFB4E4DC18BCB6A52732B44E16E2
Evidence: material-groups-before.txt, material-groups-after.txt, material-groups-build.txt, material-groups.result.txt, material-groups.boot.log, material-groups.firstchance.log, material-groups-dump.txt, material-groups-symbols.txt, material-groups-frame900.bmp.
Recommended next model: Sol Medium for scene transition and runtime debugging.
Overall project estimate remains approximately 3 percent (rough planning estimate); gameplay verified: 0 percent. Goal remains active.



### J3D packet writer restoration (2026-10-15)
PARTIALLY VERIFIED - J3D packet writer restoration (2026-10-15)

New evidence: material-groups.boot.log contains "Async GX job lost its command writer" after scene initialization returns. This is an explicit worker failure, not proof of a graphics completion deadlock. Focused callback/phase writer diagnostics added to full build script show actor placement phase 45 changes the surrounding writer.

Fix: J3DDisplayListObj::beginDL now saves the previous thread-local writer; endDL and endPatch restore it instead of setting null. Added generate-j3d-packet.ps1, retained by generate-actor-runtime.ps1. Full runtime build explicitly compiles/replaces the cached packet provider so this fix is actually linked.

Regression BEFORE: original list build failed outer writer preservation assertion (exit 3).
Regression AFTER: list/patch preserve the exact outer command bytes and private list isolation, restore initially empty writer, full model/animation suite exit 0. Concurrent writer / async command tests also exit 0.
Full DLL/launcher build passed: 10,146,816-byte DLL.

Runtime LIMITATION: 90-second packet-writer probe still fails AsyncGxCommands::commit. Phase 44 current writer 00000041581FFB10; phase 45 changes it to stack pointer 00000041581FF440, retained through phase 54 and scene callback return. Before the packet fix, phase 45 ended at null. Therefore the packet bug was real but another private writer still escapes during actor placement. Scene completion remains unverified and no gameplay is playable. Do not report the handoff fixed.
Next: identify the remaining writer-setting caller inside SceneFunction::startActorPlacement, using bounded caller/stack diagnostics at writer switches (or narrow initialization traces). Inspect original/generated caller and actual linked provider before editing. Avoid merely restoring at the outer job boundary, which could hide writes through expired local storage. Known separate GPU write race/fault remains unresolved.

Matching runtime: packet-writer-runtime
DLL SHA256: 94C36A0A6B15AB2E96D71BA06972EB4259364DAA02F1DEE2CB54378137FBB4DA
Evidence: writer-handoff-build.txt and probe logs, packet-writer-before.txt, packet-writer-after.txt, packet-writer-thread-tests.txt, packet-writer-build.txt and packet-writer probe logs/dump.
Recommended next model: Sol Medium for remaining native graphics writer debugging.
Project estimate remains roughly 3 percent, planning estimate only; gameplay verified 0 percent. Goal active.



### Player placement writer escalation checkpoint (2026-10-15)
PARTIALLY VERIFIED - Player placement writer investigation (2026-10-15)

Evidence narrowed: selector-writer probe shows all FileSelector creation calls preserve their incoming writer; incoming writer is already wrong. placement-writer probe shows the player actor constructor preserves the writer, but obj->init(iter) changes it. Subsequent placement collections preserve that wrong pointer. This localizes the remaining corruption to Mario/player initialization, not file-selector UI creation.

Change: CollisionShadow::createDL selects a stack-local GDLObj without restoring the previous writer. Added Native::GDCurrentScope in generated MarioShadow.cpp and generate-mario-runtime.ps1 to retain the adaptation. Full diagnostic explicitly compiles MarioShadow-restored-writer.obj and replaces the cached provider. Exact linked provider checked.

Build: PASS full native DLL/launcher link, DLL 10,151,424 bytes.
Regressions: original model/animation suite exit 0 and concurrent/async writer suite exit 0. These suites do not directly exercise CollisionShadow::createDL; its runtime integration remains unverified.
Runtime: shadow-writer probe still fails AsyncGxCommands::commit with "Async GX job lost its command writer". Player init changes writer from 0000002A9C5FFC50 to 0000002A9C5FF480; callback returns the latter pointer. Probe stopped at 90.7 seconds. No gameplay. Scope correction did NOT resolve the remaining job handoff failure.

Escalation checkpoint: Two focused writer corrections have now been attempted: J3D packet end restores previous writer (standalone fail-before/pass-after) and collision-shadow private list scope (build verified). The same runtime handoff failure persists. Stop speculative fixes per user rules. Recommend Sol High to trace every writer switch during actual Mario/player init, identify the remaining local writer and its original/generated source plus linked provider. Other private-list builders exist (e.g. MarioActor::createTextureDL and MarioActorSpecialDraw); their involvement in this startup path has NOT been established. Do not guess or broadly wrap the outer initializer to hide escaped local storage.

Matching runtime: shadow-writer-runtime
DLL SHA256: 471D6C74ACCA60273D645DAF3DDF7F1C040C1FC51B5E04BA9F2D11B7C14D4E5A
Evidence prefixes: selector-writer, placement-writer, shadow-writer. Report: SHADOW-WRITER-RESULT.txt.
Overall project estimate remains roughly 3 percent (rough planning estimate), gameplay verified 0 percent. Full port remains incomplete. Goal remains active; no pause or completion claimed.



### Player startup writers resolved (2026-10-15)
PARTIALLY VERIFIED - Player startup writer leaks resolved (2026-10-15)

User confirmed switch to Sol High and authorized resume.
Evidence: refreshed actual linked MarioActorDraw / MarioActorSpecialDraw / J3DModelX providers with bounded writer-switch tracing. player-writer-switches probe identifies createTextureDL as first leaked stack writer, then createRainbowDL as final leaked stack writer. J3DModelX correctly restores its caller writer.

Changes: Native::GDCurrentScope now restores previous writer in createTextureDL and createRainbowDL. First verification passed player init with identical before/after writer, completed all 54 scene-init phases, returned async callback, and advanced Game scene initialize state to End (6). It then exposed another writer leak in updateLightDL during first frame; fixed that and audited/fixed corresponding updateAlphaDL, updateSimpleAlphaDL and updateReflectAlphaDL builders. Adaptation is retained by BOTH generate-mario-runtime.ps1 and generate-native-system-adapters.ps1 through adapt-player-private-writers.ps1. Adapter verified idempotent. Source commands and allocations retained.

Build: PASS full DLL/launcher link (DLL 10,153,472 bytes).
Tests: original model/animation regressions exit 0; concurrent/private/async writer regressions exit 0. These are regression checks; runtime trace supplies the player integration evidence.
Final runtime player-frame-writers: scene completion state 6 and first GameScene draw reached. Previous async writer-loss and display-list storage errors absent. Probe caught a NEW error at 36.3 seconds: GXCopyTex requires active native render state. Owned launcher stopped and dump saved. This proves progress past the former writer blockers, not stable or playable gameplay.

Next concrete milestone: connect GXCopyTex to native live game render state. Exact failing path: GameScene::draw3D -> SceneFunction::executeDrawSilhouetteAndFillShadow -> MR::fillSilhouetteColor -> MR::captureScreenAlpha -> JUTTexture::capture -> gx_texture_copy_port.cpp:14. Inspect copy-state binding/lifetime and existing D3D copy pipeline; do not skip silhouette capture or substitute blank texture. Preserve GPU writable-resource ownership and original copy dimensions/format/clear behavior. Known intermittent GPU resource write fault remains unresolved.

Matching runtime: player-frame-writers-runtime
DLL SHA256: E8B765E0B8A922471369519659D1B2A0A87A76B3CEC1F47E9B3ABDF701B3489F
Reports/log prefixes: player-writer-switches, player-private-writers, player-frame-writers.
Recommended next model: Sol High for native rendering/copy integration. Switching back to Luna is not yet recommended for this runtime work.
Overall project estimate remains roughly 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent. Goal active.



### Live texture-copy binding (2026-10-15)
PARTIALLY VERIFIED - Live game texture-copy binding (2026-10-15)

Changed: GameSystem frameLoop now binds TextureCopyBinding to the same live GxCommandState and GpuResources used by display copying. generate-native-game-system.ps1 retains this; regeneration to a separate test output verified exactly one frame binding. GXCopyTex now notifies the existing command observer before and after emission, so unflushed render settings are captured and temporary clear-copy state is restored consistently.

D3D host regression added: change depth/blend/pixel registers in the pending command writer, copy red EFB pixels into an owned writable RGB565 texture, verify exact pixel bytes and restored register state. BEFORE synchronization fix: assertion failure / exit -1073740791. AFTER: exit 0 on D3D WARP. Original RGB565 render/capture roundtrip also exit 0 (test script now links required display-copy providers).
Build: PASS full DLL/launcher link, DLL 10,153,984 bytes. Actual source gx_texture_copy_port.cpp is compiled directly in the runtime response; generated GameSystem compiled fresh with frame binding. Capture frame changed to 1800 for future post-startup visuals; no new frame captured because runtime exits earlier.

Runtime texture-copy-live: passed original missing GXCopyTex binding failure and advanced into normal opaque drawing. New error at 36.4 seconds: "GPU texture resource is not registered: host=000001527CD34380". Precise first-chance stack: GpuResources::byteAddress -> GXCallDisplayList -> DrawBufferShapeDrawer::draw, DrawBuffer.cpp:59 (shape packet user data callDL) -> DrawBuffer::drawOpa -> normal opaque scene draw. This is a private display-list registration/ownership failure, not proof of a capture destination failure. Owned launcher stopped; not playable.

Next: inspect generated ShapePacketUserData::init display-list allocation and actual linked provider. It allocates a private JKR heap block and retains bytes but appears not to register that list with GpuResources before GXCallDisplayList. Use existing HeapGpuRange lifetime pattern or equivalent owning registration; preserve CPU updates and unregister on actual owning heap teardown. Add/use lifecycle regression and fresh provider link. Do not skip the list. Also inspect required ScreenAlphaCapture GX_CTF_A8 backend encoding after this: current NativeD3dRgb565Copy handles RGB565 only, so alpha8 may become a later blocker; not yet observed as the runtime failure. Separate intermittent GPU resource write issue remains unresolved.

Matching runtime: texture-copy-live-runtime
DLL SHA256: 254814D3058A316106E017E7975B241966603ADD7AC20EB2E595823DBB6B15A1
Evidence prefixes: texture-copy-live-before/after/capture-tests/build, texture-copy-live probe logs/dump.
Recommended next model: Sol High for rendering resource ownership/integration. No Luna downgrade yet for this task.
Project estimate remains approximately 3 percent, rough planning estimate only; playable gameplay verified 0 percent. Goal remains active.



### Allocated J3D list ownership (2026-10-15)
PARTIALLY VERIFIED - Original allocated J3D list ownership (2026-10-15)

Correction to prior diagnosis: exact DrawBuffer.cpp line 59 calls packet->mpDisplayListObj->callDL(), not ShapePacketUserData::callDL(). Existing generated ShapePacketUserData already registers its list; its linked cached object also references GPU registration. No speculative changes were made to that component.

Changed: generate-j3d-packet.ps1 registers heap-allocated single/double original J3DDisplayListObj buffers using existing HeapGpuRange lifetime. Converted second buffer is registered only when its first buffer is owned by HeapGpuRange, preserving separately managed NativeMaterialDisplayList ownership. HeapGpuRange gains a mutex-protected ownership query set, removed by the actual heap disposer. endDL/endPatch refresh registered command snapshots after CPU edits. Existing writer restoration preserved. Explicit setSingleDisplayList borrowed pointers remain caller-owned.

Regression BEFORE: original newDisplayList buffer address failed GPU lookup / process exit 3.
Regression AFTER: full original model/animation suite exit 0, including allocated single/double list registration, exact edited snapshot bytes, single-to-double conversion, heap-teardown GPU address removal; existing heap image bindings/camera lifetime checks also pass.
Full native DLL/launcher build PASS: DLL 10,155,520 bytes.
Runtime allocated-list: scene init completed, and original opaque drawing passed the prior unregistered per-shape display-list call. New failure at 50.5 seconds: GPU texture resource is not registered: host=000001F068E475E0. Exact stack is now GpuResources::byteAddress -> GDSetArray (generated GDGeometry.cpp:129) -> J3DShape::drawFast (generated J3DShape.cpp:275) -> DrawBufferShapeDrawer::draw. This is a vertex-array registration/ownership issue, distinct from the fixed display-list buffer. Generic GPU error text says texture even when resource is geometry. No gameplay; diagnostic stopped and matching dump saved.

Next: identify which array attribute and actual model-owned vertex buffer is passed at J3DShape::drawFast:275; inspect native/original J3DVertexBuffer dynamic/deformed arrays and source J3DSys current position/normal arrays. Add narrowly targeted pointer/attribute diagnostics and retain writable heap ownership plus refresh when CPU animation updates them. Do not register arbitrary unknown pointers at GDSetArray or substitute the static source array. Pending later: screen alpha8 copy encoding (not yet the observed runtime blocker). Known intermittent GPU resource write fault remains unresolved.

Matching runtime: allocated-list-runtime
DLL SHA256: 62CDB9DADEE9E0E47813BA765C07E8F4F33C90D4512DE27CA153B371B7C2ACD8
Logs: allocated-list-before.txt, allocated-list-after.txt, allocated-list-build.txt, allocated-list probe outputs/dump.
Recommended next model: Sol High for native vertex-array rendering ownership. No Luna downgrade recommended for this remaining integration work.
Project estimate remains roughly 3 percent (planning estimate only); playable gameplay verified 0 percent. Goal active.



### GPU registry synchronization and matrix-array diagnosis (2026-10-15)
PARTIALLY VERIFIED - GPU registry synchronization and draw-array diagnosis (2026-10-15)

Initial vertex-array-owner probe crashed at 2.4 seconds in GpuResources::write:94, memcpy snapshot destination null, through D3dXfbCopy. This reproduces the previously documented concurrent registration/write failure. GpuResources ranges is a vector accessed by main rendering and background asset registration with no synchronization; vector movement can invalidate a Range reference during write.

Changed: GpuResources metadata operations now share a recursive mutex in gpu_resources.cpp (no class layout change). Texture header alias operations use the SAME mutex, avoiding reversed lock ordering with removal/lookup. generation() is now an out-of-line serialized read. Native-word registration holds the lock across registration and endian refresh. Returned byte-span ownership/lifetimes remain the caller's responsibility; this does not establish complete renderer thread safety.

Tests: new test-gpu-registry-threads.ps1 passed 4096 asset registrations/removals concurrently with 2000 64-KiB framebuffer writes, stable synthetic addresses, monotonic generations and exact CPU/snapshot bytes. Existing 1-TiB texture pointer regressions exit 0; full original model/animation/lifecycle suite exit 0.
Full native DLL/launcher build PASS: DLL 10,158,080 bytes.
Real vertex-array-serialized probe reached scene drawing at 45.4 seconds without the early write crash, then caught the original missing-array error. One probe is NOT proof of overall startup stability or complete resolution of every resource race.

Precise next blocker: the failed array is GX_POS_MTX_ARRAY (attribute 0x15), stride 0x30 (sizeof Mtx), pointer 00000218AB0A75E0. Diagnosis from native DLL instructions at RVA 0xDE786: ECX=0x15, R8B=0x30, GDSetArray call immediately after storing modelDrawMtx. Source J3DSys.hpp:119-126 setModelDrawMtx/setModelNrmMtx call GXSetArray for matrix buffers. The original J3DMtxBuffer::createDoubleDrawMtx allocations are not GPU-registered in the live original J3DModel runtime. Added loadVtxArray diagnostics do not fire because position/normal/color vertex arrays are not where this exception occurs.

Next implementation: register original J3DMtxBuffer draw/normal matrix allocations in native-word byte order, synchronize CPU matrix edits, and unregister with true owning lifetime. Inspect createDoubleDrawMtx and bump arrays plus viewCalc/cache hooks. Existing NativeMatrixBufferResource wraps original buffer.create and explicitly registers/frees matrices; avoid duplicate registration and dangling heap disposers in that wrapper. Consider extending HeapGpuRange to support native words and explicit safe release, then make wrapper adopt original ownership. No matrix registration fix has been applied yet. Do not auto-register arbitrary pointers in GDSetArray.

Matching runtime: gpu-registry-serialized-runtime
DLL SHA256: AA01CC0559C50B21E8330F23F6E0D3B0174B67A475E1CD92BC446302B3B9B9D1
Evidence: vertex-array-owner/serialized probes, gpu-registry-thread-tests.txt, gpu-registry-texture-tests.txt, gpu-registry-model-tests.txt, gpu-registry-serialized-build.txt.
Recommended next model: Sol High for matrix-buffer ownership and endian synchronization. No Luna downgrade yet.
Overall project estimate remains roughly 3 percent (planning estimate, not measured); playable gameplay verified 0 percent. Goal active.



### Original matrix GPU ownership (2026-10-15)
PARTIALLY VERIFIED - Original model matrix GPU ownership (2026-10-15)

Changed: original J3DMtxBuffer createDoubleDrawMtx registers both draw and normal matrix sides/views in native-word GPU byte order. Bump-matrix allocation sites also use the native-word owner (bump branch not independently exercised by this runtime). Existing SDK DCStoreRange/NoSync hooks refresh edited matrices. adapt-native-matrix-storage.ps1 retains adaptations in generate-actor-runtime.ps1 and is idempotent. Full diagnostic explicitly compiles/replaces J3DMtxBuffer provider.

HeapGpuRange now tracks actual disposer owners and supports bindHeapGpuNativeWords and explicit releaseHeapGpuRange before early buffer free. Its old writable-byte binding is preserved. NativeMatrixBufferResource adopts existing matrix mappings, releases their disposers before freeing bytes, and handles bump storage similarly; fallback registration remains for separately provided buffer implementations. Original matrices and algorithm statements remain intact.

Regression BEFORE: direct original createDoubleDrawMtx allocations fail GPU address lookup (exit 3).
Regression AFTER: original model/animation suite exit 0. New test covers both sides and two views, draw/normal addresses, exact big-endian float bytes (1.5, 2.5, -0.5), CPU cache-flush refresh, explicit early release/idempotence and heap teardown removal. Existing retained-model/matrix wrapper tests pass without duplicate registrations; image bindings and original J3D allocated-list lifecycle tests also pass.
Full native DLL/launcher build PASS: DLL 10,160,640 bytes.

Runtime matrix-buffer: passed the previous draw-matrix registration failure and reached D3D material preparation at original draw-sync submission. Probe caught a NEW error at 79.8 seconds: "Material requires indirect sampling". Primary exception at Native::D3dModelDraw::setMaterial, Native/D3dModelDraw.hpp:68 -> NativeD3dRenderStream::prepare -> NativeD3dCommandSubmitter::submit -> GX flush at DrawSyncManager::pushBreakPoint -> GameScene::draw3D. No completed gameplay frame or new frame-1800 capture verified. Owned launcher stopped, dump saved.

Next: inspect the offending material's TEV indirect controls and authored indirect-stage count before deciding whether decoding is wrong or a real shader feature is missing. D3dModelDraw.hpp:68 explicitly rejects indirect matrix, bias, alpha, wrap or addPrevious controls. Implement required semantics with focused CPU/reference and D3D checks; do not clear flags to bypass this check or replace the material. Pending later: alpha8 screen-copy support and further rendering/gameplay validation. Registry concurrency test passed previously; overall stability still unverified.

Matching runtime: matrix-buffer-runtime
DLL SHA256: A039F6A52954421AD449D481821E2FAD0CE36265CB0D8181442B89B08A08FEDB
Evidence: matrix-buffer-before.txt, matrix-buffer-after.txt, matrix-buffer-build.txt, matrix-buffer probe logs/dump.
Recommended next model: Sol High for indirect material/shader integration. No Luna downgrade recommended yet.
Project estimate remains roughly 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent. Goal active.




### Indirect material rendering (2026-10-15)

PARTIALLY VERIFIED - Indirect material rendering (2026-10-15)

Changed: native D3D material path now implements spatial indirect texturing, with separate indirect texture/coordinate bindings, ABG displacement components, 8/5/4/3-bit formats, signed STU bias, three signed 2x3 matrices/exponents, S/T matrices, wrapping and add-previous coordinate accumulation. Coordinates use seven fractional bits and signed 24-bit wrap. Unmodified-LOD path uses explicit derivatives. Actual mip-level selection for indirect materials remains unverified. Indirect bump alpha remains explicitly rejected rather than rendered incorrectly.

IndirectTextureHlsl.hpp shares texture/coordinate usage with native_model_projection.hpp and native_d3d_render_stream.hpp. Indirect-only textures are uploaded and refreshed after resource generation changes. Regular material sampling and existing integer TEV combiner remain in use. These are native headers, so the full build includes the changes directly without modifying generated Petari sources.

Diagnosis: actual failing material had TEV stage 0, one TEV stage, GENMODE=014012 (one indirect stage), indirect command=000270 (format 8, STU bias, matrix 1, no wrapping/alpha), indirect order=FFFFC9 (source map 1 / coordinate 1). This is a real effect, not an invalid flag to discard.

Tests BEFORE: new D3D pixel regression terminates with the same unsupported indirect material error.
Tests AFTER: test-d3d-model-draw.ps1 PASS. Exact GPU pixel checks cover separate map/UV, ABG sampling, all three signed matrices, positive/negative vertical offsets, format shifts/bias, S/T, wraps, previous-stage accumulation, absent source handling and missing-resource/bump-alpha rejection. Existing lighting/depth/culling/blending/alpha tests PASS (including 24 depth and 96 alpha cases).
test-d3d-render-stream.ps1 PASS: separate indirect texture upload/texgen, coordinate scale, GPU readback, and changed indirect resource after preparation. Its existing worker-thread fixture now explicitly attaches its serialized command writer because production GD writers are thread-local; otherwise the old fixture fails before the new test.
test-model-projection.ps1 PASS.
test-model-texgen.ps1 PASS.
Full native DLL/launcher build PASS: DLL 10,169,344 bytes; launcher 917,504 bytes.

Runtime indirect-material: advances beyond the previous unsupported-material rejection into actual D3D stream execution. At 68.8 seconds, a NEW error is caught: RGB565 copy destination mode. Stack: writeRgb565Copy -> NativeD3dRgb565Copy -> NativeD3dRenderStream::executePrepared -> NativeD3dCommandSubmitter::submit -> DrawSyncManager::pushBreakPoint -> GameScene::draw3D. Owned launcher stopped and dump saved. No completed gameplay frame or new frame-1800 capture verified. This does not prove all indirect materials are visually correct in the full game.

Next: capture exact pending copy registers and implement the required texture-copy destination format/resampling with byte-accurate and D3D tests. ScreenAlphaCapture uses GX_CTF_A8 stored in an I8 texture, a known pending candidate; the current generic error alone does not prove that exact format. Do not force the copy to RGB565 or skip the copy. Further startup/gameplay blockers may follow.

Matching runtime checkpoint: indirect-material-runtime

DLL SHA256: 6B08BCC6921A4AC0A3F2A9FFA18553F317BCDEBB3E15FA9DC55B764B6BCDE32C

Launcher: galaxy-native-e9d2f473519d4b21a8972855c2fc2b19.exe

Evidence: indirect-diagnostic probe/build; indirect-gpu-before.txt, indirect-gpu-after.txt, indirect-stream.txt, indirect-projection.txt, indirect-texgen.txt, indirect-material-build.txt; indirect-material probe logs/dump.
Recommended next model: Sol High for screen-copy/renderer integration. No Luna downgrade yet; goal stays active.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
How to check: open this RESULT text file and the named test logs. The game is not yet verified playable.



### A8 screen capture and particle pointer diagnosis (2026-10-15)

PARTIALLY VERIFIED - A8 screen capture (2026-10-15)

Changed: native_alpha8_copy.hpp writes actual GX_CTF_A8 alpha bytes in 8x4 tiles, preserving partial-tile and tile-row padding. RGBA6 source alpha is expanded from six bits; RGB-only source formats return opaque alpha. NativeD3dRgb565Copy now dispatches A8 separately while retaining the existing RGB565 implementation. RGB copy filters do not alter A8. Both paths write before the existing region-clear operation. Unsupported A8 depth/scaling modes remain rejected. Native RGB565 error includes the raw copy command, format, source rectangle, stride, destination, pixel mode and yscale for further diagnostics. Headers are compiled directly into the full runtime.

Actual failing copy: command=010073, format=7 (A8), source=0,0 640x456, tile-row stride=2560, destination=023A4320, pixelMode=000001 (RGBA6), yscale=000100. This was confirmed by the texture-copy-diagnostic full-runtime probe at 59.7 seconds, not inferred solely from original ScreenAlphaCapture code.

Before: original GX A8 capture through the native D3D host fails with the same RGB565-only backend rejection.
After: test-alpha8-copy.ps1 PASS: exact bytes, offset rectangle, partial tiles and padding, RGBA6 alpha, opaque RGB modes, I8 decoder round trip, synchronized snapshot, and atomic rejection of bounds/stride/short/read-only destination/depth/scaling errors.
test-d3d-game-host.ps1 PASS: original GXSetTexCopySrc/Dst and GXCopyTex emit the A8 command, GPU alpha is captured, copy filters leave alpha intact, destination snapshot agrees, source clears after capture, and outside pixels remain intact. Existing native host RGB565/XFB integration also passes.
test-rgb565-copy.ps1 PASS.
test-d3d-copy-clear.ps1 PASS.
Full native build PASS: DLL 10,171,904 bytes; launcher 917,504 bytes.

Full runtime alpha8-material exits at 46.3 seconds with access violation C0000005 in EffectSystem::forceDeleteEmitter, before reaching the capture check. Therefore the actual game's A8 capture has NOT yet been verified; standalone/native-host coverage is passing. No gameplay frame or frame-1800 capture verified. Process exited; no owned diagnostic remains running.

New blocker and evidence: first-chance exception writes to FFFFFFFF8AB37FD0. EffectSystem::forceDeleteEmitter at EffectSystem.cpp:50 clears pSingleEmitter->mEmitter after MR::Effect::getLinkSingleEmitter. ParticleEmitterHolder::update called it during GameScene::calcAnim. EffectSystemUtil.cpp:250-255 passes uintptr_t to JPABaseEmitter::setUserWork and converts getUserWork back to SingleEmitter*. JPAEmitter.hpp has uintptr_t accessors but still declares mpUserWork as s32 at original offset 0xC0. Thus the 64-bit link is narrowed and then sign-extended. No pointer-width fix has been applied yet.

Next milestone: adapt native JPABaseEmitter user-work storage to host pointer width with a retained generator/header override, and rebuild every dependent cached provider so emitter size/member offsets agree. Add a regression using pointers above 4 GiB, including a low-32-bit sign bit and emitter lifecycle/reset; then retry full runtime and verify the A8 path. Do not cast the truncated pointer again, clear the link to hide the error, skip deletion, or use a lifetime-unsafe side table. Original Overwrite.cpp initializes mpUserWork directly, so its native provider must match the new layout. JPAEmitterManager allocates emitter pools; all particle/effect code needs coherent layout. GravityDust user work refers to JPABaseParticle, which is a separate type and should not be widened as part of this fix.

Matching checkpoint: alpha8-material-runtime

DLL SHA256: 6C707C4BFCE25EB73912E324074A64C88D1E90E86D82B518E0BE9FDAC7844786

Launcher: galaxy-native-b5eeccf4e3444a3b81233b2a21b6b6c6.exe

Evidence: texture-copy-diagnostic-build.txt and probe logs/dump; alpha8-host-before.txt, alpha8-host-after.txt, alpha8-bytes.txt, alpha8-rgb-bytes-regression.txt, alpha8-rgb-clear-regression.txt, alpha8-material-build.txt and alpha8-material first-chance/result/boot logs.
Recommended next model: Sol High for particle pointer width and provider ABI consistency. No Luna downgrade yet. Goal remains active.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
How to check: open this result file and the named test logs. The native game is not yet verified playable.



### Native particle emitter pointer width (2026-10-15)

PARTIALLY VERIFIED - Native particle emitter pointer width (2026-10-15)

Changed: generated native JPAEmitter.hpp overrides the original s32 mpUserWork with uintptr_t, matching the original accessor signatures and retaining complete PC pointers. Original class statements remain otherwise intact. Native emitter size is now 344 bytes; user-work storage is eight bytes. generate-jpa-emitter-header.ps1 is idempotent, and generate-jpa-runtime.ps1 plus the full diagnostic build regenerate it. A compile-time assertion requires storage to match host pointer width. Original Petari source/header files remain untouched.

Dependency work: source/header include inventory found 35 dependent source paths (original plus generated alternatives). No other header includes the complete emitter definition. Of 1,528 object inputs in the previous diagnostic link, two cached providers directly consume that definition: SpinPullParticleCallBack and MarioEffect. The full build now explicitly recompiles those from current sources and replaces their old objects after the prior refresh manifests. Other JPA/effect providers compile from source; a persistent GALAXY_NATIVE_JPA_USERWORK_64 definition invalidates their previous compiler-cache configuration. Symbol sets match the preceding cached providers: MarioEffect 104 external definitions, SpinPullParticleCallBack 17. Refreshed link response has both new object paths, no exact old object provider paths, and the new compile definition.

Regression BEFORE: original header plus original constructors/link/unlink and MR::Effect link functions loses a SingleEmitter at 1 TiB; expected 0000010000000000, actual zero, storage four bytes (exit 1).
Regression AFTER: PASS (exit 0). Actual SingleEmitter objects are allocated at 1 TiB and at 1 TiB plus 0x80000000 to exercise both pointer truncation and low-word sign extension. Original link/unlink functions execute three lifecycle cycles at each address; cleanup writes through the recovered pointer hit the actual object. Neighbor status and particle-list state remain intact; unlink clears both sides. The test extracts only these original functions to avoid linking unrelated effect operations; it does not independently exercise JPA manager pool allocation or resource-driven JPABaseEmitter::init.
Header generation idempotence PASS.
Full native DLL/launcher build PASS: DLL 10,171,904 bytes; launcher 917,504 bytes. All original source inputs compile with the new layout; the two affected cached providers are refreshed.

Runtime particle-layout: passes the preceding particle-cleanup crash, then at 86.0 seconds catches a NEW error: GPU texture resource is not registered, host=000001B18A3E6710. Primary failure: GXInitTexObj -> nw4r::lyt::TexMap::Get -> lyt::Material::SetupGX -> Picture::DrawSelf -> Pane::Draw -> GameSystem::draw (GameSystem-boot-traced.cpp:325). It reaches later system overlay rendering. No C0000005 particle-pointer crash or A8-copy rejection occurs in this probe, but this alone does not verify all particle effects or full-game A8 pixel correctness. Owned launcher stopped and dump saved. No completed gameplay frame or frame-1800 capture verified; playability remains unproven.

Next milestone: identify the exact NW4R overlay and image owner causing the missing texture registration. GameSystem::draw calls scene, sequence, star pointer, end-render, wipes, error, Home Button and reset/power overlays. Failure source line 325 is around Home Button drawing. Inspect actual generated line and TexMap mImage/dimensions/format, its TPL/resource accessor and lifetime before changing registration. native lyt_texMap-boot-traced.cpp uses GXInitTexObj with mImage. Do not automatically register arbitrary pointers in GXInitTexObj or hide the failing picture. Once repaired, retry startup and capture a completed scene frame.

Matching runtime checkpoint: particle-layout-runtime

DLL SHA256: 507B7A34751FFFE23E07420E7248A738525131CC3AD15F3FF1F16C937256E008

Launcher: galaxy-native-bcb8d7ff4a9045118df9f9badfff9af2.exe

Evidence: particle-link-before.txt, particle-link-after.txt, particle-layout-build.txt, particle-layout probe result/first-chance/boot logs and dump. Dependency inventories: jpa-layout-dependent-headers.txt, jpa-layout-dependent-sources.txt and jpa-layout-cached-objects.txt.
Recommended next model: Sol High for NW4R texture ownership and startup integration. No Luna downgrade yet; goal stays active.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
How to check: open this result file and particle-link-after.txt. The native game is not yet verified playable.



### SDK texture host-pointer round trip and blue-frame capture (2026-10-15)

PARTIALLY VERIFIED - SDK texture host-pointer round trip (2026-10-15)

Changed: GpuResources::hostAddress(address, extent) now resolves a GPU command address to its original registered CPU storage, with the same metadata mutex and bounds/lifetime validation. resolve() retains its rendering snapshot semantics. GXGetTexObjAll now uses hostAddress, so NW4R TexMap::Set stores an address that can later be passed back to GXInitTexObj. The original resource owner, GPU registration and snapshot remain unchanged. generate-texture-object.ps1 retains the adaptation. Caller must still retain the resource owner while holding the returned CPU pointer.

Diagnosis confirmed in overlay-owner-long: System overlay error-watcher, Picture PicDummy, 128x88 CMPR (format 14), image outside a JKR heap and outside registered TPL resources. This is the BTI-based error image made with MR::createLytTexMap. GXGetTexObjAll incorrectly returned GpuResources::resolve() bytes, which are an internal snapshot for owned registrations; TexMap later treats that snapshot address as original host storage and GPU lookup fails. No owner had to be kept artificially alive and no arbitrary pointers were registered.

Diagnostics retained in full build: overlay call context, failing picture pane and TexMap dimensions/format/heap/TPL context. Initial 110-second owner probe reached its cap without reproducing; the extended probe reproduced at 103.1 seconds. Do not treat the first cap as proof of stability.

Tests BEFORE: actual original NW4R TexMap construction and Get recreates the unregistered-host-pointer failure (texture-host-before.txt, exit 1).
Tests AFTER: test-j3d-texture-commands.ps1 PASS (exit 0). New round trip preserves original host pointer and GPU address, supports refreshed CPU bytes, and rejects removed resources. Existing texture/TEV/indirect/XF/lighting/fog command tests and D3D readback pass. The older getter assertion incorrectly expected snapshot storage; it now expects original texture storage. The existing test runner also needed current TextureBufferSizeKernel/gx_test_data dependencies, and a malformed truncated-command check now catches the parser's established length_error rather than runtime_error. No production parser behavior was changed for that test.
test-gpu-resources.ps1 PASS: original host versus snapshot bytes, offset/bounds checks, stale address rejection, borrowed mappings, writable storage and snapshot semantics.
Full native builds PASS (frame1800 and frame720 variants): DLL 10,176,000 bytes; launcher 917,504 bytes.

Runtime texture-host (frame1800 build): no reported runtime error before the 180.6-second diagnostic limit. Probe stopped its owned child and saved a dump. Trace contains 993 scene-controller update-return records (including startup) and 217 A8-copy handler entries. Latest batch executes A8 and RGB565 captures, then submits another draw-sync batch. Main-thread dump candidate addresses symbolize to D3D completion/readColor and copy execution; scanned candidates are not a complete stack unwind. No frame1800 capture was produced. This is not proof of playability or overall stability.

Runtime texture-host-frame720: saved actual back-buffer BMP at display-copy 720. The owned child was explicitly stopped AFTER capture/visual inspection at 162.3 seconds (Exit=-1 is intentional diagnostic cleanup, not a crash). Error log is empty. Capture was inspected: solid blue center/scene area with black letterbox bars; no recognizable gameplay or HUD. Raw XFB decode and back buffer center both equal RGB 1E1EC6, so the presenter agrees with the decoded source at that pixel. Frame capture succeeds, but game visuals are still wrong and gameplay is NOT verified.

Next milestone: diagnose solid-blue EFB/XFB output. Capture/compare scene rendering before system overlays and before/after copy/clear operations to locate the first batch that produces or overwrites it. Check authored camera projection, viewport/scissor, depth/color masks and TEV output against actual operations; do not replace it with a placeholder scene or hide overlays. NativeD3dGameHost starts black, so blue is produced later. Preserve existing RGB565/A8, host-pointer and particle-pointer regressions. A frame720 visual is evidence of incomplete rendering, not a playable port.

Frame artifact: texture-host-frame720-frame720.bmp
Matching runtime checkpoint: texture-host-runtime-720

DLL SHA256: 3D836E6C70564462D16871C666A0E293D642D9DD5CA39FE0B13E60267524C0D8

Launcher: galaxy-native-68a620f1e10d4a06b76f30d78f8fac04.exe

The previous frame1800 binary/PDB are retained separately in texture-host-runtime-1800 (SHA256 D135209BFF2999D6162BD1157540D33E45A0840F455D7469C18C32F261CE00D5) for texture-host.dmp. Do not symbolize that dump against the frame720 DLL.
Evidence: overlay-owner diagnostic/long logs/dumps, texture-host-before/after.txt, texture-host-registry.txt, texture-host-build.txt, texture-host-frame720-build.txt, texture-host probe logs/dump and texture-host-frame720 logs/capture.
Recommended next model: Sol High for framebuffer/scene rendering diagnosis. No Luna downgrade yet; goal remains active.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
How to check: open this result file, texture-host-after.txt and the frame720 BMP. The captured frame is visibly incomplete.



### GX depth texture and actual game-scene rendering (2026-10-15)

PARTIALLY VERIFIED - GX depth texture and actual game-scene rendering (2026-10-15)

Changed: D3D pixel shaders now implement original GX depth textures: U8/U16/U24 channel packing, Add/Replace, bias and 24-bit wrapping. The last raw sampled TEV texture supplies depth; disabled texture stages retain that sample, and no texture coordinates supplies zero. Early-depth mode retains raster depth in the buffer. Destination alpha remains supported alongside texture depth. Original clearZTexData is registered as native CPU words, preserving its authored big-endian texels without modifying CPU storage. Both original-source full builds and the generated main-loop provider retain the adaptation.

Diagnosis: the original clearEfb draws near geometry but uses a Z24 texture to replace its depth with the far value. The native backend previously ignored that texture and wrote near depth (zero), rejecting subsequent world geometry. A GPU regression reproduces the failure before the fix; after the fix it verifies far depth and a later visible world triangle. No scene, overlay or resource was replaced or hidden.

Correction to earlier progress: display-copy 720 was still loading (scene-controller Placement state), so its solid blue area did not establish that game rendering was broken. The new probe arms only when the Game scene has initialized and is selected for execution, then observes one complete frame. A correctly gated BEFORE probe independently establishes the missing-depth behavior: only clear and fade draw operations changed color.

Build and checks:
- Before-fix authored clear-pattern GPU test fails at expected far-depth assertion.
- After-fix test-d3d-model-draw.ps1 PASS, including the existing indirect/blend/lighting/96 alpha-test/24 depth cases plus depth texture formats, add/replace, wrap, early/disabled depth, destination alpha, disabled final stage and no-texgen behavior.
- test-d3d-render-stream.ps1 PASS, including mixed draw/copy stream and indirect texture resource refresh.
- Full native DLL/launcher build PASS: DLL 10,189,824 bytes; EXE 917,504 bytes.
- Clear-depth adaptation idempotence PASS.
- Actual game-scene probe completed at 84.8 seconds with empty runtime error log; live dump saved and owned launcher stopped normally after the requested observation. This is one captured scene frame, not a long stability test.

Observed frame: depth-texture-frame/op-280-before-copy.bmp visibly contains a starry sky and textured scenery. The subsequent original opening fade darkens the final image (op-284-before-copy.bmp). Both were visually inspected. This verifies meaningful game background rendering, not Mario movement, HUD, scene fidelity, completed cutscenes, or playable gameplay. Diagnostic uses software Direct3D; no performance or FPS claim is made. A8/RGB565 copy operations are reached without rejection, but all effect pixels are not independently verified.

Diagnostic infrastructure: optional framebuffer probe logs per-operation state/color changes and captures before/after copies. It is injected into diagnostic render-stream copies only and never changes GX state/targets. run-startup-probe.ps1 can stop after a completed observation and safely read a live shared marker file. An owned already-running diagnostic can be resumed only when its executable matches the current launcher. The earlier game-frame-probe dump attempt raced cleanup and failed; its complete TSV/images remain useful, but it is not a clean runtime result. The final depth-texture-frame probe completed cleanly.

Next milestone: observe a later game frame after the original opening fade, verify scene/camera/actor output and progression, then diagnose the next actual runtime or rendering discrepancy. Preserve the current depth and indirect regressions. Fog depth, other GX fidelity and full gameplay remain unverified.

Matching checkpoint: depth-texture-runtime
DLL SHA256: B61C1B54BC5D0F2AA60AADB6DF91D7A238FF0241E6F4DC2B0DB112537EFD5440
Launcher: galaxy-native-3b69d458355d4d47a6385a35226a63cc.exe
Matching dump: depth-texture-frame.dmp (loaded DLL base 0x7FF9F5B60000).
Changed-color draw operations: 2 before, 13 after, from 280 draw operations in each observed game-scene frame. Color change counts include clear/fade; they do not by themselves establish visible triangle counts.
Evidence: depth-texture-before.txt, depth-texture-after.txt, depth-texture-stream-regression.txt, depth-texture-build.txt; game-frame-probe and depth-texture-frame operations.tsv/images; depth-texture-frame.result.txt/error.log/boot.log/dmp.

Overall project estimate: approximately 3 percent (rough planning estimate, not measured). Playable gameplay verified: 0 percent.
Recommended next model: Sol High for remaining native renderer/runtime diagnosis. No Luna downgrade recommended yet; goal stays active.
How to check without programming: open the op-280-before-copy.bmp image linked above to see the rendered scene; open this result file and named logs for actual test results. The root Run native checks.cmd remains open and saves its results, but its camera/model checks do not verify this graphics milestone.



### Post-fade scene observation (2026-10-15)

PARTIALLY VERIFIED - Post-fade scene observation (2026-10-15)

Changed: diagnostic NativeFramebufferProbe now accepts GALAXY_FRAMEBUFFER_PROBE_READY_DELAY (1..100000 frames, default 2). This selects a frame relative to actual Game scene activation and initialization. It does not skip game logic, change timing, or remove the opening sequence. No production renderer behavior changed in this milestone.

Build and actual runtime:
- Full native DLL/launcher build PASS: DLL 10,189,824 bytes, EXE 917,504 bytes (late-scene-ready-build.txt).
- Configured delay 60 verified by SCENE READY displays=950 selected=1010; operations.tsv ends FRAME COMPLETE.
- Captured one complete frame: 512 operations including 507 draws and 3 copies. Opening fade no longer changes the final image at op510; its preceding scene remains visible through display copy op511.
- Owned diagnostic completed capture at 100.3 seconds, with empty runtime error log, live dump saved and owned process stopped cleanly. Scene-controller initialization state is End, and trace reached step64 after activation. No claim of long-term stability.
- Viewed op-511-before-copy.bmp: visible stars and textured horizon/scenery. Camera composition differs from the earlier frame, so the opening render sequence advances. Mario controls, HUD and completed prologue are not verified.
- Prior fixed display-copy1200 attempt stopped at its 180.7-second cap without reaching that capture. Error log was empty; Game scene trace reached step196. This is a bounded runtime observation, not a successful capture or proof of gameplay. Its dump belongs to depth-texture-runtime (SHA256 B61C1B54BC5D0F2AA60AADB6DF91D7A238FF0241E6F4DC2B0DB112537EFD5440), not this updated diagnostic DLL.
- Relevant graphics regression suites passed in the preceding depth-texture milestone. They were not rerun for this diagnostic-only delay change; the full runtime was rebuilt and captured instead.

Scene evidence: the actual trace loads /StageData/PeachCastleGardenGalaxy/PeachCastleGardenGalaxyScenario.arc. Original PrologueDirector creates separate picture-book/letter overlays and a DemoLetter background, then runs the arrival demo before releasing Mario. The visible background alone does not establish that those overlays or transitions work, nor does missing Mario during the prologue by itself establish a player-rendering bug. Exact active GameScene/prologue substate still needs tracing before choosing the next fix.

Next concrete milestone: log active GameScene state/step and scenario-opening-camera state, then observe further prologue progress and identify the next actual discrepancy. Consider the existing native hardware-D3D path for longer diagnostics; the current boot-verification build explicitly requests software WARP. Do not skip the prologue as a substitute for implementing it, and do not claim performance from these runs. The native hardware host already supports fallback to WARP, but no hardware run was made here.

Matching checkpoint: late-scene-ready-runtime
DLL SHA256: EAECFDA6C059544194F90518F0A69D3F2A0BB6E31B5ACCDE4C29115D7F2FBF24
Launcher: galaxy-native-d20903a3435d4b99bd37b8c449550464.exe
Matching dump: late-scene-ready60.dmp, loaded DLL base 0x7FFA151D0000.
Evidence: late-scene-ready-build.txt, late-scene-ready60.result.txt/error.log/boot.log/dmp, late-scene-ready60/operations.tsv and BMPs; earlier late-scene-frame1200.result.txt/boot.log/dmp.
How to check: open late-scene-ready60/op-511-before-copy.bmp to see the final post-fade frame; this report saves the actual build/runtime outcomes. The full game is not yet verified playable.

Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
Recommended next model: Sol High for scene/prologue/runtime diagnosis. No Luna downgrade recommended yet. Goal remains active.



### Native controller discovery and warning removal (2026-10-15)

PARTIALLY VERIFIED - Native controller discovery and warning removal (2026-10-15)

Outcome: actual later-frame native-game capture no longer displays the original Connect Nunchuk warning. The warning was visible in both prologue-state120/op-815-before-copy.bmp and nunchuk-fixed120/op-815-before-copy.bmp; it is absent in extension-discovery120/op-1094-before-copy.bmp. All three were visually inspected. No error overlay or original game check was hidden or bypassed. Mario, HUD, playable control and complete opening/story progression remain unverified.

Changed:
1. Native WPAD now queues initial connection discovery for an already-connected virtual controller and extension discovery for its virtual Nunchuk. nativeDispatchWpadCallbacks delivers those callbacks outside the state mutex; disconnect/unsubscribe cancel pending discovery and reconnect notifies correctly. WPADInfo.attach now agrees with WPADProbe's freestyle device. Original WPad::connected and WPad::extensionCallback, rather than a forced game flag, establish game-side connection state.
2. DiagnosticPressA previously mixed the device-state producer with hand-authored processed samples. Those A press/release samples zeroed device type, data format and gravity. It now uses the existing native keyboard mapping, one state sample each frame and native-derived button edges, while pumping deferred callbacks. Normal keyboard/controller mapping is unchanged.
3. The full build previously linked native input objects cached on October12. It now recompiles native_kpad_input/native_keyboard_kpad/native_wpad_port into -current.obj providers and replaces the three exact old response entries. The final response was checked: all three refreshed objects are used and the stale paths are absent. An intermediate extension-callback build still used the old objects and was not run as evidence of the callback fix.
4. Diagnostic original GameScene and prologue providers now log state/step and picture-book animation details. Only the diagnostic copies receive tracing. PrologueDirector's existing native namespace adaptation is retained; ProloguePictureBook is compiled from original source with the same native no-weak policy. No game state transition or timing was altered.

Evidence and tests:
- test-diagnostic-input.ps1 compiles the ACTUAL inputPulse block extracted from the full build script. BEFORE: fails on frame5, dev0/format0, exposing the incorrect bare-remote sample. AFTER: PASS 95 frames, consistent Nunchuk/format/gravity, exactly one state sample per frame, A press/release edges and channel isolation. It does not independently verify original WPad consumers.
- test-kpad-input.ps1 BEFORE extension fix: fails because an installed extension callback is never delivered. AFTER: PASS connection replay, deferred extension delivery, reentrant WPADProbe, unsubscribe/cancellation, reconnect, attached-info consistency, and existing mouse/pointer/KPAD/host-window tests. Logs extension-callback-before.txt and extension-callback-after.txt.
- Diagnostic input regression also passes against the updated discovery backend (extension-diagnostic-regression.txt).
- Full native DLL/launcher build PASS after final callback and provider-refresh changes: DLL 10,194,944 bytes; EXE 917,504 bytes (extension-discovery-build.txt).
- Full runtime extension-discovery120: selected120 frames after initialized/active Game scene (displays931 selected1051), FRAME COMPLETE, stopped normally after observation at159.1 seconds, empty runtime error log, dump saved. No claim of long-term stability or targetFPS. Diagnostic uses software Direct3D.
- No D3D rendering code changed; relevant graphics regressions passed in the preceding depth-texture milestone and were not repeated for this input fix.

Scene correction and next milestone:
The live GameScene trace identifies action at steps -1, 60 and 120; scenario-opening camera remains at step 0, cameraDone 0. No PrologueDirector/PrologueBook activation trace was recorded. Earlier visible background/camera motion did NOT establish that the story prologue was running. The missing story overlay is not yet proven to be a renderer defect. The latest image remains background scenery only. Next trace the actual Mario actor position/visibility, active camera transform and stage/scenario placement; also verify the story executor receives the intended scene-start event. Diagnose from these values before changing camera/actor placement, starting the prologue manually, or skipping any sequence. Preserve normal original behavior.

Runtime checkpoints:
- extension-discovery-runtime: final verified capture/dump, DLL SHA256 E1E3DE760A378FD619BFC800F9371DCA9ED8E64962FEBFD67CD324172AFB0414; launcher galaxy-native-4fe70c79def842609284a9e4149b38f4.exe. Matching dump extension-discovery120.dmp, loaded base0x7FFA00000000.
- nunchuk-sample-runtime: diagnostic sample metadata fixed but original warning still visible; DLL6310C7BDE215202DFBD97E41A1FAA43620464C04590A5D5A132E1544DF392667, matches nunchuk-fixed120.dmp, base0x7FF9F7860000.180.7-second capped run, not clean warning removal.
- prologue-state-runtime: initial state tracing and original diagnostic sample bug; DLL94374DA1014127111E07E09D2348A7FE3A3CC8986DE238930C4C03DF28D51017, matches prologue-state120.dmp, base0x7FFA0CAE0000.180.8-second capped run.
Do not symbolize older dumps against the final DLL.

Saved evidence: prologue-state-build.txt/prologue-state120 logs and images; diagnostic-input-before/after.txt and diagnostic-input-kpad-regression.txt; diagnostic-input-build.txt/nunchuk-fixed120 logs and images; extension-callback-before/after.txt, extension-diagnostic-regression.txt, extension-current-build.txt, extension-discovery-build.txt, extension-discovery120.result.txt/error.log/boot.log/dmp and operations.tsv/images. Compact active scene trace: extension-discovery-scene-states.txt.
How to check without programming: open extension-discovery120/op-1094-before-copy.bmp and compare with prologue-state120/op-815-before-copy.bmp. The controller warning is gone. This result file and named logs save the actual verification outcomes, so no flashing PowerShell window is needed.

Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
Recommended next model: Sol High for remaining native player/camera/stage runtime diagnosis. No Luna downgrade recommended yet; goal stays active.



### Actual FileSelect stage and title BGM readiness (2026-10-15)

PARTIALLY VERIFIED - Actual FileSelect stage and title BGM readiness (2026-10-15)

Finding: the observed backdrop belongs to the active FileSelect stage, scenario 1. The earlier PeachCastleGardenGalaxy archive-load line was background scenario loading, not evidence of the active stage. No single-player level or prologue is verified running. This corrects that earlier inference.

Verified runtime evidence:
- Mario is allocated, alive, not clipped/hidden by the generic actor flags, with a model manager. Position(0,0,0), rotation(0,180,0), scale 1. Movement count and nerve step advance 0 to 60; base NameObj movement flags 0. Generic flags do not independently prove Mario's special draw path is visible.
- Camera moves from position(0,0,3000) to the FileSelect camera position(0,15800,15000), fovy60, near100, far800000. View/projection matrices are saved. Actor group has 152 actors, 16 alive, 129 with model managers, 2 passing generic visible flags. This count is diagnostic, not a verified count of rendered actors.
- FileSelector body sensor is valid, type 99, radius 500, with one contact. Messages 43/135/153/146 arrive, and its state changes WaitBind -> Title. Its title-state step reaches 60. Therefore the automatic player/menu interaction and player movement execution work; do not force the menu past binding or change actor placement to solve this.
- TitleSequenceProduct remains in exeBgmPrepare at steps 0 and 60: bgmPrepared 0, logoDead 1, pressDead 1. No logo activation/fade-in state occurs during this observation. Original exeBgmPrepare starts STM_TITLE then waits for MR::isPreparedStageBgm(). The logo and button prompt have not been activated. This is the next concrete wait to diagnose, not yet proof of a logo-renderer defect.

Changed: read-only diagnostic traces for actual stage/scenario, Mario flags/position/movement count, camera matrices, stage actor count, FileSelector state/messages and original title states. Original production gameplay, positioning and readiness logic are unchanged. The full build now refreshes the traced TitleSequenceProduct object as well as the existing diagnostic scene/menu providers.

Build and checks: all three diagnostic full builds PASS (player-camera-build.txt, file-select-state-build.txt, title-state-build.txt). Final DLL 10,201,600 bytes, launcher 917,504 bytes. No production graphics/input implementation changed; their previously passing regression suites were not repeated. Current diagnostic script syntax was checked. Actual player-camera120 run completed capture at 155.0 seconds; file-select-state60 at 108.5 seconds; title-state60 at 103.5 seconds. Final probe selected displays996+60=1056, operations.tsv ends FRAME COMPLETE, runtime error log empty; live dump saved and owned process stopped after capture. These bounded observations do not prove full-game stability, playable controls or targetFPS. Software Direct3D remains in use.

Next milestone: inspect the actual stage BGM pointer/sound ID/handle. If attached, trace JAIStream mPrepareState, sound status, stream file entry and ARAM callback progress; if unattached, trace stream filename-to-DVD-entry lookup and startSound result. Follow the actual linked providers and refresh their cached objects when changing them. Relevant chain: SoundUtil::isPreparedStageBgm -> AudWrap::getStageBgm -> AudSingleBgm::isPreparedPlay -> JAISound::isPrepared. Do not mark BGM ready unconditionally, skip the title state, or fabricate playback. Native JAUStreamFileTable already has explicit big-endian reads; do not assume that parser is broken without runtime evidence. Once readiness works, the original title requires BOTH A and B. The current DiagnosticPressA only pulses A; add a deliberate diagnostic A+B path at that stage rather than bypassing the title check.

Matching checkpoints:
- title-state-runtime: DLL SHA256 5ACC81741A8A4DF2E66EDE9460957108E228601C36282B1720CC8D501B2880B1; launcher galaxy-native-c98527b129f94072a5528ab042c8a642.exe; matches title-state60.dmp, base0x7FF9FAC20000.
- file-select-state-runtime: DLL4B6B8EA30D44C8E270B3BC37B7307C430C05CE7340880B0C487B63244FA8C3B0; matches file-select-state60.dmp, base0x7FF9FC0F0000.
- player-camera-runtime: DLLDA2C5A4A1E568AB5658933C9F72D862D64F87BE60729E2D81B460557CA5005A2; matches player-camera120.dmp, base0x7FFA00000000.
Do not symbolize these dumps against a different checkpoint.

How to check: open TITLE-READINESS-TRACE.txt for the compact actual state log, and title-state60/op-511-before-copy.bmp for the unchanged background capture. This result file saves the outcome; a flashing PowerShell window is unnecessary. Full gameplay remains unverified.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
Recommended next model: Sol High for native audio-stream/title readiness diagnosis. No Luna downgrade recommended yet; goal stays active.



### Canonical sound IDs and actual title-logo rendering (2026-10-15)

PARTIALLY VERIFIED - Canonical sound IDs and actual title-logo rendering (2026-10-15)

Outcome: actual native-game capture now renders the Super Mario Galaxy title logo and copyright over the FileSelect background. Original music preparation completes and the title enters LogoFadein. No readiness check, animation or menu state was skipped. Audible playback, completed title animation, file selection and playable gameplay remain unverified.

Root cause: original JAISoundID split fields assumed big-endian object memory. On little-endian PC, raw STM_TITLE 0x02000001 decoded as section1/wave512, while constructing section2/group0/wave1 produced 0x00010002. The name converter therefore returned 0x00010002 for STM_TITLE. AudBgmMgr tests bit0x10000 to choose its multi-BGM path; the wrong numeric ID selected that path, and no stage BGM was attached. BEFORE runtime title-audio60 confirms nameID00010002, expected02000001, multiBit1, bgm/handle/sound null at BgmPrepare steps0 and60.

Changed: generate-native-sound-id-header.ps1 retains a native JAISound.hpp override with canonical numeric ID construction/accessors/setters. Public split-field aliases also follow little-endian native storage, preserving original JAISeMgr's direct group-field access. ID size remains four bytes; unrelated existing sound/user-data declarations are retained from the source header. Petari source header is unchanged by this fix.
The full build regenerates the override, uses GALAXY_NATIVE_JAI_SOUND_ID=1 to invalidate source compilation caches, and refreshes seven cached inline consumers: AudBgm, AudBgmSetting, AudSeStrategy, JAUSoundMgr, JAUStreamFileTable, JAUSeqCollection and JAUStdSoundInfo. Final response was checked for all seven -native-id objects, absent old exact provider paths, and the native-ID definition. Other consumers (AudioSystemKernel, AudioSectionHeapKernel, SoundTableKernel, SoundNameConverterKernel, original AudSoundObject and JAISeMgr) compile from source. Search of direct mID.info access found JAISeMgr's category read, covered by the native aliases. Similar particle/map-object getGroupID names refer to different types and were not changed.

Build and tests:
- BEFORE test-sound-id fails against original STM_TITLE constant and constructor numeric value.
- AFTER test-sound-id PASS: constant/decode/constructor/copy, representative IDs, setter isolation, truncation, anonymous ID, four-byte storage and public alias fields including nonzero groups.
- test-native-stream-file-table PASS: Wii BE table count/offsets plus canonical numeric stream IDs routed through the real JAUStreamDataMgr_StreamFileTable to DVD lookup fixtures.
- test-retail-sound-name PASS 3487 retail names. Expectations now independently use (section<<24)|(group<<16)|item, and explicitly compare STM_TITLE to its original game constant. The old test compared two values produced by the same wrong packing.
- Native sound-ID header regeneration idempotence PASS.
- Full native DLL/launcher build PASS: DLL 10,205,184 bytes, launcher 917,504 bytes (sound-id-runtime-build.txt).
- Actual sound-id-fixed120 run: capture completes at 143.8 seconds with empty runtime error log. Selected frame is120 after scene readiness; live dump saved; owned process stopped after capture. This is a bounded observation, not full-game stability or a performance test.

Actual AFTER stream/title trace:
NameID02000001 equals expected02000001, section2/group0/wave1, multiBit0. Stage BGM and sound handle are attached; soundID02000001, DVD entry87. The stream reaches prepare3/status3 (ready/locked) before LogoFadein. Original unlock then moves it to prepare4/status5 (playing). At LogoFadein step60, logoDead0 and pressDead1. The final frame op-1103-before-copy.bmp was visually inspected: recognizable title logo and copyright; no controller warning. Engine playing state is verified; audible output has not been independently listened to or captured.

Next milestone: verify the title appearance animation completes and the original A+B prompt becomes active, add a deliberate A+B diagnostic input path with correct state/edge handling, and proceed through the original file-selection flow. Current DiagnosticPressA pulses only A. Keep normal input mapping and original checks; do not force file selection, fabricate BGM readiness or claim gameplay from the title image. Retain canonical numeric-ID and retail regressions. Sol High remains appropriate for subsequent layout/stream/runtime integration; no Luna downgrade yet.

Evidence/checkpoints:
- sound-id-fixed-runtime: DLL SHA256 42DE1DF569A7A85B00479C40767F35BFA3E69296C06DC04F06E86C10FC10D310; launcher galaxy-native-d095baf7e331411cb437777c3198d6f2.exe; matches sound-id-fixed120.dmp, loaded base0x7FF9FFFF0000. Includes final header/generator/test/source snapshots and link response.
- title-audio-before-runtime: DLL427E4837EA1D7FC877E15F673305A1B8684019F617533890FBFB4699827BFA34; matches title-audio60.dmp, loaded base0x7FF9FFFF0000. Same load address does NOT make these DLLs interchangeable for dump symbolization.
Logs: sound-id-before/after.txt, sound-id-stream-table.txt, sound-id-retail-names.txt, title-audio-build.txt, title-audio60 logs/capture/dump, sound-id-runtime-build.txt, sound-id-fixed120 logs/capture/dump. Compact final trace: SOUND-ID-RUNTIME-TRACE.txt.
How to check without programming: open sound-id-fixed120/op-1103-before-copy.bmp to see the rendered title, and this result file for saved build/runtime outcomes. No flashing PowerShell window is needed.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent. Goal remains active.



### Original title A+B transition and six-slot menu rendering (2026-10-15)

PARTIALLY VERIFIED - Original title A+B transition, six-slot menu rendering and persistent tracing (2026-10-15)

Outcome: the original title completes its appearance animation, accepts A+B, runs its exit animation and camera transition, and reaches FileSelector::exeFileSelect. A completed menu-frame capture visibly contains all six numbered save-slot objects. This does not verify slot selection, profile creation, entering a level, Mario movement in gameplay, or complete menu visual fidelity. The captured image still has visual artifacts/faint title remnants, so do not call the menu finished.

Changed:
- DiagnosticPressA now optionally includes B when GALAXY_DIAGNOSTIC_PRESS_AB is present. It still uses the existing keyboard-to-KPAD mapping and exactly one device-state producer each frame. Normal input mapping is unchanged. The original title requires BOTH buttons; no title state or check was bypassed.
- NativeFramebufferProbe can arm on the actual FileSelect menu event (GALAXY_FRAMEBUFFER_PROBE_MENU_READY) rather than a fixed boot-frame count. Game-scene observations remain the default when explicitly enabled. In menu mode GameSystem's scene event is ignored and FileSelector arms the observer only after its original FileSelect state executes. The configurable delay is retained.
- Title diagnostic records animation frame/end/rate/state. run-startup-probe now permits bounded runs up to 900 seconds, continuing to poll the same owned process and stopping it after the selected observation or cap.
- Native boot logger retains one append handle, serializes complete records with an SRW lock, preserves shared live reading, and closes the handle on normal teardown. Previously every record opened and closed the file. No diagnostic message was filtered or removed.

Verified original flow (menu baseline uses the preceding per-record-open logger):
LogoFadein advances through frame180 with end201 -> LogoWait -> LogoDisplay -> Decide (exit animation end101) -> FileSelector TitleEnd -> FileSelect. The initial 600.3-second run reached its explicit limit before completing a capture; it was still advancing and its runtime error log was empty. It is NOT a completed menu capture or stability proof. After that owned process had stopped, the longer run used the same DLL and completed at 656.3 seconds, with empty runtime error log and a saved live dump. MENU READY displays1338 selected1340, then FRAME COMPLETE. The frame has 6123 operations: 6117 draws, 3 copies, 2 tokens, 1 finish. Final op-6122-before-copy.bmp was visually inspected: six numbered pale-blue save objects over the menu background. Camera movement and title controls are original game behavior.

Tests/builds:
- test-diagnostic-input.ps1 PASS for both A-only and A+B in separate processes, each 95 frames: metadata/gravity, one state sample, exact press/release edges and channel isolation. It compiles the actual build-script input block. Environment settings are restored afterward.
- test-boot-trace.ps1 BEFORE: 800 file opens for 800 records, fails expected retained-handle check. AFTER PASS: one append handle, 800 intact unique CRLF records from 8 concurrent writers and live shared readback. It compiles the actual logger function; temporary test logs use an isolated directory and do not touch a running game's log.
- Full title/menu diagnostic build PASS: DLL 10,207,232 bytes, launcher 917,504 bytes (title-ab-build.txt).
- Full persistent-logger build PASS: DLL 10,207,744 bytes, launcher 917,504 bytes (boot-trace-runtime-build.txt).
- Logger-enabled actual startup/frame observation completes at 59.9 seconds with empty runtime error log, saved dump and FRAME COMPLETE (boot-trace-runtime60). It uses the A-only profile and scene-ready delay 60. The full title-to-menu sequence was not repeated in this logger-enabled binary. The menu baseline and new logger startup are separate verification scopes.
- Script syntax checked for modified input/full-build/probe scripts. No production renderer or gameplay logic changed, so prior graphics suites were not repeated. The 800-to-1 open count is measured; no general FPS or controlled game-speed improvement is claimed. All these game diagnostics use software Direct3D.

Next milestone: select an actual save slot and exercise the original create/confirm flow, then reach the first single-player level. The optional A+B diagnostic currently continues pulsing both until observation ends; gate B to the title before driving profile selection so it cannot act as Back in later dialogs. Provide real pointer position/button input using existing KPAD mapping; do not invoke selection callbacks directly or fabricate a loaded profile. Observe any remaining menu artifacts but prioritize authentic single-player progress. Keep canonical sound-ID, input and logging regressions. Profile/native-render performance remains unverified.

Checkpoints:
- title-ab-menu-runtime: DLL C6A50B0D0D94221C35BC1BF07EB30FF9FFD4504314A6E86CECE39A87C73EE857; launcher galaxy-native-cf2b3bcd44e1461095c8004392d62c15.exe. Matches title-ab-menu.dmp(base0x7FFA3DCB0000) and title-ab-menu-long.dmp(base0x7FF9FAC10000). This baseline predates the logger source change.
- persistent-trace-runtime: DLL 8AE3AFBA1C35466891E88F7E36D05458884B80EA9CCDE42CEDD115A45A100BF5; launcher galaxy-native-a24e8c688fbf438d95b1447dd80b1cc1.exe. Matches boot-trace-runtime60.dmp(base0x7FFA06820000); includes current logger/probe/input source snapshots. Do not symbolize the baseline menu dumps against this updated DLL.

Evidence: title-ab-input.txt, title-ab-build.txt, title-ab-menu.result.txt/boot.log/dmp, title-ab-menu-long.result.txt/boot.log/dmp and operations.tsv/images, boot-trace-before/after.txt, boot-trace-runtime-build.txt, boot-trace-runtime60.result.txt/boot.log/dmp and observation images. Compact state flow: TITLE-TO-MENU-TRACE.txt.
How to check without programming: open title-ab-menu-long/op-6122-before-copy.bmp for the six numbered slots, and this result file for saved validation. The game is not yet verified playable.
Overall project estimate remains approximately 3 percent (rough planning estimate, not measured); playable gameplay verified 0 percent.
Recommended next model: Sol High for original profile selection and runtime integration. No Luna downgrade recommended yet; goal remains active.





### Pointer-selection diagnostic and unresolved textured quad (2026-10-15; paused)

PARTIALLY VERIFIED - Save-slot pointer diagnostics; paused at user's request (2026-10-15)

Verified changes:
- State-aware diagnostic input restricts B to the original title's LogoDisplay state, releases input during title exit/confirmation, and drives the original empty-slot target through the existing KPAD pointer/A-button path. It does not invoke selection callbacks or force original actor states.
- Three diagnostic controller profiles each passed 1600-frame checks: single producer, connected Nunchuk metadata, exact button press/release edges, B only at title, neutral transitions, invalid-pointer behavior, one menu click maximum and channel isolation.
- Diagnostic-only projection failure capture saves the actual failing draw's registers, decoded vertices and triangles. A focused replay program reproduces the original failure without booting the game.
- Probe duration accepts up to 3600 seconds; default remains 40. A proposed monitor handoff stopped nothing because the original child had already stopped on the rendering error.

Build/tests:
- Full native input/selection diagnostic build PASS: DLL 10,211,328 bytes, EXE 917,504 bytes (empty-slot-runtime-build.txt).
- Initial actual run: original title A+B flow reaches FileSelect, then pointer appearance triggers Texgen texture coordinate missing at 478.0 seconds. Empty slot id=1 projects to normalized pointer (-0.2491,0.3466). Selection and profile creation are NOT verified.
- Capture build first needed one missing header dependency corrected. Final full capture build PASS: DLL 10,217,984 bytes (pointer-projection-capture-build.txt).
- Capture runtime reproduced the same explicit failure at 350.9 seconds. Its owned child was dumped and stopped by the probe; no native diagnostic remains running.
- Exact captured draw replay FAILS as expected with the same Texgen texture coordinate missing error (pointer-projection-before.txt). This is a useful reproducer, not a passing renderer test.

Evidence:
- Original failing run checkpoint: empty-slot-confirm-runtime; DLL SHA256 D23A5B16C04C633C7CBBF3C6A98798153FEC430CDBD9039051333B069376664C; dump empty-slot-confirm.dmp, base 0x7FFA094F0000.
- Capture checkpoint: pointer-projection-capture-runtime; DLL SHA256 9CC02EA6622A30287DF5C7D6199215BCF403C58B61A062DFE0897AF4EE1A1DA0; launcher galaxy-native-1a2746f0ae494f7d8c576fc7fad89b7c.exe; dump pointer-projection-capture.dmp, base 0x7FFAA9E90000.
- Captured draw: pointer-projection-capture/projection-replay.bin and projection-failure.txt.
- Diagnostic input regression: empty-slot-input.txt.

Next task after explicit resume:
Trace why the original four-vertex colored quad has no UV attributes while its active stage samples texture 0. Saved draw: 4 vertices, 2 triangles, lighting=1, genmode=0x411 (two TEV stages), XF texgens=1, VCDlow=0x2200, VCDhigh=0, texgen0=0x280 (UV0), dual=0x3d. Stage0 enabled texture0 coordinate0, indirect0; color inputs [2,4,8,15], alpha [1,2,4,7] DO consume texture. Stage1 disabled texture, color [15,0,10,15], alpha [7,0,5,7]. Depth texture disabled. Every vertex lacks all UV channels. Do not skip texture generation as unused: the captured stage consumes it. Inspect the original quad producer and native SDK/GX state transitions before changing semantics. No renderer fix has been attempted yet; two reproductions are diagnostic observations, not two failed fix attempts.

Replay command (from an already-open PowerShell; logs remain saved):
& 'D:\Desktop\Games\Mario galaxy\native\test-projection-failure-replay.ps1' -ReplayPath 'D:\Desktop\Games\Mario galaxy\native\build\startup-verification-20261014\pointer-projection-capture\projection-replay.bin'
This currently returns FAIL with the known error. The unit replay compiles the actual native projection code. Retain this failing baseline, then verify the fix against it and the full original menu path.

How to check without programming: open this saved result file. No confirmation image was captured because the renderer failed before slot selection. Prior six-slot image remains title-ab-menu-long/op-6122-before-copy.bmp; it does not prove pointer selection or gameplay.
Overall project approximately 3 percent (rough planning estimate, not measured). Playable single-player gameplay remains unverified.
Recommended next model: Sol High for the unresolved native graphics state issue. No Luna downgrade recommended yet.
User explicitly requested pause now; do not continue automatically.





### Pointer guidance material lookup fixed and original confirmation reached (2026-10-15)

PARTIALLY VERIFIED - Pointer-rendering crash fixed; original slot selection reaches confirmation (2026-10-15)

Outcome:
The native game passes the previous pointer-rendering failure. Its original menu recognizes a pointer hovering over empty slot1 (pointed=1, invalid=0), accepts one KPAD A-button press, moves the original camera toward the slot, and enters FileSelector::exeCreateConfirm. A completed event-driven framebuffer capture visibly shows the original No/Yes create-file dialog. No original selection callback or actor state was forced. The diagnostic stops before answering the dialog, so profile creation, save persistence and playable gameplay remain unverified.

The final image still contains title-logo/copyright ghosting and other visual artifacts. This milestone verifies the pointer failure and original slot-selection path; it does not verify complete menu visual fidelity.

Root cause and fix:
- The failing quad was 656x314 with no UV attributes, not the small pointer sprite. The pointer guidance overlay has untextured window contents.
- Native lyt_window.cpp incorrectly read WindowContent.materialIdx at byte24, eight bytes past the actual byte16 field. For WinPointFrame1 it selected textured border material5 instead of untextured content4; for WinPointFrame2 it selected textured border11 instead of content10. The selected wrong shader truly sampled texture, which explained the missing-UV exception.
- Added Native::readLayoutWindowMaterialIndex using the actual big-endian materialIdx field via offsetof. The original Window constructor now calls it. No invented UVs, disabled validation, replacement game flow or fabricated profile was used.
- The texture-coordinate validation source matches its pre-fix checkpoint byte-for-byte. The frozen bad-state projection replay remains invalid and is preserved as diagnostic evidence; an upstream parser fix does not make that old wrong-material state valid.

Validation regeneration repair:
- test-layout-quad invokes generate-texture-object.ps1. Its older hand-maintained texture-size table discarded the existing working depth/copy-format support when regenerated. An initial validation build therefore stopped at display initialization with Unsupported native texture format; that was before the pointer menu.
- The generator now preserves the working checkpoint's original SDK tile/storage sizing rules through locally named generated SDK helpers. This avoids a new standalone-test link dependency. Native texture-object host-pointer behavior is retained.
- Added Z8/Z16/Z24 object initialization, CPU-pointer roundtrip and insufficient-depth-storage checks. The layout test now regenerates an identical corrected kernel (SHA before/after matched).

Build and tests actually completed:
- test-layout-window-material.ps1 PASS: endian/offset fixture, immutable resource bytes, 9 retail windows across PointerGuidance/SysInfoWindow/InformationWindow, 6 formerly incorrect lookups, both untextured pointer backgrounds correctly select zero texture generators.
- Existing layout-material-resource PASS.
- Existing model-texgen PASS, including authored position/normal/UV and dual/post transforms.
- Existing layout-quad/font/GPU regression PASS, including actual WBFS message printing, alpha blending, 18 color/texture formats and hardware/WARP paths. Repeated after generator repair; corrected generated texture kernel remained unchanged.
- test-texture-object-lod.ps1 PASS, including the new depth-format/storage/host-pointer regression and existing filters, loading, mip and invalid-input atomicity checks.
- Final complete native diagnostic build PASS: DLL10,218,496 bytes, launcher917,504 bytes (pointer-window-depth-fixed-build.txt).
- Actual original runtime: pointer-window-depth-fixed, 1317.6 seconds, empty runtime error log. FRAME COMPLETE recorded after all6259 operations. Owned test process dumped and stopped after the requested capture; tool session completed successfully. This is a bounded software-rendered observation, not a general performance or game-stability claim.

Actual original state sequence:
Title LogoDisplay -> Decide -> FileSelector TitleEnd -> FileSelect -> pointer hover -> one A press -> CreateConfirmStart -> CreateConfirm.
Compact trace: POINTER-WINDOW-FIX-TRACE.txt.

How to check without programming:
Open pointer-window-depth-fixed-confirm/op-6258-before-copy.bmp. This is the final display copy and shows the No/Yes dialog; op-6138-before-copy.bmp is an earlier intermediate copy showing only the planet. Read this saved report for test results; no flashing PowerShell window is required.

Matching checkpoint:
Directory pointer-window-depth-fixed-runtime.
DLL SHA256 FA162A801C30A03E3929C499516AB95DC2BAC837BBDFE40872BF61EA9B7B2BC3.
Launcher galaxy-native-e94f7726f65e42a1b685e74297bae7ff.exe.
Dump pointer-window-depth-fixed.dmp, loaded DLL base0x7FFC344E0000.
Matching PDBs, link response, edited sources, generator and tests saved. Do not symbolize the earlier depth-regeneration failure dump against this fixed binary.

Evidence logs:
pointer-window-material.txt, pointer-guidance-window-audit.txt, pointer-fixed-layout-material-resource.txt, pointer-fixed-model-texgen.txt, pointer-fixed-layout-quad.txt, pointer-fixed-texture-object.txt, pointer-fixed-layout-quad-regenerated.txt, pointer-window-depth-fixed-build.txt, pointer-window-depth-fixed.result.txt/boot.log/dmp, and pointer-window-depth-fixed-confirm/operations.tsv plus images.

Next milestone:
Exercise the original Yes/No confirmation and profile/icon creation, verify actual save persistence, then reach single-player gameplay. Track the existing title/copyright ghosting as an unresolved UI lifecycle/rendering issue. Keep the corrected generator and real resource regressions. Do not claim gameplay or full visual fidelity from this menu milestone.
Recommended next model: Sol High for profile/save and native runtime integration; no Luna downgrade recommended yet.
Overall project approximately 3 percent (rough planning estimate, not measured); playable single-player gameplay unverified. Goal remains active following the user's explicit resume.


2026-10-15 profile-creation follow-through (PARTIALLY VERIFIED)
The previous pointer material repair passed original hover and Yes-button acceptance. The first follow-through run reached FileSelector::exeCreate but exited with C0000005 before writing any save. Matching WARP checkpoint/profile-create-warp logs preserved; first native stack-corruption location was ReplaceTagProcessor::ReplaceArgs, RVA0x8B03B, loaded base0x7FFC2E390000. No matching crash dump was produced; older TEMP dumps must not be used.
Fixed one concrete Windows portability defect in Petari/src/Game/Screen/ReplaceTagProcessor.cpp: replace both uninitialized *copy=*args operations with va_copy(copy,args), and pair va_end after argument extraction. This preserves original argument indexing without consuming the caller's list. Test-replace-tag-args.ps1 with the exact native BE tag decoder reproduces C0000005 using preserved original source and passes using corrected source (numeric argument99, signed values, widths2..6, repeated strings/indexes, original argument list preserved, unknown tag retention). Early fixture expectation mismatch was corrected to use the actual native BE accessors before the final before/after comparison.
Additional diagnostic verification: 9 independent save-file verifier disk fixtures PASS, including requiring a real CONF created flag and rejecting empty/corrupt/invalid-schema/duplicate chunks. These fixtures never touch the game's saves. Existing full diagnostic input4profiles and save envelope regression passed in this milestone. Saved evidence PROFILE-CREATE-RESULT.txt and profile-message-args-before/after.txt, profile-save-verifier-fixtures.txt.
Full rebuild profile-message-fixed-build.txt PASS: DLL10,220,544, launcher917,504. New original-flow WARP run profile-message-fixed is LIVE: owned PID21420, tool session78190, cap3600sec; same TEMP startup-recovery-temp; do not restart on observation timeout. Matching snapshot profile-message-fixed-runtime, DLL SHA498C7CFB6E1564816720FA4DC2FCCD2B400B716828E20EC8C8540492A145C6D9, launcher galaxy-native-39f35cc0b84441c98f90d4d36339fa21.exe. Await actual profile file/checksum/CONF flag and MiiSelect capture; actual saving/reload and gameplay remain unverified. Hardware fence timeout and title/copyright ghosting remain separate open issues. Sol High next; whole-project about3percent rough planning estimate; goal active.

2026-10-15 additional retail-message check: actual WBFS System_Time000 formatting PASS, output59:59:99, with the same native BE tag decoder and original argument-list shape. Evidence profile-message-args-retail.txt. No active game/runtime rebuild or restart. Save verification remains pending on live PID21420/session78190.


2026-10-15 completed profile-flow observation (PARTIALLY VERIFIED)
Corrected va_copy runtime completed original Yes selection, profile creation/save sequence and reached MiiSelect, passing the old access violation. Full build and focused old-source-fails/fixed-source-passes regression plus real WBFS System_Time000 formatting PASS. Bounded WARP run profile-message-fixed completed2210.9sec, FRAME COMPLETE6100 operations, error log empty, child21420 stopped; matching DLL base0x7FFBC5AC0000/hash498C7CFB... and end-of-observation dump preserved. Inspect profile-message-fixed/op-6099-before-copy.bmp: Select an icon and Yoshi/Peach render, other icon positions remain empty and old title/planet graphics persist. Do not claim complete rendering or gameplay.
GameData.bin48640 and banner.bin29344 were written, but actual save verifier FAILS because envelope AND config chunk metadata are host LE. Current link uses cached original SaveDataHandler.obj/BinaryDataChunkHolder.obj instead of existing tested Native BE providers. No integration fix attempted yet. Preserve these baseline saves (copies/hashes in profile-message-fixed-save-baseline); integrate native save/chunk/config providers coherently and verify actual disk+original reload next. No live game process remains from this run; probe shell78190 may finish its large-log summary later. Read PROFILE-MESSAGE-FIXED-RESULT.txt for authoritative current outcome/next steps, superseding earlier LIVE notes in PROFILE-CREATE-RESULT.txt. Sol High next; overall roughly3percent; goal active.


2026-10-15 save-provider integration (PARTIALLY VERIFIED)
Replaced the actual boot link's cached original save serializers with all seven existing native BE providers, using shared native-save-providers.ps1 source routing for actor compilation and boot linking. Full build PASS (DLL10,226,688/EXE917,504), exact-once link selection checks PASS, source/object hash manifest native-save-providers.json preserved. Eight focused envelope/chunk/CONF/MII/MISC/sysconfig/copy/banner suites PASS. Previous LE test saves preserved by hash in save-providers-legacy-input before fresh validation; no files deleted.
New original-flow WARP test is LIVE: prefix save-providers-create, childPID28740, tool session65116, cap3600sec, TEMP startup-recovery-temp. Snapshot save-providers-runtime, DLL SHA7BDE5BF5B1BC80EB7F8F970E2F53E908B118C141232967E03C74F0A9616FA0FF, launcher galaxy-native-b03312cadb3b489d89a070afeeb34f51.exe. Do not rebuild/restart while live. Await real on-disk save verification and original MiiSelect capture, then an original reload recognizing the created profile. Read SAVE-PROVIDERS-RESULT.txt for authoritative continuation details. Saving/reload/gameplay remain unverified. Missing icon models/title ghosting/hardware fence issue still open. Sol High next; goal active; whole project roughly3percent.


2026-10-15 read-only reload preparation and creation-run failure (PARTIALLY VERIFIED)
Prepared and compiled a read-only original FileSelector reload observation (src/diagnostic_profile_reload.inc, EXPECT_PROFILE1..6, no creation/selection inputs, requires original UserFile created + item ExistWait). Isolated FileSelector compile and full separate build PASS: save-reload-temp, DLL10,227,712/EXE917,504, all7 save-provider source hashes match creator. Checkpoint save-reload-runtime SHA7B7E2EEE449152819408317E63A25D3274EB8FC84A67F0948B7B93B559988F25, launcher galaxy-native-ac6a01ff553a4b52aaa2d93da8268f91.exe. No actual reload run.
Fresh save-providers-create run is TERMINAL: Model texture D3D upload failure at1377.7sec, before actual save creation, child28740 stopped, session65116 terminal. Matching creator DLL7BDE5BF5... loaded base0x7FFC4E850000, saved dump/logs. Exact failure site NativeModelTexture ctor RVA0x11A4ED -> native_model_texture.hpp:25 (CreateTexture2D or CreateShaderResourceView; existing generic error discards HRESULT/stage). Exact cause unknown; concurrency/memory explanation not proven. No fresh save exists. Next add precise D3D upload failure diagnostics, run relevant texture/GPU tests, then repeat fresh creation without simultaneous heavy compilation. No upload fix attempted yet. Do not run reload EXPECT_PROFILE until a new actual save passes its checker. Full details SAVE-RELOAD-PREP-RESULT.txt supersede earlier live notes. No native game remains active. Sol High next; goal active; overall rough3percent; gameplay unverified.


2026-10-15 detailed texture-upload diagnostics (PARTIALLY VERIFIED)
Added operation/HRESULT/device-reason/feature-level/texture/effective-sampler details to NativeModelTexture failures without changing successful uploads. Model texture/real rejected sampler, command mip, and full D3D model draw regressions PASS; full build PASS (DLL10,228,736/EXE917,504), all7 save providers verified and actual DLL strings checked. Probe now records bounded stop-time memory evidence. Observed severe global memory pressure from other apps; left those apps under user control, requested closure, and measured recovery to about19GiB physical free before launching retest. Prior failure cause still unknown; no behavior fix yet.
LIVE retest texture-upload-diagnostics: childPID26472/session67003, cap3600sec, TEMP startup-recovery-temp. Matching snapshot texture-upload-diagnostics-runtime DLL SHAA8D657D66C22DE3F9406F2B331652415762EDF22CA23C36DF03D74BB1C8F7B5C, launcher galaxy-native-4eb0f83fd2074cbfa8989d7775e2bdd6.exe. Do not restart or rebuild while live. Wait actual save verification and original MiiSelect capture; on success reuse this same instrumented DLL for read-only EXPECT_PROFILE reload (observer included), avoiding a concurrent build. Read TEXTURE-UPLOAD-DIAGNOSTICS-RESULT.txt for current authoritative state/next steps. New save/reload/gameplay unverified. Sol High next, goal active, overall roughly3percent.


2026-10-15 launcher review/exact identity guard (PARTIALLY VERIFIED)
Defender events1116/1117 quarantined first new launcher4eb... as Trojan:Win32/Bearfoos.A!ml, explaining early exit0; classification correctness not determined. Stopped only the owned older-launcher fallback retry31852 after identifying the event. Did not restore quarantine, rename the flagged binary to run it, add exclusions or disable protection. Removed optional DLL import-slot rewriting from launcher; exact-build manifest now prevents all fallback to older artifacts. Full build PASS (DLL10,228,736/EXE914,944), inert identity tests PASS, generated source audit PASS, ordinary Defender custom scan returned without error/protection remains enabled; path-specific poststart detection count0 observed.
CURRENT LIVE texture-upload-no-hooks test: nativePID44916/main tool session71041, cap3600sec, TEMP startup-recovery-temp. Matching snapshot texture-upload-no-hooks-runtime; launcher0afa637d228a40d986eab559ead51bc6 SHA A812F3CE8DECE23F5D4BAD0DE0DC898FAC13394BAB875B0405C383CFD17F8779; DLLA8D657D66C22DE3F9406F2B331652415762EDF22CA23C36DF03D74BB1C8F7B5C. Has passed prior40sec point/reached Title240/empty error log. Await real save verification and MiiSelect capture, then read-only reload using same instrumented DLL. No concurrent heavy builds. LAUNCHER-REVIEW-RESULT.txt is authoritative current continuation state. Actual upload cause, new save correctness/reload/gameplay unverified. Sol High next; goal active; project roughly3percent.


2026-10-15 verified original creation/save format; readonly reload live
Reviewed native run texture-upload-no-hooks completed2326.8sec/6100ops with empty error log and original MiiSelect capture. Final image op6099 inspected: Yoshi/Peach visible, other icon slots empty, old title/planet/copyright persist. Matching DLLA8D657... loaded base0x7FFC40680000; bounded dump preserved, original process44916 terminal. Actual GameData48640/19entries passes BE checksum/layout/roundtrip/CONF-created checks, profile1 true/others false. Hash958A3CDD7374327E2DB55C0952D3AB4A91F0670C2D0AF7CF3B492DCDEBA04F07 and bannerBB36D744... match preserved baseline.
NEW LIVE original read-only reload native-save-reload: nativePID35500/main tool46800, cap3600sec, same reviewed exact manifest/DLL/launcher, TEMP startup-recovery-temp. EXPECT_PROFILE1/PRESS_AB1/MENU_READY1, all creation/selection flags absent. Await original created/ExistWait/isNew trace, final menu capture and unchanged save hashes. NATIVE-SAVE-CREATE-RESULT.txt current authoritative state. Do not restart/rebuild while live. Gameplay unverified, Sol High next, goal active, rough project3percent.


2026-10-15 VERIFIED fresh-profile persistence and original reload
Creation texture-upload-no-hooks completed2326.8sec/6100ops and original MiiSelect capture with empty error log; reload native-save-reload completed596.1sec/5878ops with empty error log. Fresh original process recognized slot1 created1/isNew0/isExist1; other five slots empty. Actual disk verifier passes BE checksum/19entry bounds/exact roundtrip/CONF flag before+after; GameData958A3CDD... and bannerBB36D744... hashes unchanged. Final reload image op5877 inspected, existing Mario model/slot visible. No native game remains active; old tool71041 missing after continuation but terminal files/process audit proved its completion; reload46800 terminal.
Full evidence and bounded next milestone in NATIVE-SAVE-RELOAD-RESULT.txt. Saving gameplay progress and actual playability remain unverified. Next routine task: add original saved-slot1 selection + FileConfirm screen observation using existing diagnostic input patterns. Luna Medium is now appropriate for that bounded extension; return to Sol High for any new engine/rendering defect. Per user's explicit conditional request, pause goal for model switch after final report. Full project scope preserved; rough completion3percent.


2026-11-01 audio allocation call-site integration and flag generator correction (PARTIALLY VERIFIED)
Pool allocation regression rerun PASS; original three slots reused over100 cycles, constructor skipped after exhaustion. Optional original JAIStreamMgr request/start/exhaustion/release traces compile; full linker now refreshes the allocation caller against the noexcept header. Initial trace generator dropped lines through PowerShell concatenation precedence; parenthesized and compiled successfully. The same defect omitted the production Flag refresh call despite its manually adapted component fixture passing. Corrected Flag generation and added a generated-call guard to test-flag-arrays.ps1; original-array fixture PASS. Earlier production-refresh claim was too broad. Full build LIVE session88398, separate stream-pool-temp; no stage game launched. Read build/stream-pool-integration/RESULT.txt and CONTINUATION.json for current state. BGM pool lifecycle/full game remain unverified; rough3%,playable0%,goal active,Sol High next.

Full build88398 terminal0: DLL10274304/EXE914944, unique current stream-manager/flag providers verified and EXE/DLL/PDB/source snapshots retained. Runtime DLLA7D9C160... launcherff34ca02... manifest02:34:20. NEW LIVE stage observation shell35971/ownedPID35540, separate stream-pool-temp, cap1800sec. Prelaunch actual save verifier PASS. No concurrent heavy builds or timeout-driven restart. Poll exact handle; inspect allocation/cleanup trace, terminal result, frame gate and final save verification. No complete stage/control/audio claim. Current build/stream-pool-integration/CONTINUATION.json is authoritative.


2026-11-01 native Star Festival view captured; next opening camera fault (PARTIALLY VERIFIED)
Stream-pool stage35971/PID35540 TERMINAL: spontaneous C0000005 after1396.2sec, gameExit-1073741819. Previous null JAISound constructor fault passed: fourth stream request0200001F fails safely with original three-slot capacity; earlier title/menu remain stopping, later transition stream02000040 is released (free1/active2), so cleanup is not universally broken. SCENE READY1644/1646. Capture39063 operations; actual inspected op38096 before/after-copy images show Mario and Star Festival plaza/path/flowers/flags/NPCs/starry sky. A visible native stage image now exists, but no FRAME COMPLETE marker/control/audio/full-frame fidelity is verified. New final read violation KeyCamAnmDataAccessor::getPos CameraAnim.cpp62 -> CameraAnim::calc157 -> event camera/scene movement. Matching dump376058bytes copied with exact runtime/PDB/source snapshots; DLLbase0x7FFE4F420000/hashA7D9C160... Actual saves pass unchanged before/after. See build/stream-pool-integration/RESULT.txt and terminal CONTINUATION.json. Next original opening CANM decoder/offset/lifetime fixture; do not skip cutscene. Separate source audit confirms a DSP group-command/subframe execution gap; no audio protocol fix attempted. No live native process remains. Rough3%,verified playable0%,goal active,Sol High next.


2026-11-01 opening camera endian/ownership integration (PARTIALLY VERIFIED)
Original raw camera binding/accessor reproduces C0000005 on actual DemoLetter CKAN:96-byte offset misread1610612736. Integrated existing bounded CameraAnimationData/OwnedCameraAnimation into generated CameraAnimRuntime with compatible object member layout and destructor; camera parameter handles unchanged. Normal actor generation/full link routes updated. Existing decoder/sampler tests PASS. New old-fails/current-passes retail fixture PASS on3 cameras/489 full+489 half-frame samples, endpoints, input release/invalid-load retention and layout asserts; this is sampler/owner validation, not full original CameraAnim load/target/calc integration. Existing October11 mounted-archive verifier passes both opening archives through4 mount types (not freshly built). Full diagnostic build LIVE98407/separatecamera-animation-temp; no game launched. Read build/camera-animation-runtime/RESULT.txt and CONTINUATION.json; poll exact build handle. Rough3%,playable0%,goal active,Sol High next.

Full camera build98407 terminal0: DLL10278400/EXE914944; actual response uniquely selects CameraAnimRuntime.cpp with load diagnostics. Exact EXE/DLL/PDB/source snapshot and manifest verified (DLL8903BEBE..., launcher2aecf25f...). NEW LIVE original saved-slot stage shell1349/ownedPID36480, cap1800sec/separatecamera-animation-temp; actual prelaunch save verifier PASS. No camera/cutscene/gameplay outcome yet. Read camera-animation-runtime/CONTINUATION.json; poll exact session, no concurrent heavy builds or timeout-driven restart. Old stream-pool35971/PID35540 terminal. Goal active, rough3%,playable0%,Sol High next.


2026-11-01 camera runtime interrupted by Defender; post-observation verification hardened (PARTIALLY VERIFIED)
Camera stage1349/PID36480 TERMINAL after75.5sec/exit0 at title60. Defender1116/1117 quarantined exact launcher2aecf25f... as Bearfoos.A!ml at03:15:07.95; no opening camera/full stage result. Current launcher missing; actual save checks passed unchanged. Do not classify exit0 as pass. Camera build/component tests remain PASS. Source review finds self-process diagnostics/adjacent DLL startup; does not establish false-positive classification. No restore/rename/old-launcher fallback/protection change/upload. Flagged hash6C880133... held in native/ARTIFACT-REVIEW.json; do not publish copies. Probe now revalidates recorded runtime after observation and fails if artifacts missing/changed or requested frame incomplete. Inert identity suite and actual current-missing rejection PASS; PowerShell parse PASS. Full-game retesting awaits legitimate security review; independent component work remains possible, goal active, rough3%,playable0%,Sol High. camera-animation-runtime/CONTINUATION.json is authoritative; neither1349/36480 nor older35971/35540 is live.


2026-11-01 actual DSP group protocol corrected (component VERIFIED; port PARTIALLY VERIFIED)
New original-map/generator/booted-transport fixture reproduces4 rejected packets for actual groups0..3; old fixtures incorrectly usedarbitrary0x55/stubbedmap. Added bounded typed packet decoder preserving frame count/mixer/addresses/group masks; legacy fallback uses decoder, accepts actual groups and rejects0x55/out-of-range/malformed data transactionally. All262144 valid masks covered. New original64-channel map+group transport fixture and five related decoder/booted integration/recording/send/deferred suites PASS (6 suites). No PCM/subframe execution, channel-completion mail, BGM skip, pool increase or forced stream death added. Current runtime was not rebuilt and predates this source; Defender hold remains. Read build/dsp-audio-group-protocol/RESULT.txt and CONTINUATION.json. Next actual stateful DSP execution/real channel progression and then callbacks; parser acceptance is not working audio. No live game. Goal active,rough3%,playable0%,Sol High next.


2026-11-01 real audio sample renderer and stateful frame executor (components VERIFIED; port PARTIALLY VERIFIED)
Ported pinned Dolphin Zelda renderer to bounded canonical BE DSP wire memory; retained original decoding/resampling/mixing/filter/state code and strict unsupported-operation failures. Added explicit native TChannel wire conversion/read-only-tail preservation. Original sources/GPL-2.0-or-later notices/full license and SHA256 pins retained; adaptation generator validates pins and regenerates deterministically. Renderer suite compiled/rerun PASS: exact PCM5001, natural EOF/loop/pitch/pause/state/release completion after15 subframes, AFC HQ/LQ versus independent PCM references, bounds/writeback and actual retail stereo AST first block5040 source/5120 output frames. This is one block, not whole-track playback or streaming.
Added DspAudioFrameExecutor consuming production decoded commands: all coefficient tables, ARAM base, complete stereo bounds, ordered groups0..3 of16 voices per80-sample subframe, real state/PCM execution, subframe/frame-end mail records only after successful finalization, explicit continue gate, fault-on-render-failure with no fake completion/retry. New focused compile/test PASS using original production frame/table/VARAM/group command generator and actual original map/isActive/setWaveInfo/playStart methods:64 real voices each advance exactly once, exact mixed PCM2496, natural EOF after3 subframes, sparse masks/loop/pause hold, maximum255 subframes/token range and failure/order/memory gates. Initial fixture assumed pause silence; corrected it to pinned renderer's actual held-last-sample behavior, without changing production math. Separate three-group renderer suite rerun PASS; PowerShell syntax and generator/idempotence/license hashes PASS.
No full game rebuild/run or native audio driver/mailbox/Windows-output integration. Production backend remains AcceptedSilent; native scalar/FxBuf pointer serialization, ARAM transport, SMG SEND_TABLE bus audit, real completion/channel cleanup and host PCM conversion remain next. Quarantined launcher remains held, no restoration/bypass/protection change; current camera retest unverified. No native process live. Evidence/results/CONTINUATION.json/source snapshots: build/zelda-audio-renderer and build/dsp-audio-frame-executor. Roadmap current status updated. Goal active, rough whole-project3% planning estimate, verified playable0%; Sol High next for native memory/audio-thread integration.

2026-11-01 native JAS/ARAM/effects/output bridge (component VERIFIED; port PARTIALLY VERIFIED)
Added DspNativeAudioBridge connecting actual native JAS scalar tables/TChannel/FxBuf layouts and DMA-uploaded ARAM to the real renderer/executor. Explicit pointer/BE scalar/ring conversion, CPU-tail preservation and host planar PCM write-back precede returned completion records. ZeldaAudioMemory optionally uses aligned sample snapshots; NativeAramMemory supplies mutex-protected byte reads without relaxing DMA alignment/token rules. Original host setFXLine now registers the full configured effects ring; exact regeneration diff confirms only intended registration change and unchanged AI provider. Complete generated DSP interface compiles with normal heap compatibility.
New native bridge compile/tests PASS (4 groups): exact host PCM5001 and natural EOF through original command/map/voice methods and actual DMA upload; original setFXLine/setBusConnect with pointer above32-bit, actual two-block effects delay/8-sample history/full-block comparison and returned sample5000; stale/native ring/output/group bounds and original SEND_TABLE0xDC8 visible rejection without fake completion;2000 concurrent DMA/sample snapshots consistent. Renderer PCM/AFC/retail, frame-executor and original ARAM suites rebuilt/rerun PASS. Changed PS scripts parse. A fixture initially omitted original RPB8-sample history; trace confirmed raw ring5001, correct volume/destination; corrected whole-block reference, no production math adjustment.
Still isolated from production mailbox/IRQ/JAS scheduling/device output. Legacy production backend remains AcceptedSilent. Native VARAM bits are never used as a host pointer; backend integration must bind the actual native ARAM reader. Actual unsupported SEND_TABLE0xDC8 routing, full effects/Dolby fidelity, ring alias/reconfiguration/lifetime/teardown and real stream cleanup remain unverified. No full game rebuild/run, save/protection/held-artifact change or publication. Source snapshots, build/test/binary hashes and RESULT/CONTINUATION at build/dsp-native-audio-bridge; roadmap updated. Next actual SMG effects-route audit, then original mailbox/audio-thread completion integration. Goal active;rough whole-project3% planning estimate,verified playable0%;Sol High remains appropriate.

2026-11-01 SMG effects-window audit and routing repair (components VERIFIED; port PARTIALLY VERIFIED)
Built a local audit tool using original Dolphin disassembler/opcode tables (only register/header/printing/diagnostic dependency adapters); exact Petari image7936 bytes/HashEctorD643001F passes. Static instruction evidence identifies four88-word effects windows,8-word history and80-word live offset, frame history-copy/clear,0x7FFF download gain, base-address routing and80-word ring upload. SEND_TABLE0xDC8/E28/E88/EE8 are actual base+8 destinations, not aliases of base; prior upstream-HLE abstraction was insufficient. Implemented explicit bounded views and SMG-specific history/routing/reverb FIR/read-gain/ring behavior through normal generation and dsp_smg_reverb.inc. Unknown IDs remain strict failures; native bridge no longer rejects these four actual SEND_TABLE routes.
New independent absolute4096-word DRAM oracle derives bases/stride/count/history/gain from actual uCode words and checks the image hash. All4 native SEND_TABLE routes in a signed feedback network compare every stereo sample and ring word over3 subframes for pre/post/both/no reverb FIR. Entire native bridge suite now5 groups PASS, including existing natural EOF/hostPCM5001/bounds/stale-ranges/2000 concurrent DMA snapshots. Real read gain changes the earlier delayed sample5000 expectation to4999; old expectation correctly failed, then new full-block reference/oracle passed. Existing renderer PCM/AFC/retail and frame executor suites rebuilt/rerun PASS. Generation deterministic, pinned sources/licenses and changed PowerShell syntax PASS.
This is static instruction/dataflow plus component evidence, not complete DSP LLE/hardware audio fidelity. Extreme/saturating arithmetic, voice FIR/Dolby/back postmix, native ring lifecycle/alias/reconfiguration, live scheduling/mailbox/audio-thread channel cleanup and device playback remain unverified. Production backend still AcceptedSilent. No full game rebuild/run or held-artifact/protection/save/publication change. Exact current source/reference/test/binary snapshots and RESULT/CONTINUATION under build/smg-dsp-effects-audit; this supersedes older0xDC8-rejection/delayed5000 notes. Next real deferred completion/mailbox driver integration with the native bridge. Goal active;rough whole-project3% planning estimate,verified playable0%;Sol High next.

2026-11-01 real SDK deferred audio completion boundary (integration component VERIFIED; port PARTIALLY VERIFIED)
Added optional rendered backend routing/service in SDK mailbox, with callouts outside ROM mutex. DspAudioDispatch delivers actual native bridge SYNC/F355/frame-end records through SDK mailbox to original JAudio callback and models audio-only continue. Service defers while outer OS critical section owns interrupts and prevents reentrant drain. Generated send path now distinguishes AcceptedRendered2 from explicit silence1, preflights original workqueue capacity before backend work, registers callback before deferred delivery and services after gate restoration. Native task init resets read/write indices; generator retains these changes and the previously missing HLE hook. Three older mailbox/boot wrappers now explicitly link existing HLE dependency; raw-send fixture supplies service stub.
Nine targeted suites compiled/PASS: new actual ROM/SDK mailbox/OS gate/original JAS callback body/task/send/deferred/map/render/message-queue integration (3 groups plus5 bridge prerequisite groups), silent-HLE integration, original group protocol, raw send, workqueue, deferred frames, boot HLE, mailbox and ROM-mailbox. Proves15-task backpressure before acceptance, critical deferral, wrap/reentrancy/malformed rejection, native PCM/state before3 subframe messages, actual EOF, frame-end continue before next frame, restart/pending teardown and visible failure if callback leaves token unread. Callback class is a harness with real SDK message queue, NOT the running JKR audio thread. Initial fixture compile required deferred-entry prototype only; no production workaround.
Production activation remains incomplete: DspBoot still discards actual request callback, real ARAM transport needs reader binding, owned renderer/dispatcher reset/lifetime and normal provider linking required, audio loop needs service-before-wait. Default full-game backend remains AcceptedSilent; live JAS channel/stream cleanup/device playback and full threading/queue-overflow recovery unverified. No full game rebuild/run, held artifact/protection/save/publication change. Current RESULT/CONTINUATION/source/evidence hashes under build/dsp-audio-dispatch; roadmap updated. Goal active;rough whole-project3% planning estimate,verified playable0%;Sol High next for actual boot/audio-thread activation.

2026-11-01 automatic native audio activation and full DLL build (components/build VERIFIED; port PARTIALLY VERIFIED)
Production JAudio source now configures owned renderer factory before verified ROM boot; DspBoot retains/binds actual request callback and real native ARAM transport. SDK reset stops renderer outside ROM lock, unregistering before destruction. Reader pins context and checks current transport identity under its lock before reading borrowed backing. Native audio thread services completion before waiting and stops runtime before existing STOP exit; prior10-second startup handshake preserved in canonical generator, which replaces an older generator's lossy overwrite. Normal source provider routing/full boot link updated,14 refreshed providers hashed and selected exactly once. DLL-only mode prevents launcher creation.
Automatic activation/lifecycle tests3 groups PASS (original boot/setup callbacks, native PCM5001/natural EOF, outer-critical service, DSP reset/reboot, pending stop/no late callback, context lifetime and released/replaced/missing transport). Dispatch3 and bridge5 prerequisite groups PASS; complete native audio-thread and ARAM providers compile. Boot HLE/ROM-mailbox regressions pass. Fresh full ARAM manager suite passes; fixed its wrapper's missing exe/log variables after parent command-template drift. Earlier cached October12 executable inspection was not counted; final freshly rebuilt552960-byte manager passes.
Full DLL build44875 terminal0:10327040 bytes/SHA352CCDF20DAA39F7F93BEB955F5A726E86DBE1282FFA569703EDAC196B304CD3, matching PDB77205504, built05:01:20-05. First78367 terminal1 before link: provider manifest included later source-less non-audio entries; froze refreshed provider list and reran with cache.14 current source/object hashes and exact-once link selection verified, PE32+ x64 DLL/all3 declared public exports verified by inert parsing. Initial private-C++-export assertion was outside public API and corrected without binary changes. No launcher built, DLL load or game execution; do not use held/old launcher with it.
Current evidence/source/runtime-DLL-only snapshots and CONTINUATION under build/dsp-audio-runtime. Latest source activation supersedes earlier default-silent/boot-callback-discard notes; game behavior is still unverified. Actual full JKR audio thread, original JAS channel/stream cleanup and pool lifecycle, devices, queue recovery/full system restart/audio fidelity require tests. Full camera/game retest still awaits security review of existing launcher; no hold/protection/save/publication change. No native game live. Next original channel/stream/thread integration checks, then DAC/AI. Goal active;rough overall3% planning estimate,verified playable0%;Sol High next.

2026-11-01 complete original DSP channel/render lifecycle verification (component VERIFIED; port PARTIALLY VERIFIED)
Added combined test executable with full original/generated DSP channel/interface/calculation providers, actual root/solid heaps, complete real ARAM provider/dependencies and automatically activated native render/SDK mailbox backend. Original initBuffer/initAll allocate real tables/channel objects; updateAll sends all4 groups. Four groups PASS: actual200-sample EOF causes original STOP/finished reply/priority+active release on next CPU update, exact PCM5001; actual drop/forceStop fade completes after15 subframes and same-handle replacement starts at17 then naturally stops;10 complete64-channel cycles produce640 STOP callbacks, exact PCM2496 and all64 slots free each cycle; actual heap teardown restores baseline/integrity. No DSP finished flag or fake transport method sets completion.
Initial link lacked actual DCZeroRange provider (added real os_zero_memory_port). Initial custom callback omitted ownership free on STOP, causing a stale fixture context on reuse; inspected original JASChannel::dspUpdateCallback STOP/DROP and implemented its required mDspCh->free contract for the harness context. No production channel repair or relaxed expected behavior. Client callback and SDK queue remain harnesses; actual parent JASChannel/JASAramStream/JAI three-slot cleanup, real JKR audio thread/device timing and retail/game audio still unverified. No production source change/full rebuild needed; previous full DLL-only hash352CCDF2... retained, no game/DLL/held-launcher execution or save/protection/publication change. Evidence/source/binary/hash/CONTINUATION in build/dsp-channel-render-lifecycle; roadmap updated. Next actual parent channel/stream ownership and pool-return checks, preserve original capacity/no manual death. Goal active;rough3% planning estimate,verified playable0%;Sol High next.

2026-11-01 parent JASChannel mixer/lifecycle (component and full DLL link VERIFIED; port PARTIALLY VERIFIED)
Reproduced a native endian-layout defect: original packed mixer0150 decoded bus80/modifier1/0 on x64 instead of bus1/modifier5/0. Original setBusConnect uses a12-entry table, so this bad bus could read out of range. Added generate-audio-channel-layout.ps1 and generated native/include/JSystem/JAudio2/JASChannel.hpp with little-endian bitfield order, original packed values/size2 retained. Canonical generate-audio-frame.ps1 now regenerates it; original Petari source unchanged. Full DLL wrapper refreshes original JASChannel.cpp instead of reusing its stale object.
New test-jas-channel-lifecycle.ps1 compiles actual original JASChannel/LFO/oscillator/driver/callback/trig, real DSP channel/render/ARAM/heap providers and exact isolated generic-pool/DAC getter bodies. Four groups PASS: all65536 packed words read/write;10 actual parents hard-left/right output and natural EOF/destructor/pool return; pause/resume + invalid-wave/bank-disposal cleanup;10 cycles with640 natural and80 rejected parent destructions, all72 parent allocations and64 DSP slots returned. Fixture only records parent events; original parent callback/destructor owns DSP free/delete. No fabricated finished flags. First link needed the exact original subframe counter getter; no behavioral workaround.
Prior DSP lifecycle4-group suite freshly rebuilt/rerun PASS, including real replacement fade and real-heap teardown. New parent fixture retains its process-lifetime pool backing and exits after runtime unregister: generic-pool static shutdown still uses global delete[] for JKR chunks and is NOT verified. This is distinct from returning individual parent objects to the pool. Full JKR audio loop, JASAramStream/JAI3-slot cleanup, device playback and game remain unverified.
Fresh full DLL-only build passed terminal0:10,327,040bytes, SHA2565D6FDCCAFA2582789E7A7E22B90495AD3CD77EB7D5B14C23298394644FD4495C.15 refreshed source/object hashes and exact-once selection verified, including original parent; inert x64 PE32+ structure validated. DLL/PDB/manifests retained in build/jas-channel-lifecycle/runtime-dll-only. No launcher built or DLL loaded/run; held-launcher review unchanged.72 source hashes/snapshots plus binary evidence/RESULT/CONTINUATION saved. Changed scripts parse. No saves/protection/publication changed.
Next: original JASAramStream/JAI stream ownership and actual parent drop/replacement through activated backend, plus legitimate generic-pool shutdown investigation. Preserve original3 JAI stream slots; no pool expansion or manual death/finished flags. Goal active; overall roughly3% planning estimate, verified playable0%. Sol High remains suitable for this integration work; no model switch/pause recommended.
2026-11-01 real retail JASAramStream completion and bounded automatic route (component/full DLL link VERIFIED; port PARTIALLY VERIFIED)
Added test-jas-stream-lifecycle.ps1 with complete generated stream/AudioHeap/JASTaskThread/DVD providers, original parent/channel/LFO/oscillator/driver/callback/trig, native DVD/ARAM and actual renderer/ROM/SDK. Real JKR DVD worker reads user's WBFS/STRM blocks and mainRamToAram uploads them. Actual subframe callback manager services stream controls; original parent destruction queues original finishTask. No fabricated completion/dead flags or direct fixture deletion. Test worker fences serialize queued loads; this is not proof of production realtime timing.
Authentic nonloop stereo PCM /AudioRes/Stream/SMG_ev_prolo04_strm.ast:3,372,928bytes,841863samples/channel at32000Hz,10080byte/channel blocks. Whole natural completion passes after10536subframes with1681691nonzero host samples; stop(10) requested after30 finishes after39subframes with5909nonzero samples. Both runs emit one prepared and one finished callback, clear both parent pointers and return all72 parent allocations/64 DSP slots. Real worker cancellation/completion wait succeeds, thread list empty, runtime/ARAM/DVD unbound and root check passes. Solid-heap individual-free warnings are its explicit do_free behavior; whole pool/heap shutdown is not verified.
Production guard: automatic mixer sentinel0xFFFF caused a0xFF index into12-entry bus table, despite renderer automatic/Dolby mode ignoring explicit bus routes. Canonical generate-audio-dsp-host.ps1 now rejects invalid slots/buses before access and handles0xFF with unused route0 only while automatic mode is enabled. All72 ordinary slot/bus mappings exact; invalid cases rejected; both actual stream voices verify mode1/route0000. Pre/post guard whole-stream/stop counts agree. Four stream test groups and13 regression groups (parent4, DSP4, native bridge5) compile/PASS. Initial unused assets.hpp inclusion conflicted with Windows DriverCallback; removed from fixture TU, actual DVD unchanged. An extra route assertion incorrectly iterated all6 entries for stereo; corrected to mChannelNum without relaxing mode/route checks. Fence notification replaced coarse sleep polling, no production timing change.
Fresh full DLL-only build terminal0:10,327,552bytes, SHA256AE018BEEA590AD1EBC5052523AB7B9C71069AA884EFB69D427D503DB288671B6.15 tracked refreshed source/object hashes/exact-once checks pass, plus separately hash-verified fresh guarded AudioDSPInterfaceHost traced source/object selected exactly once. Inert x64 PE32+ check PASS; no launcher built, DLL loaded or native game run.80 source snapshots/hashes, test/regression logs, retained DLL/PDB/source/manifests and RESULT/CONTINUATION saved under build/jas-stream-lifecycle. All72 direct test source hashes unchanged after full build; changed/used PS scripts parse.
Limits/next: actual JAIStream/JAIStreamMgr original3-slot lifecycle, loop/reuse/cancel, automatic-mixer initial-volume scratch initialization review, generic-pool static deallocator, full JKR audio-thread loop/device output and game remain unverified. No audible/full-fidelity/real-time or playability claim. Preserve original3 stream slots; no pool expansion/BGM skip/manual dead flags. Security review/held launcher unchanged, no save/protection/publication changes. Goal active; overall roughly3% planning estimate, playable0%; Sol High remains suitable, no model switch/pause recommended.
2026-11-04 original JAI stream-manager ownership and full DLL verification (components/link VERIFIED; port PARTIALLY VERIFIED)
Completed the interrupted November1 manager/DVD milestone. The real original JAIStreamMgr/JAIStream/JAISound/JAUStreamStaticAramMgr stack uses the original3 stream slots,2 ARAM buffers and36 blocks/buffer. Reproduced successful start returning false despite attaching its handle: both native manager generators now return true only on the final successful path; invalid IDs/exhaustion remain false. Reproduced reused streams stuck at prepare1: native DVDFastOpen rejected idle DVDFileInfo reuse that original SDK dvdfs.c permits. It now rebinds idle metadata while rejecting pending reads/callbacks and preserving prior binding on invalid entries. No pool expansion, fabricated completion, BGM skip or manual DVD close workaround.
Four manager groups passed November1 and reran November4 using the existing component binary after all81 recorded test input hashes matched: third request waits for an ARAM buffer and then plays; fourth request rejects; ten reuse/stop cycles each verify actual playback and complete3-stream/2-ARAM/72-parent/64-DSP reclamation; complete authentic stereo PCM stream naturally ends at1510 test manager frames with1681691 nonzero host samples; cancellation before/after allocation and at locked-ready stage, plus real worker cleanup. Fresh November4 compiler invocations and executions also pass eight regression groups: native DVD reopen2, basic DVD1, cancellation1 and JASAramStream4. Test worker fences serialize queued loads, so this does not prove real-time timing.
Resumed DLL-only full build session75904 terminated0. Current DLL10,327,552bytes/SHA256E17274241529EF846D34F58564E0E530E6AFFA89B752E1C3027D543CD4335BD2. Fifteen refreshed audio providers hash-verified/selected exactly once; fresh traced host DSP and corrected manager source/object pairs verified separately; current native DVD source appears exactly once with no stale DVD object. All81 direct test input hashes remained unchanged after generation/full build. Inert PE parsing verifies Windows x64 PE32+ DLL and all three public game-entry exports.89 source snapshots/hashes and retained DLL/PDB/provider manifests/link response at build/jai-stream-manager-lifecycle; full-dll-verification.json and RESULT/CONTINUATION record scope. No launcher built, DLL loaded or game executed. The earlier user pause is superseded by explicit resume; goal active.
Next: actual JKR audio-thread/DAC scheduling integration, looped/AFC stream reuse, pause/fade/handle replacement, automatic-mixer initial scratch values and generic-pool static shutdown. Retail sound-info/spatial audiences, audible Windows device output and full rendering/gameplay remain unverified. Held-launcher security review remains unresolved; no restoration/renaming/execution, protection or save changes. Whole-project estimate remains roughly3% planning only; verified playable0%. Sol High remains appropriate for the remaining integration/debugging; no model switch recommended.
2026-11-04 real DAC-to-AI buffer address repair (component/full DLL link VERIFIED; port PARTIALLY VERIFIED)
Reproduced a live-path bug at the actual original DAC call sites: initAI passed a64-bit host heap pointer to32-bit AIInitDMA, truncating it (example host000002A5C55162E0 -> guestC55162E0), so native AI resolved nothing for its2240-byte chunk. updateDac had the same conversion. Canonical generate-audio-dsp-host.ps1 now maps initial and rotated DMA spans through the existing bounded DspAddressSpace and rejects failed mappings before submission. It preserves original chunk sizes, rates, interleave and rotation. Complete native AI-control provider generation drops an unused Wii assert-UI header and uses equivalent0/1 BOOL rate values for host compilation; original Petari source preserved.
New test-audio-dac-dma.ps1 compiles exact generated original initAI/updateDac/readDspBuffer plus rate/mix methods, actual native AI and real JKR heaps. Four groups PASS: initial heap pointer above32-bit resolves exactly through guest10000000; thirty actual triple-buffer updates preserve every stereo sample and reuse exactly3 bounded mappings; partial/overlapping registration rejects a whole-span submission without changing the AI address; stop/unmap/free restores actual root heap baseline. This fixture supplies already-rendered planar samples and traps unexpected finishDSPFrame; it does not model completion or run the complete thread/device. Before-mapping failure/source evidence retained. Initial fixture compile needed original heap/profiling providers and portable header/BOOL setup; no fabricated output or relaxed PCM checks.
Full production wrapper previously selected cached actor-runtime-probe/JASAiCtrl.obj even after generating the native adapter. It now compiles/selects current complete AudioAiCtrlHost as the16th refreshed provider, removing cached object. Fresh DLL-only full build session97599 terminal0:10,328,064bytes, SHA2566677955CFE59E4133370585D3389DBCBDA9F37D934BCA6F758358B20F6327F0A. All16 source/object pairs hash-verified and selected exactly once, plus fresh host DSP/manager providers and current raw DVD source. Inert x64 PE32+ and public exports check pass.78 source snapshots/hashes and DLL/PDB/provider/link receipts retained in build/audio-dac-dma. Identical source regeneration changes timestamps; post-regression recheck uses the initially verified source/object hashes rather than treating timestamp-only changes as new code.
Fresh regressions PASS: original JAI manager4 groups, host AI pacing/stop/callback/invalid-range suite, original DAC rate/mixing suite. All changed PS scripts parse; AI generation deterministic. No new launcher or DLL load/game execution, no held-artifact/protection/save changes. Next actual whole JKR audio-thread/DAC scheduling and device path integration; looped/AFC stream reuse, pause/fade/handle replacement, mixer scratch/static-pool audit remain. Audible game audio and playability remain unverified. Goal active; rough whole-project3% planning estimate, playable0%; Sol High next, no switch recommended.
2026-11-04 complete original JKR/JAS audio-thread integration (threaded component VERIFIED; port PARTIALLY VERIFIED)
Added test-audio-thread-lifecycle.ps1 and audio_thread_lifecycle_tests.cpp. Freshly compiles complete actual AudioThreadKernel/AudioAiCtrlHost, original driver/DSP-channel/callback/port-command methods, real native OS queues/threads/critical sections, actual JKR heaps/native ARAM and native AI/renderer. Executes original create/run/DMACallback/DSPCallback/STOP on its real detached JKR worker; no replacement loop, manual DSP steps or fabricated completion. Original startup handshake and mapped initial AI buffer pass. Synthetic200-sample PCM16 voice created on normal DSP-sync callback naturally finishes, and the real AI-driven loop continues for30 DAC updates/205 subframes. Every nonzero560-frame stereo chunk matches an independent scalar reference from actual phase-zero game FIR coefficients, bus gain and output level;197 exact5001 samples observed. Original STOP terminates real worker, stops/joins AI and unregisters runtime, with no later DAC calls over80ms. Actual thread destructor clears singleton/list entry;64 DSP/72 parent slots free, runtime/mappings/ARAM unbound.
Fixture initially assumed nonnegative PCM and set mixer level after frame-command capture. Source inspection showed legitimate FIR edge negatives and command-level capture ordering; moved gain before create and added whole-chunk independent reference. No production behavior repair or relaxed completion/sample checks. Original solid-heap free reports are expected; process-lifetime pool backing retained, generic-pool static teardown unverified. Host AI may open waveOut or take existing silent fallback; actual endpoint/listening not measured. Synthetic voice uses required low-level owner callback, not complete retail JAI sound-info/spatial strategy.
All73 inputs hash-checked/snapshotted; script parses and native-thread generation deterministic. New verification executable/log/source/evidence/RESULT/CONTINUATION at build/audio-thread-lifecycle. Production behavior unchanged; previous full DLL-only hash6677955CFE59E4133370585D3389DBCBDA9F37D934BCA6F758358B20F6327F0A retained, no unnecessary full rebuild claimed. No launcher or native game executed, held artifact/protection/saves/publication unchanged. Next real retail stream/JAI lifecycle on this complete live thread, pause/resume and safe restart/device ownership. Goal active; whole-project rough planning estimate3%, playable0%; Sol High next, no switch recommended.
2026-11-04 live retail output timing and owned Windows queue (components/full DLL link VERIFIED; port PARTIALLY VERIFIED)
Resolved the previously paused queue milestone after explicit resume. Original live JAI/audio/DVD/ARAM lifecycle completed but was slow:841863samples/channel took46.744seconds over1510 manager frames. Native AI now keeps3 owned PCM/header blocks queued ahead of waveOut, confirms WHDR_DONE before completion, recycles only completed headers and keeps device operations/close on its worker. AIInitDMA copies the submitted span before returning; no-device fallback uses accumulated sample deadlines. A callback STOP cannot overwrite its still-joinable worker with premature self-restart; control-thread reaping is required. Added read-only AudioAiDiagnostics snapshots for actual queued/device-completed counts, not a substitute backend.
New/tightened checks pass: real waveOut32k39 intervals0.689903s vs0.682500 expected,48k0.663486s vs0.650000;22400/32000 actual device frames, peak3 blocks. Original caller storage was unmapped/PAGE_NOACCESS before worker startup and owned PCM still completed. Callback STOP/control join/later restart, no late calls, callback replacement and invalid ranges pass. A separately linked test-only no-device backend forces waveOutOpen failure while leaving actual worker/clock/synchronization intact:32k0.692873s,48k0.649577s,0 device frames, same stop/restart checks. Physical storage check skips only in that deliberately device-less run and passed with actual waveOut. Stub cannot enter production link, verified absent.
Tightened full retail-thread natural timing to95%-110% of841863/32000 seconds, rejecting the old46.744s result. Same actual unfenced live JAI/parent/DVD/DSP/DAC path now finishes in26.410seconds,1510 manager frames,maxsource841816,1681163nonzero DAC samples and790718stereo differences. Source/output lifecycle counters match pre-fix while wall time is corrected. Real reuse/idle DVD metadata and stop(10) drain13 frames, early cancellation,3 stream slots/2 ARAM buffers/72 parents/64 DSP reclamation and actual worker/transports cleanup pass. No manual DSP steps, playback fences, fake completion or capacity expansion. Synthetic whole-thread3-group independent exact FIR/stereo regression and DAC mapping4-group regression compile/run pass. Changed scripts parse.
Fresh DLL-only build43424 terminal0:10,330,112bytes, SHA256EDCA9DD6F01BDEB66D01266980295C0C627693B796C814CE64C32232430385DB.16 refreshed source/object pairs hash-checked/exact-once selected, plus host DSP/manager and current raw native AI/DVD selection; inert x64 PE32+/public exports pass.85 component inputs unchanged;95 snapshots and retained DLL/PDB/provider/link receipts, before/after timing, tests and RESULT/CONTINUATION at build/audio-thread-retail-stream. No launcher built or DLL/game executed; security review/protection/saves unchanged. This supersedes the pending-queue/timing-unverified pause record; goal active.
Actual queued endpoint completion/timing is measured; audible game-device fidelity/listening, full retail sound-info/spatial strategy, forced mid-play device loss/timeouts, concurrent control calls, pause/resume/whole-system restart, generic-pool static teardown and gameplay remain unverified. Pool backing remains process-lifetime in tests after actual worker cleanup. Next pause/resume and safe restart/ownership audit, then pending game/camera retest when legitimate launcher review permits. Whole-project roughly3% planning estimate, playable0%; Sol High next, no model switch recommended.
2026-11-04 live retail sound/manager pause hierarchy and ownership (component VERIFIED; port PARTIALLY VERIFIED)
Added test-audio-thread-stream-pause.ps1 and audio_thread_stream_pause_tests.cpp using complete actual original audio/DVD workers, JAI manager/parents/DSP/native AI and the user's retail stereo stream selected by a valid one-entry BSFT fixture. Three cycles pass individual pause/source freeze, manager pause remaining effective after clearing individual pause, resume of the same stream and renewed varying PCM, then stop(10) while manager-paused. Source holds at8950 and resumes to13266; every stop drains12 manager frames. Original1 stream/1 ARAM buffer/2 parent+DSP voices remain owned while paused, all3 stream slots/2 ARAM buffers/72 parents/64 DSP slots restore after each cycle, and subsequent cycles reuse the actual objects/idle DVD metadata.180 held DAC chunks/201600 stereo sample values match an independent reference from saved voice constant sample, actual sine-table front-only automatic-mixer gains and original DAC plane order. Actual worker/transport/thread-list cleanup passes; no manual stepping, playback fences, direct pause bits, fabricated completion or pool expansion.
The initial fixture assumed zero output, but pinned DSP renderer pause uses the saved constant sample, allowing nonzero DC. Replaced that assumption with exact source/mixer arithmetic, then included original readDspBuffer's second-plane-first interleave in the reference. No production repair, arbitrary captured-output reference or relaxed source-position/resource checks. This validates original sound/manager APIs, not game pause UI or the separate unused whole-thread suspension flag.
All85 inputs hash-checked/snapshotted, script parses; full component executable freshly compiled/run. Existing DLL-only EDCA9DD6F01BDEB66D01266980295C0C627693B796C814CE64C32232430385DB and current production providers/sources inertly reverified; no unnecessary full rebuild claimed because production behavior unchanged. Historical retained receipt checksums preserved, fresh recheck in new checkpoint. RESULT/CONTINUATION/source/binary/evidence under build/audio-thread-stream-pause. No launcher/game/DLL execution or held artifact/protection/save/publication changes. Real endpoint orientation/listening/fidelity, full retail spatial strategy, safe whole-system restart, forced device failure/concurrent controls and generic-pool static teardown remain unverified. Pool backing remains process-lifetime after actual worker cleanup. Next genuine pool/heap ownership/shutdown audit and pending game rendering retest when legitimate launcher review permits. Goal active; whole-project roughly3% planning estimate, playable0%; Sol High next, no model switch recommended.
2026-11-04 generic audio-pool matching-heap destructor repair (component/full DLL link VERIFIED; port PARTIALLY VERIFIED)
Audited actual native/Wii allocation paths before repair. Original Wii global delete[] calls JKRHeap::free(ptr,nullptr), but native heap-dispatch omits that global override. JASGenericMemPool allocated real chunks from JASDram and still called CRT delete[]. Dedicated actual generic-pool/real JKR root+solid heap test, with no replacement global delete or fake deallocator, reproduced native exit-1073740940/C0000374 Windows heap corruption in its first destructor after all five slots were returned; owner lookup confirms JASDram. Before source/output/native exit receipt retained.
Canonical native heap generation now translates that destructor to original JKRHeap::free dispatch locally. Added generate-native-audio-heap.ps1, called by the existing animation/sound generator and full boot-link wrapper; raw Petari and pool layout/capacities/free-list/allocation semantics unchanged. Dedicated generation avoids rewriting unrelated source providers in the test. Four real pool destructors pass with two batches/five slots, exhaustion, nontrivial free-list order and100 reuse operations per cycle. Original solid individual-free warnings reflect its bump-heap semantics; complete containing-heap destruction restores parent free-size/integrity, and normal main returns0. Initial fixture closure needed unrelated DAC/ARAM providers removed and exact complete generic-pool methods isolated; no behavioral substitutes.
Existing three-slot null-construction/exhaustion/reuse regression passes, and live retail pause hierarchy/resume/paused-stop passes three cycles again with all original capacities. Current regression snapshots/receipts refreshed; historical checksums retained separately. Heap generation deterministic, four changed PS scripts parse and28 component input hashes match. Fresh full DLL-only build94348 terminal0:10,330,112bytes SHA256E844A0BF91E32CB7098304FB5F09E77C7B7DE5FFBCF07A1F9874865D5FA2347C.16 refreshed provider pairs hash-verified/exact-once selected, current raw audio heap/AI/DVD and host DSP/manager verified, no stale heap/test backend; inert x64 PE32+/public exports pass.52 source snapshots and retained DLL/PDB/link/provider/evidence/RESULT/CONTINUATION at build/audio-pool-destroy. No launcher built or DLL/game executed; held artifact/protection/saves/publication unchanged.
Scope: this proves matching allocator dispatch while the original heap is alive and slots returned. It does not solve late global-pool destructors after heap disposal, outstanding objects, pool reset, complete audio-system shutdown/restart or all native delete call sites. Larger thread fixtures still retain process-lifetime backing; do not remove that guard based on this repair. Next actual lifetime/destruction-order audit with evidence before broader ownership changes; pending full game/camera retest still awaits legitimate launcher review. Goal active; rough whole-project3% planning estimate, playable0%; Sol High next, no switch recommended.

## 2026-11-04 retained checkpoint: audio-pool-lifetime

STATUS: VERIFIED focused lifetime repair and full DLL-only link; overall port PARTIALLY VERIFIED.

Reproduced before repair: the actual native generic pool outlived its real JKR
root/solid heaps. Every slot was returned, then heap backing was VirtualFree'd.
Actual late destructor exited with C0000005 reading the stale free-list.
The earlier matching-allocator repair alone did not prevent this crash.

Repair: a heap-owned JKRDisposer notifies surviving pools before heap release.
It clears their free-list/counters and the matching JASDram pointer. Normal
earlier pool destruction removes that notification without invalidating its
heap. A trivial intrusive registry has no CRT teardown-order dependency.
Pool ABI remains 24 bytes on native x64; original slot capacities unchanged.
Cross-live-heap growth and positive allocation without JASDram fail visibly.

PASS freshly compiled real-provider lifetime fixture:
- six same-address heap generations and two longer-lived pools;
- two allocation batches, exhaustion, early pool destruction;
- cross-heap growth rejection preserving original capacity;
- freed heap storage overwritten before later pool access/destruction;
- original freeAll notification, rebinding and heap reclamation;
- actual observer-allocation failure leaves no registration/count changes;
- VirtualFree backing, safe exhausted allocation and normal main return 0.

PASS regressions: real generic-pool destructors/containing-heap reclamation;
three original slots, null-construction/exhaustion and 100 reuse operations;
three live retail sound/manager pause/resume/paused-stop cycles on actual
audio/DVD workers, preserving all original resource capacities.
Original solid-heap individual-free and deliberate OOM warnings are expected.

PASS deterministic heap generation, exact source delta (one include plus
two lifetime hooks), five PowerShell script parses, 97 unique current regression
input hashes/snapshots and 56 full-build source snapshots.

Full DLL-only build session7509: terminal exit0, 10,331,136 bytes.
SHA256 0BAAA0682BD18E787E22FCAA7BAFB86E83A730343BE57CE9B501C4DD2882274B
16 refreshed providers hash-checked and linked exactly once; current raw
heap/AI/DVD and extra DSP/manager providers checked, no stale heap objects or
test-only no-device backend. Inert x64 PE32+ DLL/public export checks PASS.
Exact DLL/PDB/provider/link receipts retained in runtime-dll-only/.
No launcher built, DLL loaded, game launched, held artifact/protection/save
change or publication performed by this development milestone.

LIMITS: lifecycle calls must be serialized, workers stopped and objects returned
before disposing their heap. This does not prove safe outstanding-object access,
concurrent disposal, all remaining JASKernel/DSP static state, complete original
audio-system shutdown/restart, full game audio fidelity or gameplay. Larger
worker fixtures intentionally still retain process-lifetime pool backing.

NEXT: audit/reproduce full original worker shutdown/restart and remaining static
pointers before changing that architecture or removing process-lifetime guards.
Full game/camera retest still requires legitimate held-launcher security review.
Goal active. Overall project roughly3% planning estimate, playable0% verified.
Recommended next model: Sol High; no model switch or pause recommended.



## 2026-11-04 retained checkpoint: audio-dvd-thread-restart

STATUS: VERIFIED DVD-worker reference repair and DLL-only link;
overall native port PARTIALLY VERIFIED and not playable.

Reproduced: after 20 actual original DVD-worker commands, explicit original
worker destruction leaves JASDvd::sThread pointing to that destroyed worker.
The next createThread would report "already created". The fixture caught this
with an assertion (native exit3221226505), not a full-game crash.
Before binary, source/providers, output and native exit receipt retained.

Repair: the native DVD factory allocates a same-sized derived task worker.
An empty reference-owner base clears the singleton AFTER the actual original
JASTaskThread/JKRThread cleanup. Reverse base destruction guarantees this order.
Original task queue/callback/command-free/cancellation/join code is unchanged.
Creation and destruction remain serialized; active duplicate creation still
returns false. The factory remains limited to one live worker.

Freshly compiled test PASS:
- 12 actual worker lifetimes over three root/solid heap generations;
- 240 ordered worker callbacks, half copied payload and half borrowed pointer;
- callbacks execute on the actual published worker, not the caller thread;
- duplicate live-worker creation rejected without replacing its reference;
- command chunks observed empty under the original pool mutex before teardown;
- original worker/thread-list cleanup, automatic singleton clearing;
- complete parent-heap reclamation and VirtualFree backing each generation;
- normal main return0, no replacement singleton reset or process-lifetime heap.
The fixture explicitly clears JASDram and rebinds other JASKernel globals via
the original setupRootHeap on each generation. It does not prove a complete
production audio-system shutdown API or clear every other static pointer.

Live retail pause/resume/manager precedence/paused-stop regression PASS for
three cycles on actual audio/DVD workers, with original capacities preserved.
Its existing process-lifetime backing guard remains intentionally present.

PASS original factory source fidelity (only lifetime owner/allocation type;
old generator's extra final blank line normalized), byte-identical original
task-worker provider, unchanged worker-size assertion, deterministic generation,
four PowerShell script parses, 93 unique regression inputs checked/snapshotted.
Initial source comparison rejected only that extra trailing blank line; no
production behavior changed to satisfy the comparison.

Full DLL-only build session84800 terminal0:10,331,136bytes.
SHA256 25A5714044F8FF0DCF73D6440BD7558253B16C73B3403EFE0742C66CDCC52AD5
16 refreshed providers hash-verified and selected exactly once; current raw
DVD worker/heap/AI/native DVD and extra DSP/manager selection verified, stale
DVD/heap objects and test-only output backend absent. Inert x64 PE32+ DLL/public
exports PASS; 95 full-build source snapshots, DLL/PDB/link/provider receipts kept.
No launcher built, DLL loaded, game run, held-artifact/protection/save change
or new publication performed by this development task.

NOT VERIFIED: active-job cancellation/drain, concurrent create/destroy,
all JASAramStream/JASKernel/DSP static pointers, complete original audio/DVD
system shutdown/restart, game audio fidelity or gameplay. Source audit found a
separate one-time JASDsp::boot guard; full audio restart needs its own actual
reproduction before any repair. Do not remove larger fixtures' backing guards.

NEXT: reproduce complete original audio-worker restart with real DSP/AI, then
repair the proven boot/static-state failure and rerun retail integration.
Pending game/camera retest still requires legitimate held-launcher review.
Goal active; roughly3% overall planning estimate, verified playable0%.
Recommended next model Sol High; no switch/pause recommended.



## 2026-11-04 retained checkpoint: audio-system-restart

STATUS: VERIFIED core original audio-worker/DSP/AI restart and DLL-only link;
overall native port PARTIALLY VERIFIED, not playable.

Two actual failures reproduced and repaired:
1. Generation1 completed; generation2 terminated because the original Wii
   one-time JASDsp::boot flag skipped native renderer boot after STOP.
   Native exit3221226505; exact before binary/source/output retained.
   Native guard now checks whether the owned renderer is active: active boot
   is idempotent; a stopped runtime performs the original real boot handshake.
2. After the boot repair, generation2 booted, then read its predecessor's DAC
   buffer from a decommitted heap. A test-only observing exception handler
   recorded a C0000005 read at the previous printed DAC pointer, inside retired
   backing; it returned CONTINUE_SEARCH and did not suppress the exception.
   Native exit3221225477. Exact intermediate binary/source/output retained.
   Native initAI now clears lastRspMadep before initializing fresh DMA storage.

Final freshly compiled actual-worker test PASS:
- three full original JKR/JAS audio-worker lifetimes on distinct fresh heaps;
- real native DSP boot, actual AI-paced loop, natural synthetic-voice EOF;
- 30 DAC chunks per generation and at least100 DSP subframes each;
- one nonzero1120-value stereo chunk per generation matches an independent
  full scalar FIR/bus/DAC reference, including start/end transients;
- 197 steady5001 samples per generation, one voice start and one natural stop;
- repeated JASDsp::boot while active does not reset the live runtime;
- original STOP, renderer removal, AI shutdown and no late DAC callbacks over
  an80ms observation each generation;64 DSP/72 parent slots free;
- heap disposal clears parent-pool counts, restores parent free size/integrity;
- old physical backing decommitted, with only inaccessible address reservations
  retained to prevent stale pointers being hidden by address reuse;
- all reservations released at end, normal main return0, no process-lifetime
  readable pool backing or _Exit(0) shortcut;
- no fixture DSPInit or boot-hook reset between lifetimes: actual DspBoot owns
  the native DSP reset. Final global cleanup occurs after all three lifetimes.

Fresh actual retail pause/resume/manager-pause/paused-stop regression PASS for
three cycles, and DAC mapping/30-rotation/stereo/bounds/heap regression PASS.
Historical checkpoint outputs preserved via optional output directories.
The larger retail fixture's existing process-lifetime backing guard remains.

PASS exact before/after source delta: only active-runtime DSP boot policy/header
and DAC initialization pointer reset. Original handshake, allocation sizes,
mixing, queue scheduling, capacities and DAC transfer methods retained.
DSP/DAC generation deterministic; three changed PowerShell scripts parse;
95 unique current regression inputs checked/snapshotted.
Initial test compilation needed WIN32_LEAN_AND_MEAN to avoid an unrelated
Windows DriverCallback name collision; no production header/API was changed.

Full DLL-only build session7436 terminal0:10,331,136bytes.
SHA256 02F18D4FB0C119AA66D4829802F9ECF7562B25697E1DD967CC7A886B9376221F
16 refreshed providers hash-verified/selected once; current host DSP/AI,
raw DVD-worker/heap/native DVD and extra manager verified. Stale providers,
restart test exception observer and no-device test backend absent from link.
Inert x64 PE32+/public exports PASS.86 full-build source snapshots plus retained
DLL/PDB/provider/link receipts. No launcher built or DLL/game executed.

LIMITS: low-level audio-worker restart uses an authored synthetic PCM voice,
not full JAI retail tables/managers/DVD streaming rebuilt across lifetimes.
Callbacks are explicitly unregistered through original APIs before heap release.
All other public static pointers, arbitrary calls between lifetimes, concurrent
start/stop, active-job draining, device-loss behavior, full spatial/fidelity and
gameplay remain unverified. No held-artifact/protection/save change or publication.

NEXT: exercise authentic retail JAI streams with original audio+DVD workers over
multiple released heap lifetimes, checking owned registrations/static buffers.
Repair only a demonstrated remaining ownership failure. Keep larger fixture
guards until that scope passes. Game/camera retest needs legitimate launcher review.
Goal active; roughly3% overall planning estimate, verified playable0%.
Recommended next model Sol High; no switch or pause recommended.



## 2026-11-04 retained checkpoint: retail-stream-system-restart

STATUS: VERIFIED scoped authentic retail-stream restart and full DLL-only link;
overall native port PARTIALLY VERIFIED, not playable.

Actual failures reproduced before repair:
- After three successful original retail pause/resume/stop cycles, actual heap
  disposal left one dvdErrorCheck callback plus sLoadThread/sReadBuffer and
  block/channel dimensions referencing the retired session.
- Calling original initSystem twice registered two callbacks and replaced the
  read buffer, orphaning the prior allocation. Both assertion failures had
  native exit3221226505. Before binary/source/providers/output receipts retained.

Repair: a real heap-owned JKRDisposer owns the stream callback/static references.
Heap disposal unregisters that callback and clears the worker/read-buffer,
dimensions/error flags and matching JASDram reference. Initialization uses a
scoped registration guard so allocation failure removes owned registration and
partial static state. Same-config repeated initialization reuses the existing
buffer/registration; conflicting live configuration and an unowned matching
callback fail visibly. Original decoding, streaming, mixing, sizes and capacity
logic are unchanged; no stream/object ABI change.

Fresh actual original JAI/audio/DVD/DSP/native-AI test PASS:
- three retail stream-system lifetimes on distinct fresh heap backing;
- nine individual/manager pause-resume and paused-stop(10) cycles, retaining
  original3 stream slots/2 ARAM buffers/72 parents/64 DSP channels;
- same original stream resumes after source freeze; stop drains12 manager frames;
-540 paused DAC chunks/604800 stereo sample values match the independent
  constant-sample/front-only mixer/original DAC-order reference;
- real worker cleanup, no manual DSP stepping or playback fences;
- repeated init retains one callback and the same read buffer; conflicting
  dimensions rejected without replacing state;
- actual heap disposal removes owner/callback/all owned stream references;
- parent heap integrity/free size restored, physical backing decommitted,
  inaccessible old address reservations prevent hidden stale-pointer reuse;
- all reservations released and normal main return0, no success _Exit shortcut,
  manual stream-reference reset or readable process-lifetime pool backing;
- no fixture DSPInit between sessions; actual native boot resets DSP.

Initialization failure tests PASS: real read-buffer OOM; real owner OOM after
buffer allocation; full32-entry unrelated callback table with no allocation;
foreign matching registration preserved on rejection. Partial callbacks/static
state clear, and complete containing-heap destruction restores parent capacity.
Individual solid allocations cannot be reclaimed before heap release; original
individual-free/OOM warnings are expected. One test setup initially assumed a
32-byte heap head; it was corrected to include the real heap alignment padding.

Whole-file regression PASS through original stream/parent/DVD/DSP paths:
natural841863-sample/channel EOF at10536 subframes,1681691 nonzero samples;
explicit stop at39 subframes,5909 nonzero samples; original finishTask/pool/DSP
return. This older isolated fixture uses deterministic worker fences/manual
stepping and does not establish real-time timing or output-device fidelity.

Full-build audit found the cached JASAramStream.obj still selected. The wrapper
now regenerates and compiles the current stream provider, removes the cached
object and verifies it among17 refreshed audio providers (previously16).
Full DLL-only build37595 terminal0:10,334,208bytes.
SHA256 E917E578F7B1DE80B428645DD658E526C7B11305510223B76AAD0DD00E5D51E5
All17 provider source/object hashes and exact-once selection, current host DSP/AI,
raw DVD/heap/native DVD and extra manager selection checked; stale stream object
and test-only sources/backends absent. Inert x64 PE32+/public exports PASS.
95 full-build snapshots and95 unique regression inputs checked/snapshotted;
generator deterministic, four changed PowerShell scripts parse. Exact generated
stream delta limited to lifetime header/init registration/commit hooks.
DLL/PDB/provider/link receipts retained. No launcher built or DLL/game executed.

LIMITS: one-entry BSFT fixture selects the user's authentic retail stream;
full game sound tables/banks/spatial policy, arbitrary static API use after
shutdown, concurrent init/disposal, active-job cancellation, device loss,
whole-game audio fidelity and gameplay remain unverified. Workers/streams must
be stopped/drained before heap disposal. Older narrow fixtures retain their own
backing guards; this result does not justify removing them all without checks.
No held-artifact/protection/save change or publication performed.

NEXT: return to original game runtime/audio initialization and sound-table
integration; perform the pending camera/game retest once legitimate launcher
security review permits. ARTIFACT-REVIEW.json still marks the held launcher
unresolved; review status requested from the user without changing protection.
Goal active; roughly3% overall planning estimate, verified playable0%.
Recommended next model Sol High; no switch/pause recommended.



## 2026-11-04 retained checkpoint: retail-catalog-stream

STATUS: VERIFIED scoped actual-catalog stream integration and DLL-only link;
overall native port PARTIALLY VERIFIED, not playable.

This milestone adds integration evidence and build provenance receipts; it does
not change runtime audio behavior. No synthetic one-entry BSFT or synthetic
sound ID is used in the new fixture.

The test reads /AudioRes/SMR.szs directly from the supplied WBFS, decompresses
the596320-byte BAA and observes its original bounded command interpreter.
Its BST is38656bytes and it contains no BSFT command. This confirms why original
AudSystem falls back to JAUStdSoundInfo as its stream-data manager.
The archive observer does not instantiate banks, wave systems or sequences.

All75 actual stream records PASS independent BE-offset/type/priority/category
and path checks through original JAUSoundTable/JAUStdSoundInfo/native DVD entry
lookup. Every path resolves to a real file on the supplied disc.
The actual prologue record is sound ID02000022, priority128, volume85/255 and
channel-control14: original getStreamInfo creates left-pan0/right-pan1 children.
The fixture registers the real table/info objects as the original singleton
types and passes StdSoundInfo directly to the actual original JAIStreamMgr.

Fresh real original audio/DVD/JAI/parent/DSP/native-AI execution PASS:
- authored volume and left/right child fields checked after every start;
- original160 JAISoundChild slots:158 while playing,160 after every completion;
- three individual/manager pause/resume/paused-stop(10) cycles;
-180 held DAC chunks/201600 stereo values match an independent reference using
  saved voice constant samples, actual front mixer gains and original DAC order;
- actual complete catalog-selected prologue natural EOF in26.410seconds versus
  nominal26.30821875 (841863 samples/channel at32000Hz),95%-110% gate;
- maximum observed source841816,1675274 nonzero DAC samples and833271 stereo
  differences during the natural run; no manual DSP stepping/playback fences;
- stream/child/ARAM/parent/DSP resources restored after three stopped runs and
  the fourth natural run; original3 streams/2 ARAM buffers/72 parents/64 DSP;
- actual worker cleanup, singleton unregistration, complete heap reclamation
  and normal main return0, no successful _Exit/process-lifetime backing shortcut.
Original solid individual-free warnings reflect its bump-heap semantics.

Full boot wrapper now records hashes for seven existing sound-ID/info consumers
at their actual compilation/selection points. These include JAUStdSoundInfo.
Full DLL-only build98506 terminal0:10,334,208bytes.
SHA256 E917E578F7B1DE80B428645DD658E526C7B11305510223B76AAD0DD00E5D51E5
The binary is byte-identical to the preceding checkpoint: production behavior
was already correct for this scoped catalog path.17 audio providers and7
sound-ID/info consumers hash-verified and selected exactly once; current raw
sound-table/archive-parser sources checked. Inert x64 PE32+/public exports PASS;
test catalog observer absent from game link.107 full-build source snapshots and
97 current component/verification inputs checked/snapshotted; two changed PS
scripts parse, StdSoundInfo generation deterministic.
The natural-EOF extension changed test code only after the full DLL link;
all production source/object hashes were rechecked unchanged, so no redundant
second full build is claimed. Updated test inputs/snapshots reflect that run.
Exact DLL/PDB/provider/link/source receipts retained in runtime-dll-only/.

LIMITS: direct table/info/manager integration, not the entire AudSystem/JAU
initializer, scene audience/spatial strategy, banks/sequence/SFX construction,
effects configuration, physical channel orientation/listening/fidelity, arbitrary
concurrent lifetime safety or gameplay. Natural EOF measures the actual engine
and queued output path, not an independent audible-device fidelity recording.
The test's catalog table borrows live owned BAA bytes and supplies their actual
extent as the existing native JAUSection adapter does.
No launcher built, DLL/game executed, held-artifact/protection/save change or
publication performed. Full game/camera retest still needs legitimate security
review of the held launcher; the previously asked review-status question remains.

NEXT: original game-facing audio initialization and actual sequence/SFX/bank
integration, or pending camera/game retest when security review permits.
Goal active; roughly3% overall planning estimate, verified playable0%.
Recommended next model Sol High; no model switch/pause recommended.



## 2026-11-04 native JASTrack oscillator/list pointer-width repair

2026-11-04 native JASTrack oscillator/list pointer-width repair
Status: VERIFIED component fixes and DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Original real constructor reproduced uninitialized oscillator gain: Wii24-byte copies omitted native32-byte record scale/bias, producing -5.74703649e-16 instead of1 on A5 poison. Separate real track node conversion mapped byte584 while actual node lies at792 in the808-byte native track. Before sources/binaries/exits3221226505 retained.

Native generation now uses sizeof for all3 oscillator copies and computes the intrusive node offset after the complete JASTrack declaration. Instance members, ABI size, sequence logic, audio capacities and original Petari source remain unchanged. Generated track header fingerprint and compile-time layout gates accompany the source. One intermediate append test retained old compiled behavior despite a correct preprocessed header; explicit source invalidation and a fresh compiler-cache build now pass. This is not a general compiler-cache repair claim.

Fresh-cache test exits0: actual constructor/reinit/ADSR setter across4 poisoned images; volume/pitch unity, real64-tick attack/sustain/release per image; pointer roundtrip and actual two-track append/forward iteration/removal/callback cleanup. Test-only parser virtual guards fail if sequence execution is attempted; they were not entered. This fixture does not execute sequence bytecode or schedule notes.

Full DLL-only build79716 terminal0: 10,334,208bytes, SHA256 ED58B2F01153A92CEF6CC3A70F4A53B93647A6CEA417C68E6146A5BD7D1AA37D.18 current audio provider source/object pairs and7 sound-ID consumers hash-verified/exact-once. Raw Wii track source removed, fresh native track object selected once, test parser guards excluded. Inert Windows x64 PE32+/public export checks pass; no DLL load or launcher build/run.114 full-build source snapshots retained.

Existing authentic retail catalog regression7331 terminal0: all75 stream records, original StdSoundInfo/JAI/audio/DVD/DSP/native-AI path,3 pause/resume/paused-stop cycles,201600 independent held stereo sample values, child/resource/heap reclamation and normal return. Natural prologue EOF26.410sec versus nominal26.308219; max source841816/nonzero1675274/stereo differences833271. Solid-heap individual-free diagnostics are expected for bump-owned allocations; complete heap parent reclamation remains checked. Separate output directory preserves prior evidence.

Five changed PowerShell scripts parse; generation deterministic; exact source/header transformation check passes; raw Petari track source/header unchanged. Component selected source hashes and regression inputs retained. No game images/assets/saves/HD packs published; no publication in this goal turn, no security protection or held-artifact change.

Next: actual sequence/SFX initialization and bank-to-note integration using original game paths; inspect register-ID enum behavior with a reproduction before repair. AudMeTrack's separate list remains outside this fix. Full game/camera retest still requires legitimate held-launcher security review; ARTIFACT-REVIEW.json remains unadjudicated. Bytecode scheduling, full AudSystem, spatial/effects/audible fidelity, gameplay and requested later settings/co-op are unverified. Goal remains active; overall planning estimate roughly3% (not measured), verified playable0%; Sol High next, no model-switch/pause recommended.


## 2026-11-04 original sequence-note startup integration

2026-11-04 original sequence-note startup integration
STATUS: VERIFIED focused repair, original component playback and full DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Previous goal turn made progress repairing native oscillator copies/list offsets. The register-ID compiler warning did not reproduce a runtime failure: original optimized register32 write/read and adjacent guard passed, as did actual parser register32 operands. Register code remains unchanged; other enum/alias behaviors have not been declared correct from this narrow check.

Reproduced first actual sequence note exiting C0000005: game JASTrack::channelStart was absent from the selected native source while its weak declaration allowed linking. Connected its complete original OverwriteJAudio.cpp method and made the native declaration required. A second first-note failure was symbolized to its JASBank::noteOn call at generated/JASTrack.cpp:872 (caller RVA29C92); disassembly showed a null indirect target despite the weak bank definition being present. Native bank declaration now requires the original dispatcher, generated as a fresh provider with its header fingerprint. Original instance layouts, game method bodies, sequencing, mixing and capacities remain unchanged; raw Petari preserved.

Full integration first lacked AudUtil's original policy function. Adding the whole source collided with two existing numeric helpers in cached native_audio_support_port.obj. Final generation includes only the exact original policy method from AudUtil.cpp; existing numeric helpers are preserved. Intermediate failed link outputs retained. No invented policy stub or alternate sound path was added.

Fresh-cache component40524 terminal0: actual parser/controller/track register32 and BE16 operands,2-tick wait, loop/add,BE24 call/return and register-indirect commands PASS. No parser/note subclass or fake note callback. The authored note sequence uses original default oscillator programF0, then explicit note-off/wait/finish. Original global track-list callback drives the actual audio worker/DSP/native AI/DAC path:205 subframes,84 with an active voice,30 DAC chunks,14400 nonzero sample values. Track becomes STOPPED, list empties, all72 parent/64 DSP slots return. Actual worker/runtime/thread-list shutdown and parent heap free-size/integrity restoration pass; backing released and normal main returns0. Test-only access-violation observer reports but never suppresses faults. This does not establish oscillator waveform/pitch fidelity or listening results.

Prior actual track construction/reinit/ADSR/list regression passes again on4 poison images and64-tick envelopes in its own output directory. Five changed PowerShell scripts parse. Track/bank generation deterministic; exact original game/bank/policy methods and minimal header declaration differences checked. 116 unique component/build/regression input hashes verified and snapshotted.

Full DLL-only build77325 terminal0: 10,334,720bytes, SHA256F6AC7F11DB9659F7B689598C73003711B4B71AA0A18B88619B9343E70E05776E. All19 refreshed audio source/object pairs and7 sound-ID consumers hash-verified/exact-once selected; raw weak bank/track providers absent, original parser/reader raw sources selected once, test fixture/observer excluded. Strong defined note functions independently verified in retained JASTrack.obj and JASBank.obj COFF symbols. Inert x64 PE32+/public exports pass;129 full-build snapshots. Exact DLL/PDB/provider objects/link receipts retained under runtime-dll-only. No launcher built, DLL loaded or game run; held-artifact/protection/saves/publication unchanged.

Scope: this proves authored sequence-control and original engine oscillator-note scheduling/output/release, not retail BMS/sample-bank wave loading, real sound-effect selection, JAISeq/JAISe/AudSystem initialization, full spatial/effects/physical audible fidelity or gameplay. Next connect actual catalog sequence/SFX and sampled-bank/wave note paths; reproduce negative/resource-exhaustion behavior before repair. In particular the original debug fallback after note-allocation failure with no bank is outside this test. Do not remove existing guardrails or claim full game audio from positive PCM alone.

Full game/camera retest still requires legitimate security review of the separate held launcher; ARTIFACT-REVIEW.json remains unadjudicated. Goal active; roughly3% whole-project planning estimate (not measured), verified playable0%; Sol High next, no model-switch/pause recommended.


## 2026-11-04 actual retail sampled-bank sequence-note integration

2026-11-04 actual retail sampled-bank sequence-note integration
STATUS: VERIFIED scoped integration and DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Previous goal turn repaired original sequence-note startup using the engine oscillator voice. This milestone joins previously separate original retail bank/wave constructors, waveform archive loading and authored sequence-note playback. No runtime behavior repair was needed.

Reads /AudioRes/SMR.szs directly from the supplied WBFS and decodes596320-byte BAA. Original bounded archive-command interpreter observes48 waveform systems/48 bank records. Actual loader policy associates readBNK's waveform-system argument with the matching wave bank; selected bank0 uses waveform system0. Actual BNK/WS parsers construct its instrument/wave banks. Original JASWaveArc/JASDvd/JKRAramStream/JKRDvdAramRipper path loads /AudioRes/Waves/B00mahit_0.aw; all1,092,128 bytes independently read from DVD equal the loaded ARAM image.

Selected actual bank0/program0/key60/velocity100 uses wave16,format0 AFC/ADPCM,7397 samples,loop255,address0x31800. Authored original bytecode selects bank/program, plays the sample, waits20 ticks, sends note-off, waits20 and finishes. No custom interpreter/track/note/voice callback or manual DSP stepping. The original global track-list callback, actual game channelStart/Bank::noteOn, parent/DSP channels and complete original audio worker/native AI/DAC execute the note.

Fresh-cache test69545 terminal0:205 subframes,84 active sample-identity/metadata checks,83 actual DSP source/count/loop/AFC checks,30 DAC chunks and23832 nonzero sample values. Checks require CH_WAVE, actual bank ownership, loaded wave address and authored sample format/count/loop data; no oscillator substitution. Track stops/list empties and all72 parent/64 DSP slots return. Original waveform erase, actual audio/DVD/ARAM-worker/thread-list shutdown, parent free-size/integrity restoration, released physical backing and normal main return PASS. Bump-owned solid-heap individual-free diagnostics remain expected; complete parent reclamation is asserted.

Initial stronger fixture incorrectly treated DSP field0x64 as a permanent16-sample block size; the original renderer actually consumes it as the live remaining decoded AFC buffer count (observed5). Corrected the reference to its documented0..16 bound while retaining exact9-byte AFC format and source/count/loop checks. No production workaround or captured-output PCM oracle. Earlier fixture setup needed missing JASMutex include/public base destructor access and original VI/JSUOutputStream link dependencies; these did not alter production behavior.

Full boot build now records16 actual sampled-bank/wave/transfer source paths, exact-once response selection and before/after compilation hashes. These are sources compiled directly by the full response, not fabricated individual object receipts. Full DLL-only build93542 terminal0: 10,334,720bytes, SHA256F6AC7F11DB9659F7B689598C73003711B4B71AA0A18B88619B9343E70E05776E, byte-identical to the prior runtime checkpoint.19 fresh audio provider pairs+7 sound-ID consumer hashes and all16 sampled source receipts pass; actual parser/reader/current bank providers selected, test observer excluded. Inert Windows x64 PE32+/public export checks PASS;163 full-build source snapshots/151 unique selected inputs retained. Two changed PowerShell scripts parse. Exact DLL/PDB/link/provider/source/binary/evidence receipts retained here.

This verifies one real sampled instrument through an authored note sequence. It does not yet verify an actual BMS/BSC sound-effect request through JAISe/JAISeq/StdSoundInfo, all48 banks, alternate wave groups/formats, independent exact PCM/waveform/pitch fidelity, spatial/effects policy, endpoint listening or gameplay. Next actual catalog/BSC selection and JAI sound request -> sampled sequence path, keeping real resource ownership/cleanup. Negative missing-bank/resource-exhaustion debug fallback remains outside this positive-path milestone. No new launcher, DLL/game load, publication, protection/held-artifact or save changes. Separate held-launcher legitimate review still gates camera/game retest.

Goal active; roughly3% overall planning estimate (not measured), verified playable0%. Sol High remains appropriate for actual sound-effect/sequence-manager integration; no model switch/pause recommended.


## 2026-11-04 actual coin catalog/sequence sound-effect integration

2026-11-04 actual catalog SE_SY_COIN request and retail sequence integration
STATUS: VERIFIED scoped core sound-effect integration and DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Previous goal turn verified a real sampled bank with authored bytecode. This milestone requests actual sound ID00000000/SE_SY_COIN through original JAISeMgr, JAUStdSoundInfo and JAUSeqDataMgr_SeqCollection. No authored/replaced sequence, custom parser/note callback, manual DSP stepping or fabricated sound selection.

Reads the user's WBFS /AudioRes/SMR.szs, decodes596320-byte BAA and uses the original bounded archive-command interpreter. Actual BST38656/BSTN/BSC163136 data supply name/descriptor50003784, priority128, authored volume125/255 and sequence offset0x411. These are independently checked against BE records and actual sound properties. Live original BSC storage/region outlives every borrowed sequence. Actual retail sequence opens its own children and selects programs10/11 from bank64.

Initial fixture only registered bank0/waveSystem0, producing a null-bank crash in channelStart's debug fallback when the coin selected bank64. Investigation initially considered a missing mapping; the full BNK-header inventory resolves it: archive command's wave-system index is distinct from the BNK header's bank number. Actual bank64 is associated with waveform system2 (B64kawa_0.aw). Fixture now follows that real mapping; no guessed alias, manufactured voice bank, change to bank numbering, suppressed notes or production repair. Retained original DOL disassembly corroborates direct original lookup, loader dispatch and header-ID registration. Its existing reference DOL was inspected inertly, not launched or freshly re-extracted. The earlier failing-test receipt/logs describe this incomplete fixture and are superseded by component-result.json.

Original bank/wave parsers and DVD/ARAM workers load the actual4,771,584-byte /AudioRes/Waves/B64kawa_0.aw archive; independent DVD bytes equal the complete ARAM transfer. Every observed voice must be CH_WAVE, own the actual loaded bank/wave system, use bank64/program10 or11 and reference bytes within that loaded archive. Actual DSP addresses, sample counts and loop flags must match those voices. No oscillator substitute or synthetic BSFT was used.

Fresh-cache test98312 terminal0: three consecutive real coin requests finish naturally.1349 subframes/193 DAC chunks/192556 nonzero sample values,906 voice identity/source checks and882 actual DSP source/sample-metadata checks. After EACH cycle, handle detaches, manager is empty, sequence region is unused, global track list empties and all original120 SE/200 child-track/1 extra-manager/160 child-parameter/72 parent-channel/64 DSP capacities restore. Same real manager/pool objects are reused. Actual audio/DVD/ARAM workers stop, thread list empties, waveform erases, parent heap free-size/integrity restores, physical backing releases and normal main returns0. The raw log's trackStatus99 means no attached track, not an engine status. Solid-heap individual-free diagnostics are expected bump-heap behavior; complete parent reclamation is asserted.

No runtime behavior changed. Full boot wrapper now additionally records8 original SE/request/sequence sources with exact-once response selection and identical before/after compilation hashes, alongside16 sampled-bank/transfer source receipts. These direct-source compilation receipts are not separate object-build claims. Full DLL-only build99507 terminal0: 10,334,720bytes/SHA256F6AC7F11DB9659F7B689598C73003711B4B71AA0A18B88619B9343E70E05776E, byte-identical to prior runtime.19 refreshed audio source/object pairs+7 sound-ID consumers+16 sampled sources+8 SE sources hash-verified; test observer excluded. Inert x64 PE32+/public export checks PASS. 181 full-build source snapshots/172 unique selected inputs checked and snapshotted; two PS scripts parse. Existing unrelated base caches remain part of this incremental full link; no clean-checkout full rebuild claim.

Local diagnostic disassembly used an isolated Capstone developer package under this build directory; it and the private DOL/ELF copies are not runtime dependencies or publication inputs. No launcher built, DLL/game load, protection/held-artifact/save change or publication occurred. Separate held-launcher security review remains unadjudicated and still gates camera/game retest.

Scope: this proves core actual coin catalog/sequence/JAISe/sample/audio integration, not a coin pickup during gameplay. Null audience/strategy match the tested core UI-style request; full AudSystem/JAUSoundMgr routing, game strategy/audience/spatial/effects, every sound/sequence, exact waveform/pitch/PCM reference, endpoint listening, concurrent/negative pool behavior and campaign remain unverified. Next game-facing audio-manager/system initialization and real request routing; pending full rendering/camera retest after legitimate launcher review. No model upgrade is needed for this completed integration; Sol High remains appropriate for the next multi-manager lifecycle task.

Goal active; roughly3% whole-project planning estimate (not measured), verified playable0%; no pause/model switch recommended.


## 2026-11-04 shared starter/manager retail coin plus stream integration

2026-11-04 shared sound starter/manager retail coin plus prologue integration
STATUS: VERIFIED scoped integration and DLL-only link; overall project PARTIALLY VERIFIED, not playable.

The previous router fixture compiled but left the stream preparing while three coin cycles finished. Evidence from JAUStreamAramMgrBase_::alloc shows that its requested size equals static JASAramStream::getBlockSize()*36. The fixture allocated before initSystem, so getBlockSize was zero and it created zero-sized stream buffers. The earlier passing catalog fixture initializes the stream system first. Corrected this fixture order; no speculative runtime patch or timeout relaxation. New assertions require initialized block size10080, two362880-byte buffers and in-bounds addresses beyond the loaded4,771,584-byte coin archive. Stack stream ARAM child heaps now destruct before their stack root/containing audio heap expires. The previous failing source/logs are preserved under before-buffer-order.

Original JAISoundStarter singleton -> original JAUSoundMgr virtual routing simultaneously requests actual SE_SY_COIN ID00000000 and catalog prologue stream02000022. Real BSC bytes choose the unmodified coin sequence/bank64/waveSystem2, with no authored substitute bytecode. Actual catalog stream metadata/volume and original stream/DVD/audio/DSP/nativeAI/DAC run concurrently. Idle sequence-manager calc/mix participates; no active music-sequence request was tested.

Fresh compiler-global-cache session6829 terminal0. Three coin cycles finish naturally, restoring SE/track/extra-manager capacities and releasing the borrowed sequence region while the prologue keeps its own voices/children.694 simultaneous coin/stream subframes,906 actual sampled-voice identity/source checks,882 DSP source/count/loop checks,10570 subframes,1510 DAC chunks,1678674 nonzero sample values. Prologue maximumsource841816; natural finish26.496s versus26.30821875s nominal, passing unchanged95%-110% gate. All handles detach, shared manager empties,160children/3streams/3sequences/120SE/200tracks/1extra-manager/72parents/64DSP and stream ARAM bits restore. Workers stop/thread list empties; waveform erases; parent heap integrity/free-size restores; physical backing releases; normal main returns0. Expected individual-free warnings from solid bump heaps do not replace the asserted full parent reclamation. Earlier corrected cached run also passed at26.499s.

Full wrapper now additionally refreshes original JAISoundStarter/JAISeq/JAISeqMgr instead of their old base-cache objects, alongside its existing seven sound-ID consumers. Full DLL-only build19253 terminal0:10,334,208bytes SHA256C73D2DA80B64D4D1C22308C394820BF0416A5A7DF9251A1687505C9ADE69B19B. Nineteen refreshed audio source/object pairs+ten sound-ID/shared-manager source/object pairs+sixteen sampled-bank/transfer direct-source receipts+eight SE/request/sequence direct-source receipts hash-verify and select exactly once. Original shared manager/starter/seq classes selected; old corresponding base-cache objects excluded. Direct-source receipts are not individual object compilation claims. Inert x64 PE32+/public exports verified;186 full-build source snapshots retained. Existing unrelated base caches remain; no clean-checkout full-game rebuild claim. Two PS scripts parse; current recorded input hashes and source snapshots checked again after the fresh component run.

This supersedes the just-published incomplete shared-router status for current local source; that publication correctly described the earlier failed test. No publication occurred during this development milestone. No new launcher, DLL/game load, protection/held-artifact/save changes. Existing GameData/banner hashes match previous verification. Separate held-launcher review remains unadjudicated and still gates actual camera/game retest.

Scope limits: core catalog SE+stream routing/concurrent resource use and natural cleanup only. Full AudSystem/game initialization, actual music-sequence branch, audience/strategy/spatial/effects policy, active-object/concurrent teardown, negative pools/stream errors, exact waveform/pitch/PCM fidelity, endpoint listening, complete rendering/player control/campaign remain unverified. Next actual music-sequence/shared-manager integration or game-facing audio initialization, retaining genuine resources and lifetime checks. Keep the pending camera/render retest on the roadmap after legitimate launcher review.

Goal active. Roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High remains appropriate for the next original audio/game-runtime integration; no model switch or pause recommended.


## 2026-11-04 actual catalog music-sequence archive/section integration

2026-11-04 actual catalog music-sequence archive/section/JAISeq integration
STATUS: VERIFIED scoped integration and DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Previous goal turn verified shared JAISoundStarter/JAUSoundMgr coin+prologue routing with an idle sequence manager. This milestone exercises that manager's active sequence branch through the original music data path. No replacement sequence manager, authored bytecode, note override, manual DSP stepping or job fences.

Private bounded WBFS/H0 inspection observes no inline BMS/preload commands in actual SMR BAA; music comes from /AudioRes/Seqs/JaiSeq.arc. Independent catalog/RARC reference enumerates167 BGM records and105 archive resources. Selected actual ID01000002/BGM_MISS descriptor600083a2, priority112, volume115/255 maps original big-endian resourceID80 to smg_jingle01.szs:640 compressed bytes/864 decompressed sequence bytes. These reference bytes are compared against the original asynchronous loader's destination, not substituted into the playback manager.

Original JAISoundStarter -> JAUSoundMgr -> JAISeqMgr -> JAUSectionHeap -> JAUDynamicSeqDataBlocks -> JASResArcLoader -> original DVD-mode JKR archive/native DVD and actual DVD worker select/decompress/transfer the sequence. One actual JAUSeqDataBlock is explicitly seeded with heap-owned0xDAC0-byte storage matching AudParams; original newDynamicSeqBlocks allocation policy is intentionally outside this scope. Real section-manager virtual calls and its original block lists/borrowed-region user callbacks handle retention/reclamation.

First runtime fixture loaded only bank1, then the original jingle's bank0/program9 note reached the existing null-bank debug path. This was a missing fixture dependency, not evidence for changing bank numbering. Added the actual bank0/waveSystem0 alongside bank1/waveSystem1. Its first addition exposed the inherited single-archive ARAM capacity; backing is now calculated exactly from both aligned archive lengths plus base address, with disjoint bounds checks. No engine allocation/pool expansion or runtime workaround. Both complete wave archives, B00mahit_0.aw1,092,128bytes and B01mahit_0.aw1,935,648bytes, independently equal their actual original DVD/ARAM transfers. Earlier failure logs/source are retained under before-bank0 and bank0-capacity-failure.txt; corrected complete runs supersede them. Compile setup also supplied missing original voice-bank/compound/ARAM-archive link dependencies.

Fresh compiler-global-cache session55510 terminal0; full verifier then passed. Three natural BGM_MISS completions:3504 subframes/501 DAC chunks/491899 nonzero sample values;8712 sampled-voice identity/source checks,8583 actual DSP source/count/loop checks,4062 bank0 and4650 bank1 voice checks.2835 complete864-byte sequence comparisons and borrowed-region checks. While active, original idle-release retains the borrowed block; after each finish the handle detaches/sequence list and global track list empty, idle release returns the0xDAC0 block to the original free list, and a subsequent request loads through the original archive path again. Original3seq/3stream/120SE/200track/1extra-manager/160child/72parent/64DSP capacities restore after every cycle. SE/stream branches remain idle in this test. Workers stop, thread list empties, wave archives erase, parent free-size/integrity restores and physical backing releases; main returns0. Expected solid-heap individual-free diagnostics do not replace the checked complete parent reclamation.

Full boot wrapper now refreshes current original JASResArcLoader/JAUSeqDataBlockMgr and native DVD-archive implementation instead of old cached objects. Thirteen sound/catalog/shared-manager/music-resource source/object providers plus nineteen refreshed audio providers hash-verify and select exactly once. Existing16 sampled-bank/transfer and8SE/request/sequence direct-source receipts remain verified; two new pre/post hash receipts cover the actual compiled instrumented section-heap source and current native archive bridge. Direct-source receipts are not individual object builds. Full DLL-only build4119 terminal0: 10,334,208bytes SHA256D094409F8E9DFB50304B81CAC8C4E6B2F1699F5788B903545E53C026CA38A105. Inert x64 PE32+/public export checks PASS;209 full-build source snapshots and213 unique current inputs checked/snapshotted. Two changed PS scripts parse. Existing unrelated base caches remain; no clean-checkout full-game rebuild claim.

No new launcher, DLL/game load, protection/held-artifact/save changes or publication. GameData/banner hashes equal previous verification. Raw inspection BAA/RARC/BMS data, local audit executable and compiler caches remain private build inputs excluded from publication. Separate held-launcher legitimate review remains unadjudicated and gates the pending camera/full-game retest.

Scope: one genuine short music-sequence jingle, original asynchronous loading, native note/sample/DSP/output integration and natural reuse/cleanup. It does not prove every music record, long looping themes/stem control, full AudSystem initialization/section block-allocation policy, audience/strategy/spatial/effects, asynchronous failures/concurrent control, exact waveform/pitch/PCM fidelity, endpoint listening or gameplay. Next game-facing original audio initialization/allocation and long-lived scene resources, while maintaining the pending camera/render retest after legitimate launcher review.

Goal active; roughly3% overall planning estimate, not measured; verified playable0%. Sol High remains appropriate for original system initialization/lifetime integration; no model switch or pause recommended.


## 2026-11-04 original sequence allocation ownership

2026-11-04 original audio-section sequence allocation ownership
STATUS: VERIFIED scoped production repair/integration and DLL-only link; overall port PARTIALLY VERIFIED, not playable.

Previous goal turn proved actual JAISeq loading/playback with one explicitly supplied original dynamic block. New regression calls the actual JAUSectionHeap::newDynamicSeqBlocks(0xDAC0,3), checks original free-list entries, payload alignment, current-heap restoration and containing-heap ownership before playing the original BGM_MISS through those blocks.

Unchanged generated code reproduces failure: block0 metadataHeap=null while its56000-byte payload belongs to JASDram. Source provenance Petari/src/JSystem/JKernel/JKRHeap.cpp298-326 shows original Wii default new/delete dispatches through JKRHeap. Native default new instead dispatches to the CRT, so the section cannot reclaim those metadata allocations. Failure source/generator/log/hash receipt are retained under before-ownership-fix plus failing-test-result.json. No guessed runtime patch was used.

Native generate-audio-section-heap.ps1 now replaces exactly two original JAUSeqDataBlock and two ownership-link allocations with explicit getHeap_()/native-alignof heap placement: both newDynamicSeqBlock and newStaticSeqDataBlock_. Payload allocation, raw Petari source, capacities, list policy, return values, layouts and original algorithms remain unchanged. Runtime allocation-failure/partial-allocation semantics are not changed or newly verified. Full boot wrapper now regenerates this provider before constructing its instrumented compiled source; the regular actor probe already invokes the same generator.

Component session17986 terminal0 using normal existing Zig cache; no fresh-cache claim. Actual original batch allocation creates3 heap-owned metadata/payload blocks of56000 bytes,32-byte-aligned payloads,168304 bytes of section consumption and restored caller current heap. No manual block seeding or substitute manager. Existing real catalog resource80/864decoded-byte BGM_MISS ID01000002 loads via original DVD-mode archive/section/dynamic-block/DVD worker, then original starter/router/JAISeq/note/sample/DSP/nativeAI/DAC path. Three natural completions and block release/reload pass:3504subframes/501DACchunks/491899nonzero sample values,8712voice/8583DSPsource checks,2835full-sequence-byte/borrowed-region checks. Both bank0 and1 actual complete wave transfers/voice sources remain checked. All original manager/track/child/parent/DSP capacities restore after every cycle.

After active playback/worker shutdown, original newStaticSeqData deep-copies864 bytes, and its metadata, separately retained ownership-list link and payload all belong to the section heap. Original section lookup returns that exact copy. Dynamic free-list metadata and payload owners remain valid before disposal. Actual archive/section/list lifetimes, worker shutdown, empty thread list, parent integrity/free-size restoration and released physical backing reach normal main return0. Expected solid-heap individual-free diagnostics are covered by asserted complete containing-heap reclamation.

Full DLL-only build83134 terminal0: 10,334,720bytes SHA2565A7FA4E2B4D74990C8A96EE937FB288FA862D5B2D375AB3175FFBF7F64BC15EE. Nineteen fresh audio providers+thirteen sound/catalog/music-resource source/object provider pairs and16sampled/8SE/2music direct-source compilation receipts hash-verify and select exactly once. The actual instrumented section-heap source contains the ownership repair; old unqualified CRT metadata allocations are rejected by verification. Native x64 PE32+/public exports checked inertly, never loaded. 212full-build source snapshots and213unique current selected inputs checked/snapshotted. Three changed PS scripts parse. The full link still includes unrelated existing base caches; this is not a clean-checkout full-game rebuild.

No new launcher, DLL/game load, protection/held-artifact/save changes or publication. GameData/banner hashes match the previous checkpoint. Separate held-launcher legitimate review remains unadjudicated and still gates pending camera/full-game retest.

Scope: actual original dynamic/static sequence allocation and music integration, serialized complete cleanup. Full AudNewAudSystem initialization and other section catalog/table/voice-bank allocations, allocation failures/partial rollback, concurrent or active-object teardown, long themes/stem/spatial/effects policy, exact waveform/pitch/PCM fidelity, endpoint listening and gameplay remain unverified. Next original catalog/table/audio-system allocation and initialization, while keeping pending camera/render retest after legitimate launcher review visible.

Goal active; roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High remains appropriate for original audio/system initialization/lifetime integration. No model switch or pause recommended.


## 2026-11-04 original complete catalog/section initialization

2026-11-04 original complete catalog/section initialization
STATUS: VERIFIED scoped production repairs/integration and DLL-only link; overall project PARTIALLY VERIFIED, not playable.

Previous goal turn repaired actual static/dynamic sequence metadata allocation. This milestone uses the original JAUNewSectionHeap factory and JAUAudioArcLoader filename path to initialize the real /AudioRes/SMR.szs catalog into the section heap, rather than test callbacks constructing individual resources.

Baseline actual loader constructs BST/BSTN/BSC metadata outside the game heap: all three findFromRoot owner checks return null. Their original data-copy allocations are already heap-based. The section factory also uses ordinary default new. Native section generation now translates those four allocations to explicit selected-heap placement with native alignment, alongside the prior sequence-block/link repairs. Original Wii global new dispatch through JKRHeap is preserved locally; raw Petari source, capacities, layouts and archive commands are unchanged. Count guards reject changed original anchors. No blanket global new override.

The first factory-based fixture exposed a setup issue: JKRHeap automatically promotes its first child to the platform system heap when system still points to root. The fixture's first child was the audio work heap; original section factory consumed its remaining space. Global DVD decompression scratch then had no space. Confirmed-live failed fixture was stopped by its exact executable path, terminal status observed, and evidence retained. Fixture now has a separate platform system heap/audio work heap and allocates original120SE/3seq/3stream/160child pools before the section factory. This is diagnostic heap-role separation, not a newly verified full-game heap layout or engine capacity expansion. Original pool heap observers invalidate their references at containing-heap disposal.

Another reference assertion initially confused the BSC padded BAA extent163136 with its independently read declared logical size163131. The test now verifies the entire padded copy and separately validates the borrowed logical region against its big-endian header. No engine change was needed for this distinction. Baseline ownership failure and fixture-system-heap failure records remain available; corrected successful results supersede them.

Final component wrapper terminal0. Original filename loader expands/bounds the596320-byte BAA. Its original virtual command handlers copy BST38656/BSTN93920/BSC163136 into the actual factory-created section heap. Factory object, all three catalog metadata objects and payload copies belong to that heap; caller current-heap restoration is checked. All48 bank-header IDs map to the correct original waveform-system records, registered bits/default bank table and native heap ownership. Actual50 waveform archive objects have valid DVD entries. The authored WS7 startup mask triggers exactly one load: all119712 bytes independently match the original DVD-to-ARAM worker transfer. Unrequested archives remain unloaded; no loading of every wave or fabricated bank aliases.

The actual temporary decompressed BAA tail is freed, an allocation reclaims the exact same span and fills it withA5. Complete copied BST/BSTN/BSC bytes, original SE_SY_COIN/BGM_MISS names, original collection coin offset0x411 and one original instrument-parameter lookup survive. This verifies copied-resource lifetime across temporary archive disposal for those checks. It is not exhaustive instrument playback after disposal.

Fixture explicitly erases loaded waves/unregisters all banks and wave-table entries/destructs waveform banks while ownership is valid; original section.dispose clears table singletons. Original section-object/child-heap destructors, real DVD/ARAM-worker shutdown and thread-list empty checks pass. JAI pool references clear on containing work-heap disposal; full outer parent free-size/integrity restores, physical backing releases, main returns0. Individual-free warnings are expected solid-heap behavior; complete containing-heap reclamation is asserted. This coordinated component cleanup is not a claim that the full AudSystem/game destructor already handles all those steps.

Full runtime previously still selected raw JAUAudioArcLoader.cpp; that filename path requests unexpanded data. It now refreshes/selects the existing tested native expanded/bounded AudioArcLoaderKernel provider, removing raw/cached alternatives. Probe source selection uses the same generator/provider. Probe script parses; its complete actor audit was not rerun. Full DLL-only build6815 terminal0: 10,335,744bytes SHA256A41101EF706A0FB9F48025A038D6CA94E0573132CFF47C2599E2E974BDFF932E. Twenty refreshed audio source/object pairs+thirteen sound/catalog/resource pairs and16sampled/8SE/2music direct-source compilation receipts hash-verify/select exactly once; actual instrumented section code includes metadata/factory repairs. Native x64 PE32+/public exports checked inertly. 214full-build source snapshots and217unique current inputs retained/rechecked; four PS scripts parse. Incremental link still uses unrelated base caches; no clean-checkout full-game rebuild or fresh compiler-cache claim.

No new launcher, DLL/game load, protection/held-artifact/save changes or publication. Existing GameData/banner hashes match previous verification. Separate held-launcher legitimate review remains unadjudicated and gates pending actual camera/game retest.

Scope: complete actual catalog dispatch/resource registration/startup waveform transfer, native section/table allocation ownership and tested temporary-input/cleanup lifetimes. Full AudNewAudSystem/AudSystem construction, remaining non-catalog voice/bank-table/stream-table allocation branches, audio output from this catalog fixture, every instrument, scene transitions, failures/OOM, concurrent/active teardown, fidelity/listening and gameplay remain unverified. Next full game-facing audio-system construction with actual auxiliary archives and original initialization contracts. Keep pending camera/render retest visible after legitimate launcher review.

Goal active; roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High remains appropriate for original game-facing system initialization; no model switch/pause recommended.


## 2026-11-04 original AudSystem constructor and handle-array lifetime

2026-11-04 original game-facing AudSystem construction and handle lifetime repairs
STATUS: VERIFIED scoped production repairs, idle constructor integration and DLL-only link; overall project PARTIALLY VERIFIED, not playable.

Previous goal turn classification: progress. Actual AudSystem auxiliary-archive construction and heap-ownership checks advanced; its cleanup failure supplied a symbolized next action. Publication was a separate snapshot task and did not resume or pause development.

Revalidated failure: AudSoundObject::~AudSoundObject calls AudWrap::getSoundObjHolder after the fixture clears AudSystem::msBasic. The prior external dynamic_cast traversal missed all three objects because AudSoundObject inherits JKRDisposer privately. Corrected fixture teardown through the original system/atmosphere/remix public owner pointers while the system and holder remain alive. No nullptr suppression or bypass of original virtual destruction.

That focused correction exposed C0000374 at the first original sound object's destructor: JAUSoundObject allocated its handle array with JKR placement new[] but used native CRT delete[]. Native generation now explicitly allocates/count-constructs the original handles from the chosen JKR heap, destroys elements in original reverse array order and frees the matching raw allocation through JKRHeap. This avoids an implementation-dependent native array cookie. Zero handles use null storage; nonzero allocation failure throws as before. No class layout/capacity/handle-routing changes; raw Petari unchanged.

The next complete cleanup reached the ME handle owner's independent copy of the same allocator mismatch. A focused actual AudMeObject construction/destruction test reproduced C0000374 immediately at count0, before any catalog/system initialization. The native ME generator now preserves the same matching JKR allocation/free and original reverse element destruction. No hypothetical broad allocator replacement.

Fresh-cache component session75023 terminal0: actual JAUSoundObject and AudMeObject constructors/destructors each pass96 lifetimes across counts0/1/8/10/16/255,8 cycles/count and2 fully reclaimable expanded-heap generations. Each handle starts detached; nonempty storage belongs to the selected heap. Exact heap free-size/integrity and containing parent reclaim after each object/generation pass. Active attached-handle release, concurrent destruction and allocation failure remain unverified.

The original complete catalog/section factory,48bank mappings/50wave archive objects and independent119712-byte startup transfer remain checked. Actual chord73/ME2/remix1-resource DVD archives construct AudSystem through AudNewAudSystem_. The system, sound-info metadata and stream manager are section-owned; two362880-byte stream buffers,40ME entries and6remix groups pass. This is idle construction using explicitly arranged original JAS/JAI resources, not full AudNewAudSystem initialization or audio playback through this system.

Fixture stops actual audio worker before dependent resources, destroys three original sound objects while system/holder live, releases original speaker/rhythm resources, disposes section/banks/waves, stops DVD/ARAM workers and checks empty thread list, pool invalidation, parent heap integrity/free size and released physical backing. Normal main returns0. Solid-heap individual-free diagnostics are expected and covered by complete containing-heap reclamation assertions. This coordinated fixture shutdown does not prove the full game's destructor automatically performs those steps or that all CRT allocations are leak-free. In particular, AudSoundObject's separate ordinary-new hash data has not been leak-audited here.

Earlier actual AudSystem ownership generation is now included in the full compiled source: system, sound-info wrapper and stream manager explicitly use original selected heaps. Regeneration also retains the existing bounded remix-resource call; raw source has the old one-argument interface. Full boot/component wrappers now regenerate current sources; full link refreshes both handle owners, removing raw/cached alternatives. A stale constructor trace anchor initially rejected the changed placement-new line; updated the exact instrumentation anchor. No production workaround.

Full DLL-only build67539 terminal0: 10336256bytes, SHA2563290741932BF58EE3F0AAFDB4507DB21F3B7E1137C0EDC1B85CE83BA96139113.22fresh audio source/object pairs+13sound/catalog/resource pairs,16sampled/8SE/2music direct receipts hash-verify and select exactly once. Actual instrumented AudSystem is compiled directly in the full response; added before/after hash receipt for that source. Verification correctly audits that source instead of the unused intermediate object. All three ownership repairs and preserved remix bounds are present in selected compiled code. Native x64 PE32+/public exports checked inertly; no DLL load or launcher creation. 273full-build source snapshots and267unique current inputs rehashed. Exact provider objects, DLL/PDB, response/receipts and snapshots retained. This remains an incremental link with other existing base caches, not a clean-checkout full-game rebuild.

Five changed PowerShell scripts parse. Three changed generated owners regenerate byte-identically. Raw Petari and saved GameData/banner hashes unchanged. Security review remains unadjudicated; no held-launcher/protection changes, restored/renamed/substitute launcher or game run. No publication in this development turn.

Next: original full AudNewAudSystem JAS/JAI initializer/factory/sequence-archive/dynamic-allocation path, then original game-facing playback/scene initialization. Keep pending actual camera/game retest after legitimate held-launcher review visible. Full audio fidelity/listening, active-object teardown/restart, scene transitions, complete rendering/player control and campaign play remain unverified.

Goal remains active. Roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High next for original initialization/lifetime integration. No model switch or pause recommended.


## 2026-11-04 full original audio factory initialization

2026-11-04 original full AudNewAudSystem initialization and file-memory-archive repairs
STATUS: VERIFIED scoped production repairs and original full factory integration; overall project PARTIALLY VERIFIED, not playable.

Previous goal turn: progress. It repaired original SE/ME handle lifetimes, proved idle AudNewAudSystem_ construction and coordinated cleanup, and linked the current owners into the DLL. This task advances to the original public AudNewAudSystem factory, without manually seeding its sound/track pools or sequence buffers.

The first full-factory run exited C0000005. Actual stack symbolizes to JKRMemArchive::open(long,EMountDirection):120 -> constructor:18 -> JKRArchive::mount:77 -> AudNewAudSystem:128. The filename-mounted memory archive still reinterpreted raw big-endian Wii metadata as Windows structures. Existing buffer-mounted archives already use bounded native table snapshots.

Added a focused generator for JKRMemArchive. Its file-entry path keeps the original JKRDvdRipper, compression choice and forward/backward heap allocation direction. It registers the exact returned byte extent, attaches the existing validated native decoded table/payload owner, unregisters the temporary source and releases its JKR buffer. No DVD-mode substitution, hand-authored archive or unchecked Wii pointer tables. Existing buffer-mount ownership behavior/destructor detachment remain intact. The general file-runtime generator delegates its final memory-archive adaptation to the same focused generator.

The corrected full factory initially passed. A relevant negative test then reproduced C0000374 when public memory mounting rejected real /AudioRes/SMR.szs (valid decoded BAA, not RARC): old JKRArchive::mount used CRT delete on a JKR-allocated archive object. A focused idempotent adapter now preserves virtual destruction and frees the allocation through its original JKR owner. General file generation and full/test wrappers invoke it. Counts/returns/layouts and raw Petari remain unchanged.

Fresh-cache dual-mode component session55551 returned0. The last change only relabels the archive entry-count message from DVD105 to sequence105 because the preloaded branch uses MEM; final current-source rerun fefc54 also returned0 using the normal existing compiler cache. Both retained fresh-cache transcripts and final transcripts are available; no fresh-cache claim for that final output-label correction.

Each process checks223 real memory-archive resources before factory setup: all73 chord and2ME entries in both forward and backward allocation branches, plus73 chord entries through the existing buffer mount after its source is overwritten and released. Exact resource bytes/sizes match independently read retail archive data. Each expanded allocation heap's free size/integrity restores; no residual mounted volumes. A non-RARC public mount returns null with exact heap/free-volume restoration. Factory-created or supplied chord/ME add75 checks, for298 per process/596 across the two modes.

Both modes call the complete original factory:
1. Default filename catalog with default internally mounted DVD sequence and MEM chord/ME archives; real external remix archive.
2. Preloaded catalog and all four MEM sequence/chord/ME/remix arguments, matching the original Game/System/AudSystemWrapper.cpp call shape. Inputs are synchronously supplied in this diagnostic; the asynchronous game wrapper itself is not executed.

Both original JAU JAS/JAI initializers run with original parameters:4096-byte system work area including native heap header;120SE/3seq/3stream/160child counts,200tracks/1extra channel manager, original14MiB audio ARAM and4-channel stream block0x2760. No pool-count/heap-work-area enlargement or alternate factory. Diagnostic outer platform/audio/backing sizes are explicit test scaffolding, not a claim about complete game heap layout. Original factory creates three section-owned56000-byte sequence blocks and finishes the section; it restores caller current heap.

Original sequence archive has105 resources, chord73, ME2; actual system retains40ME entries,6remix groups andtwo362880-byte stream buffers. Catalog bank/wave relationships and authored startup waveform transfer independently match the real DVD data. The actual audio worker initializes native DSP and remains alive before test shutdown. In the preloaded mode, the supplied BAA is overwritten and released immediately after factory return; complete copied BST/BSTN/BSC data remain exact, and names/registered instruments remain accessible.

Both runs stop actual audio/DVD/ARAM workers and explicitly release dependent sounds, speaker/rhythm resources, archives, bank/wave registrations and section heaps in dependency order. Thread and volume lists empty; pool lifetime invalidation, parent free-size/integrity and physical backing release reach normal main return. Individual-free messages on solid bump heaps are expected and covered by complete containing-heap reclamation. Platform ARAM graph blocks/heap are explicitly disposed before its manager destructor in the fixture. This coordinated scaffolding does not prove automatic full-game teardown or that every CRT allocation is leak-free; repeated initialization in one process is not tested.

Full DLL-only build73237 returned0: 10335744bytes SHA25689CF3F8711E0EBE7BD5CDF2C7233A2D18E3CB6B06DA6AEF8239969A3FFE81999.23fresh audio provider source/object pairs,13sound/catalog/resource pairs,16sampled/8SE/2music direct compilation receipts hash-verify/select once. The old cached JKRMemArchive object is removed. Public archive mounting was already freshly compiled; its new before/after source and resulting object receipt are verified, including matching failed-mount release. Actual directly compiled AudSystem ownership/remix-bounds receipt remains checked. Native x64 PE32+/public exports are inspected without loading the DLL. 269full-build source snapshots and263unique current selected inputs rehashed; exact DLL/PDB/provider objects/link receipts retained. Other existing base caches remain in the incremental full link; no clean-checkout full-game rebuild claim.

Five changed PowerShell scripts parse; focused memory-archive generation and mount-release adaptation are byte-stable on repetition. The broader file-runtime generator was parsed but not run across unrelated legacy providers. Raw Petari and saved GameData/banner hashes are unchanged. Security review remains unadjudicated; held launcher/protection unchanged. No launcher built, DLL loaded, game run or publication in this development turn.

Remaining: original async wrapper resource delivery, speaker-resource/name-converter/microphone setup, post-factory scene/static waveform loading and sound requests/playback through the initialized AudSystem; active/concurrent teardown, repeated factory startup, allocation failures/malformed preloaded catalog, full fidelity/listening and complete gameplay. Pending actual camera/game retest still requires legitimate held-launcher review. Next original post-factory initialization and first game-facing sound requests, with normal single-player/render priority unchanged.

Goal active. Roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High remains appropriate for original runtime integration. No model switch or pause recommended.


## 2026-11-04 original AudSystem static-wave and retail playback integration

2026-11-04 original AudSystem static waveform loading and retail sound playback
STATUS: VERIFIED scoped runtime integration; overall project PARTIALLY VERIFIED, not playable.

Previous goal turn classification: progress. Original complete public audio factory passed both default and preloaded inputs after native memory-archive repairs. This milestone continues through original static-wave loading and a real sound request on that initialized AudSystem. No production behavior repair was required.

The component uses the actual full AudNewAudSystem with preloaded real catalog and sequence/chord/ME/remix archives, preserving the original game wrapper's argument shape. It retains prior resource/copy-lifetime checks, original pool sizes,4096-byte work area,14MiB audio ARAM,3x56000 sequence blocks and actual audio/DVD/ARAM workers. It overwrites/releases supplied catalog bytes after initialization.

Actual AudSceneMgr::loadStaticResource requests original wave sets0/1/2/3/4/5/6/8/11; startup wave set7 is already authored by the catalog. Original completion predicate becomes true. All10 wave archives,12209888 bytes in total, independently equal their complete real DVD transfers into the existing ARAM partition; every other wave set remains unloaded. No larger ARAM allocation, manual voice-bank alias or preseeded sound resource.

The original AudSystem::startSound requests ID00000000/SE_SY_COIN, then actual sound strategy/SE manager/collection/retail sequence/game track-bank-channel/DSP/native AI/DAC execute it. Collection lookup independently confirms original BSC base/offset0x411; observed root reader continues to borrow that live collection. Every observed voice is a real sampled CH_WAVE voice from bank64/waveSystem2/program10 or11, within the loaded B64kawa archive; actual DSP source/count/loop metadata match. Output is verified silent before the first request.

Initial manager-only calc/mix integration passed. Expanding to actual AudSystem::frameWork revealed an uncaught logic_error, 'No active native VI binding', from its screen-dimming query. This was a missing test platform prerequisite, not a production VI fault: the SDK correctly rejects unbound calls. Fixture now binds the existing real native VideoInterface and starts its actual60Hz retrace scheduler. No constant return stub, skipped framework method or changed VI behavior.

Fresh-cache component35696 returned0: full original frameWork runs through menus/volume/BGM/rhythm/remix/managers/object-holder/speaker/limited-sound updates in their normal idle state while the actual coin plays. Test DSP-sync callback invokes it every7subframes, matching the prior component driver cadence. This is NOT the game's independent main-thread/retrace update loop, and it does not establish native main/audio concurrency safety or every menu/rhythm/speaker branch.

Three natural requests pass: 1349subframes,193DAC chunks,193957nonzero sample values,906sampled-voice source checks and882actual DSP source/metadata checks; both retail programs10/11 observed. After each cycle the sound handle detaches, borrowed sequence is unused and original120SE/120strategy/200track/1extra-manager/160child/72parent/64DSP resources restore. No authored/replaced bytecode, fake note callback, manual DSP stepping or completion fence. Nonzero PCM/source checks are not independent exact waveform/pitch/fidelity or listening verification.

Actual audio worker stops before dependencies; original sample waves/banks/archives/section/speaker/rhythm resources are explicitly cleaned in the retained coordinated fixture order. JKR thread/volume lists empty, original pools invalidate, outer heap free-size/integrity restore and physical backing releases; normal main returns0. Native video scheduler stops/joins and reports no failure, with real retraces observed. Solid-heap individual-free warnings remain expected and covered by full containing-heap assertions. Automatic full-game teardown, all CRT leak behavior, active-object/concurrent teardown and repeated same-process factory startup remain unverified.

No production source change or new full-DLL compilation was needed. Re-audited the prior full DLL checkpoint (aud-system-factory/build73237): 10335744bytes SHA25689CF3F8711E0EBE7BD5CDF2C7233A2D18E3CB6B06DA6AEF8239969A3FFE81999. All269 previously recorded current-source hashes remain unchanged. Rechecked23fresh-audio/13sound-resource provider receipts,16sampled/8SE/2music direct-source receipts, archive mount and directly compiled AudSystem receipts, current scene and VI source selection and inert x64 PE/export metadata. New test/observer is excluded from the production response. 268source snapshots plus exact DLL/PDB/provider/response receipts retained for this checkpoint;262unique current component/baseline inputs rehashed. This retains the previous incremental artifact with other existing base caches; it is not a fresh rebuild or executable/full-game verification.

New PowerShell test wrapper compiles the full selected component closure and returns the process status; no game/launcher/DLL load or publication. Raw Petari, production source, held-launcher/protection and saved GameData/banner hashes unchanged. Security review remains unadjudicated.

Next: move the tested audio update into the original main/retrace scheduling context and integrate stage/player/static-resource transitions and further original sound/music requests. Original async wrapper, speaker-resource/name-converter/microphone initialization, positional audio, complete music/ME behavior, all spatial/effects/fidelity and real player/render gameplay remain unverified. Pending camera/full-game retest still requires legitimate held-launcher review.

Goal active. Roughly3% whole-project planning estimate, not measured; verified playable0%. Sol High remains appropriate for original scheduling/scene integration. No model switch or pause recommended.


## 2026-11-04 main-thread/retrace audio integration and model handoff

2026-11-04 main-thread/retrace audio integration
STATUS: VERIFIED scoped main-thread audio scenario; overall project PARTIALLY VERIFIED, not playable.

Previous goal turn: progress. Full original AudSystem factory/static-wave/coin playback passed, but the test invoked frameWork from a DSP-sync callback every7subframes. This task moves sound requests and the complete original AudSystem::frameWork onto the test's main thread, driven by real VIWaitForRetrace events.

Actual native VideoInterface/VideoBinding and60Hz VideoRetraceScheduler run independently of the original audio/DVD/ARAM workers. Main-thread identity is asserted for every framework call. The DSP callback does not calculate/mix audio-manager state or start sounds: it records atomic progress counters. PCM callback counts output samples atomically. Final retirement is observed on the audio-owning worker after all main-thread sound requests have finished. No broad test mutex, new SDK/audio serialization gate, worker-pause fence or manual DSP stepping was added.

The first delay check was at an arbitrary fourth frame. It failed with zero subframes/DAC/PCM. Telemetry confirmed backend0/not-yet-open, no queued blocks or completed frames: the endpoint was still starting asynchronously. The test now waits for observed actual nonzero PCM before deliberately delaying the game-facing main thread for80ms. This checks independent playback during an active sound, rather than assuming device startup has completed at frame4. Original deadlines and positive progress requirements remain.

A separate final resource assertion then caught the fixture stopping the audio worker as soon as handles/managers became empty. Stable post-stop diagnostics showed56/64DSP and64/72parent slots free while all200tracks/1extra-manager had returned: release-tail voices still existed. Main thread now continues normal retrace-driven framework calls; the audio worker reports natural voice/track retirement before stop. This is only final shutdown readiness observation, not a per-block completion fence or forced note/channel reclamation. Existing post-stop assertions remain exact64DSP/72parent/200tracks/1extra-manager. No production repair was required for either fixture timing issue.

Final fresh-cache build/run27299 returned0; a second process of the exact same binary also returned0. Each process uses complete original preloaded-input AudNewAudSystem, original static-wave policy and original SE_SY_COIN ID00000000/BSC411. All10 static/startup waveform archives/12209888 bytes remain independently compared against real DVD-to-ARAM transfers. Input catalog overwrite/resource lifetime and original pool/ARAM capacities remain checked; no replacement bytecode or manual pool seeding.

Three natural sound-manager cycles per process/six total pass. Fresh-cache request phase: 154main-thread framework calls,721audio subframes,103DAC chunks,112740nonzero sample values. During the80ms main-thread delay, audio independently advances35subframes/5DAC chunks/5598nonzero samples. Final release tails take another32main frames/524ms; all original resources return naturally before worker stop. Repeat process independently passes the same invariants. Counts printed before tail drain describe the request phase; component-result.json separates that phase from tail retirement.

Per-cycle sound/strategy/child pools restore; after final retirement and worker stop, all track/parent/DSP slots and empty global track list are checked without concurrent inspection of mutable voice trees. Prior aud-system-playback checkpoint retains the906sample/882DSP per-voice identity checks; this new scenario deliberately uses production API calls on main and atomic worker telemetry rather than adding unsafe cross-thread object observers. These positive runs do not prove every race condition, scene transition, positional source, output-fidelity case or endpoint listening result.

Both runs stop actual workers, explicitly dispose dependent sounds/archives/banks/section resources, empty thread/volume lists, restore containing heap integrity/free size and release physical backing. Actual video scheduler stops/joins and reports no failure. Solid-heap individual-free diagnostics are covered by full containing-heap reclamation. This is the existing coordinated component cleanup, not automatic full-game teardown or a complete CRT leak audit.

No production source change/new full-DLL compilation occurred. All269 recorded current inputs from the earlier full build still hash-match. Re-audited retained DLL 89CF3F8711E0EBE7BD5CDF2C7233A2D18E3CB6B06DA6AEF8239969A3FFE81999 (10335744bytes),23audio/13sound-resource provider pairs,16sampled/8SE/2music direct-source receipts, current scene/VI source selection and inert PE/exports; new main-thread driver is excluded from its response. 267full-build source snapshots and261unique current component/baseline inputs rehashed, exact prior DLL/PDB/provider/response retained. Other existing cached base units remain; no clean-checkout/fresh full build or DLL execution is claimed.

New PowerShell wrapper parses; selected native component source compiled. Raw Petari, production inputs, saves and held-launcher/protection unchanged. No game/launcher/DLL load or publication. Actual GameSystem/MainLoopFramework with rendering, async wrapper delivery, speaker/microphone/name setup, stage/player transitions and full gameplay remain unverified. Legitimate security review still gates actual camera/game retest.

MODEL HANDOFF RECOMMENDED: Luna Medium for the next bounded existing-method stage-loading test. The main/retrace driver now has passing evidence and no unresolved failure in this scenario. Next task can reuse this harness and original AudSceneMgr methods; no new architecture is planned. Recommendation is based on this task's observed difficulty and clear checks, not measured model intelligence or usage cost. Official OpenAI model-selection guidance also lists Luna Medium for small existing-file changes: https://developers.openai.com/api/docs/guides/model-selection . This is not a recommendation that Luna can finish the entire port unaided.

User standing instruction: 'when you think it's appropriate to switch back to Luna after this task is complete, pause the goal so I can switch models' After all evidence is saved, pause for that recommended model switch. Do not mark the project complete.

Next bounded milestone: original Mario/PeachCastleGardenGalaxy stage-wave loading through AudSceneMgr on this initialized system, within original ARAM capacity, followed by this known sound request and complete cleanup. Preserve all working tests. If genuinely different focused repairs fail twice, stop/escalate with exact evidence; do not increase capacity, alias banks, suppress failures or bypass held-launcher review. Whole-project estimate remains roughly3%, not measured; verified playable0%.


## 2026-11-04 Mario Garden stage audio resources

STATUS: VERIFIED scoped stage-wave loading; overall native port PARTIALLY VERIFIED, not playable.

Reused the passing main-thread/retrace AudSystem component in a new checkpoint and added a test-only driver for the real original `AudSceneMgr::setPlayerModeMario()`, `loadStageResource("Game", "PeachCastleGardenGalaxy")` and original stage/player completion predicates. Inspected the original Petari and selected generated scene tables first: stage36 maps to BGM set0 (empty) and SE set36 `{37,43,-1,-1}`; Mario uses wave set34 archive1 via original mask2. No production changes, table changes, aliases or capacity increases.

Fresh-cache component compile/run and second process of the exact binary both exit0. Each run independently compares all13 loaded wave archives (13,321,056 bytes) against their exact WBFS/DVD resource bytes. The newly loaded stage/player archives are WS34 archive1 and WS37/43: three archives,1,111,168 bytes. All loaded extents fit original ARAM range0x4000..0xE04000 (14MiB), remain mutually disjoint and do not overlap either original362,880-byte stream buffer. The game’s own stage-load and Mario-resource completion predicates pass. Existing main-thread coin playback, independent audio during an80ms main-thread stall, natural tail retirement and post-stop pool checks also pass in both processes.

The fixture prints the same solid-heap individual-free diagnostics seen in the previous passing component; it still exits normally and the full containing-heap integrity/free-size checks pass. The component-input hash comparison shows only the renamed test driver/wrapper differ; all252 other component inputs are unchanged. Retained full-DLL receipts were re-audited (23 audio providers,13 sound providers,16 sampled-source receipts,8 SE/sequence receipts,2 music-source receipts; inert PE/export and source/provider hashes). DLL `89CF3F8711E0EBE7BD5CDF2C7233A2D18E3CB6B06DA6AEF8239969A3FFE81999`,10,335,744 bytes, was retained, not freshly rebuilt, loaded or run.

Evidence: `native/build/aud-scene-stage/RESULT.txt`, `component-result.json`, `run.txt`, `run-repeat.txt`, `fresh-compile.txt`, `retained-dll-audit.txt`, and `component-input-comparison.json`. The EXE is only a diagnostic test harness. No actual GameSystem/MainLoopFramework scene rendering, camera, controls, stage entry, full gameplay or launcher test occurred. The held-launcher security review remains a separate gate. Overall planning estimate~3% (not measured); verified playable0%. Goal remains active.

Next bounded task: select an original Mario stage with a scenario-specific wave set from the source tables, then test its original scenario-load/completion path after base stage loading with exact DVD-byte comparison and unchanged ARAM/stream constraints. Reuse the main/retrace playback and cleanup. If production inputs remain unchanged, re-audit the retained DLL rather than rebuilding it.


## 2026-11-04 Mario EggStar scenario audio resources

STATUS: VERIFIED scoped original scenario-wave load; overall native port PARTIALLY VERIFIED, not playable.

Added a test-only driver around the original Mario EggStar stage load and `AudSceneMgr::loadScenarioResource("Game", "EggStarGalaxy", 1)`. The original scenario table maps scenario 1 to wave-set 0 and WS20; the original scenario completion predicate passes. Fresh-cache compile/run and a second process of the same executable both exit 0. Each run compares loaded archives against exact WBFS/DVD bytes: 13 base archives / 13,252,224 bytes plus one WS20 archive / 402,336 bytes. Combined total is 14 archives / 13,654,560 bytes. The two unchanged stream buffers total 725,760 bytes; waves plus buffers use 14,380,320 of the original 14,680,064-byte ARAM partition and leave 299,744 bytes. Every range stays within the partition and is disjoint.

Both runs also pass the three natural main-thread coin cycles, audio progress through an 80ms main-thread stall, natural tail retirement, exact pool counts and containing-heap integrity/free-size checks. Known solid-heap individual-free diagnostics still print; processes return normally and full containing-heap checks pass. Component input comparison finds only the expected driver/wrapper rename; all 252 shared inputs are unchanged.

Retained DLL/source audit passes for 23 audio providers, 13 sound providers, 16 sampled/transfer inputs, 8 SE/sequence inputs, 2 music-source receipts and 269 source snapshots. Retained DLL `89CF3F8711E0EBE7BD5CDF2C7233A2D18E3CB6B06DA6AEF8239969A3FFE81999` (10,335,744 bytes) was read as data only, not rebuilt, loaded or run. No production code changed. Actual stage rendering, GameSystem/MainLoopFramework gameplay, camera, controls, graphics and launcher remain unverified. The held-launcher security gate remains. Overall estimate about 3% (not measured); verified playable 0%; goal active.

Evidence: `native/build/aud-scenario-stage/RESULT.txt`, `component-result.json`, `run.txt`, `run-repeat.txt`, `fresh-build-and-run.txt`, `component-input-comparison.json` and `retained-dll-audit.txt`.

## 2026-11-06 original stream-pool exhaustion check

STATUS: VERIFIED scoped full-pool rejection; overall native port PARTIALLY VERIFIED, not playable.

Extended the existing actual-WBFS retail catalog stream component to reserve all three original `JAIStream` pool slots and request the actual Prologue stream ID `0x02000022` through the original `JAIStreamMgr::startSound`. The full-pool request returns false without attaching a handle or damaging the three occupied slots. After releasing those test streams, the pool returns to three free entries.

Fresh component build/run and a second process of the exact executable both exit 0. Both also pass the prior real catalog path checks, three original pause/resume/stop cycles, natural Prologue stream EOF, normal worker cleanup, and heap/pool reclamation. The existing solid-heap individual-free diagnostics still print; the process returns normally and full containing-heap checks pass.

This rules out simple three-slot stream-pool exhaustion as a reproduction of the saved game crash in this component setup; it does not establish the live game's pool state or identify the crash cause. No production source or full DLL changed. No launcher or game DLL was loaded/run, no renderer frame was captured, and this is not BGM playback or gameplay. Evidence: `native/build/stream-pool-exhaustion/RESULT.txt`, `run.txt`, `run-repeat.txt`, `build.txt`, and `sources.json`. The held-launcher review remains untouched. Overall planning estimate about 3% (not measured); verified playable 0%.

Next: use the initialized full `AudNewAudSystem` fixture to exercise `AudWrap::startStageBgm` / `AudBgmMgr::start` for the authentic Prologue stream ID and compare it with this direct manager call. Keep the launcher/DLL untouched; do not claim gameplay.
