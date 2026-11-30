package com.oculus.android.exoplayer2;

import android.os.Handler;
import android.os.HandlerThread;
import android.util.Log;
import android.util.Pair;
import com.oculus.android.exoplayer2.DefaultMediaClock;
import com.oculus.android.exoplayer2.PlayerMessage;
import com.oculus.android.exoplayer2.Timeline;
import com.oculus.android.exoplayer2.source.MediaPeriod;
import com.oculus.android.exoplayer2.source.MediaSource;
import com.oculus.android.exoplayer2.source.SequenceableLoader;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.trackselection.TrackSelector;
import com.oculus.android.exoplayer2.trackselection.TrackSelectorResult;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Clock;
import com.oculus.android.exoplayer2.util.HandlerWrapper;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
final class ExoPlayerImplInternal implements Handler.Callback, DefaultMediaClock.PlaybackParameterListener, PlayerMessage.Sender, MediaPeriod.Callback, MediaSource.Listener, TrackSelector.InvalidationListener {
    private final Clock clock;
    private final TrackSelectorResult emptyTrackSelectorResult;
    private Renderer[] enabledRenderers;
    private final Handler eventHandler;
    final HandlerWrapper handler;
    final HandlerThread internalPlaybackThread;
    private final LoadControl loadControl;
    private final DefaultMediaClock mediaClock;
    private MediaSource mediaSource;
    private int nextPendingMessageIndex;
    private SeekPosition pendingInitialSeekPosition;
    private final ArrayList<PendingMessageInfo> pendingMessages;
    private int pendingPrepareCount;
    private final Timeline.Period period;
    private boolean playWhenReady;
    private PlaybackInfo playbackInfo;
    private final ExoPlayer player;
    private boolean rebuffering;
    private boolean released;
    private final RendererCapabilities[] rendererCapabilities;
    private long rendererPositionUs;
    private final Renderer[] renderers;
    private int repeatMode;
    private boolean shuffleModeEnabled;
    private final TrackSelector trackSelector;
    private final Timeline.Window window;
    private final MediaPeriodQueue queue = new MediaPeriodQueue();
    private final long backBufferDurationUs = 0;
    private final boolean retainBackBufferFromKeyframe = false;
    private SeekParameters seekParameters = SeekParameters.DEFAULT;
    private final PlaybackInfoUpdate playbackInfoUpdate = new PlaybackInfoUpdate(0);

    @Override // com.oculus.android.exoplayer2.source.SequenceableLoader.Callback
    public final /* bridge */ /* synthetic */ void onContinueLoadingRequested(SequenceableLoader sequenceableLoader) {
        this.handler.obtainMessage(10, (MediaPeriod) sequenceableLoader).sendToTarget();
    }

    public ExoPlayerImplInternal(Renderer[] rendererArr, TrackSelector trackSelector, TrackSelectorResult trackSelectorResult, LoadControl loadControl, boolean z, int i, boolean z2, Handler handler, ExoPlayer exoPlayer, Clock clock) {
        this.renderers = rendererArr;
        this.trackSelector = trackSelector;
        this.emptyTrackSelectorResult = trackSelectorResult;
        this.loadControl = loadControl;
        this.playWhenReady = z;
        this.repeatMode = i;
        this.shuffleModeEnabled = z2;
        this.eventHandler = handler;
        this.player = exoPlayer;
        this.clock = clock;
        this.playbackInfo = new PlaybackInfo(Timeline.EMPTY, -9223372036854775807L, trackSelectorResult);
        this.rendererCapabilities = new RendererCapabilities[rendererArr.length];
        for (int i2 = 0; i2 < rendererArr.length; i2++) {
            rendererArr[i2].setIndex(i2);
            this.rendererCapabilities[i2] = rendererArr[i2].getCapabilities();
        }
        this.mediaClock = new DefaultMediaClock(this, clock);
        this.pendingMessages = new ArrayList<>();
        this.enabledRenderers = new Renderer[0];
        this.window = new Timeline.Window();
        this.period = new Timeline.Period();
        trackSelector.listener = this;
        this.internalPlaybackThread = new HandlerThread("ExoPlayerImplInternal:Handler", -16);
        this.internalPlaybackThread.start();
        this.handler = clock.createHandler(this.internalPlaybackThread.getLooper(), this);
    }

    @Override // com.oculus.android.exoplayer2.PlayerMessage.Sender
    public final synchronized void sendMessage(PlayerMessage playerMessage) {
        if (this.released) {
            Log.w("ExoPlayerImplInternal", "Ignoring messages sent after release.");
            playerMessage.markAsProcessed(false);
        } else {
            this.handler.obtainMessage(14, playerMessage).sendToTarget();
        }
    }

    public final synchronized void release() {
        if (this.released) {
            return;
        }
        this.handler.sendEmptyMessage(7);
        boolean z = false;
        while (!this.released) {
            try {
                wait();
            } catch (InterruptedException unused) {
                z = true;
            }
        }
        if (z) {
            Thread.currentThread().interrupt();
        }
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource.Listener
    public final void onSourceInfoRefreshed(MediaSource mediaSource, Timeline timeline, Object obj) {
        this.handler.obtainMessage(8, new MediaSourceRefreshInfo(mediaSource, timeline, obj)).sendToTarget();
    }

    @Override // com.oculus.android.exoplayer2.source.MediaPeriod.Callback
    public final void onPrepared(MediaPeriod mediaPeriod) {
        this.handler.obtainMessage(9, mediaPeriod).sendToTarget();
    }

    @Override // com.oculus.android.exoplayer2.trackselection.TrackSelector.InvalidationListener
    public final void onTrackSelectionsInvalidated() {
        this.handler.sendEmptyMessage(11);
    }

    @Override // com.oculus.android.exoplayer2.DefaultMediaClock.PlaybackParameterListener
    public final void onPlaybackParametersChanged(PlaybackParameters playbackParameters) {
        this.eventHandler.obtainMessage(1, playbackParameters).sendToTarget();
        float f = playbackParameters.speed;
        for (MediaPeriodHolder frontPeriod = this.queue.getFrontPeriod(); frontPeriod != null; frontPeriod = frontPeriod.next) {
            if (frontPeriod.trackSelectorResult != null) {
                for (TrackSelection trackSelection : frontPeriod.trackSelectorResult.selections.getAll()) {
                    if (trackSelection != null) {
                        trackSelection.onPlaybackSpeed(f);
                    }
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:209:0x04ef, code lost:
    
        if (r3.removeAfter(r2) != false) goto L211;
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x04f4, code lost:
    
        r2 = true;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 32, insn: 0x0a18: MOVE (r5 I:??[OBJECT, ARRAY]) = (r32 I:??[OBJECT, ARRAY]), block:B:518:0x0a17 */
    /* JADX WARN: Not initialized variable reg: 32, insn: 0x0a68: MOVE (r5 I:??[OBJECT, ARRAY]) = (r32 I:??[OBJECT, ARRAY]), block:B:539:0x0a67 */
    /* JADX WARN: Not initialized variable reg: 32, insn: 0x0a6e: MOVE (r5 I:??[OBJECT, ARRAY]) = (r32 I:??[OBJECT, ARRAY]), block:B:541:0x0a6d */
    /* JADX WARN: Removed duplicated region for block: B:214:0x04f7  */
    /* JADX WARN: Removed duplicated region for block: B:284:0x0622 A[Catch: RuntimeException -> 0x0a62, IOException -> 0x0a66, ExoPlaybackException -> 0x0a6c, TryCatch #6 {ExoPlaybackException -> 0x0a6c, blocks: (B:534:0x0a5d, B:167:0x0416, B:169:0x0433, B:171:0x043d, B:173:0x0449, B:177:0x0453, B:178:0x0461, B:181:0x0471, B:204:0x04ce, B:206:0x04d4, B:207:0x04e3, B:184:0x047d, B:187:0x0491, B:189:0x0497, B:192:0x049e, B:194:0x04b0, B:196:0x04b8, B:201:0x04c7, B:208:0x04eb, B:228:0x0518, B:230:0x051d, B:234:0x0526, B:235:0x052c, B:236:0x0536, B:237:0x0543, B:239:0x0555, B:282:0x0618, B:284:0x0622, B:268:0x05f4, B:270:0x05fe, B:286:0x0627, B:288:0x063a, B:289:0x0640, B:240:0x056b, B:243:0x058c, B:290:0x0641, B:292:0x064d, B:294:0x0651, B:295:0x0658, B:297:0x0665, B:299:0x066d, B:301:0x0675, B:303:0x0684, B:309:0x0690, B:311:0x069a, B:314:0x06b5, B:315:0x06bb, B:317:0x06de, B:318:0x06e3, B:320:0x06f2, B:322:0x0707, B:323:0x0712, B:319:0x06e7, B:312:0x06ad, B:324:0x0724, B:326:0x072a, B:329:0x0731, B:331:0x0737, B:333:0x073f, B:335:0x0747, B:336:0x0750, B:339:0x0756, B:342:0x0762, B:343:0x0765, B:347:0x076e, B:348:0x079e, B:351:0x07a5, B:353:0x07aa, B:355:0x07b4, B:357:0x07ba, B:359:0x07c0, B:360:0x07c3, B:361:0x07c6, B:363:0x07ca, B:367:0x07d3, B:369:0x07d8, B:372:0x07e8, B:375:0x07f0, B:376:0x07f3, B:378:0x07fb, B:382:0x0804, B:387:0x0824, B:389:0x0829, B:392:0x0835, B:394:0x083b, B:398:0x0853, B:400:0x085d, B:403:0x0865, B:404:0x0873, B:405:0x0876, B:332:0x073b, B:406:0x0879, B:408:0x0883, B:409:0x088b, B:411:0x08b5, B:413:0x08be, B:417:0x08c7, B:419:0x08cd, B:421:0x08d3, B:423:0x08db, B:425:0x08e1, B:434:0x08f2, B:439:0x08fc, B:441:0x0903, B:442:0x0906, B:446:0x0915, B:448:0x091d, B:450:0x0923, B:483:0x09a5, B:485:0x09ac, B:487:0x09b2, B:488:0x09ba, B:490:0x09be, B:494:0x09cc, B:503:0x09e9, B:492:0x09c5, B:495:0x09d2, B:497:0x09d7, B:499:0x09dd, B:500:0x09e3, B:451:0x092b, B:453:0x0932, B:455:0x0937, B:471:0x0979, B:473:0x0981, B:457:0x093e, B:460:0x0946, B:464:0x0953, B:466:0x095d, B:474:0x0985, B:476:0x098c, B:478:0x0991, B:482:0x099a, B:504:0x09ee, B:508:0x09f7, B:510:0x09fe, B:511:0x0a05, B:513:0x0a0c, B:519:0x0a1d, B:525:0x0a2c, B:529:0x0a37, B:533:0x0a3e), top: B:559:0x0011 }] */
    /* JADX WARN: Removed duplicated region for block: B:404:0x0873 A[Catch: RuntimeException -> 0x0a62, IOException -> 0x0a66, ExoPlaybackException -> 0x0a6c, TryCatch #6 {ExoPlaybackException -> 0x0a6c, blocks: (B:534:0x0a5d, B:167:0x0416, B:169:0x0433, B:171:0x043d, B:173:0x0449, B:177:0x0453, B:178:0x0461, B:181:0x0471, B:204:0x04ce, B:206:0x04d4, B:207:0x04e3, B:184:0x047d, B:187:0x0491, B:189:0x0497, B:192:0x049e, B:194:0x04b0, B:196:0x04b8, B:201:0x04c7, B:208:0x04eb, B:228:0x0518, B:230:0x051d, B:234:0x0526, B:235:0x052c, B:236:0x0536, B:237:0x0543, B:239:0x0555, B:282:0x0618, B:284:0x0622, B:268:0x05f4, B:270:0x05fe, B:286:0x0627, B:288:0x063a, B:289:0x0640, B:240:0x056b, B:243:0x058c, B:290:0x0641, B:292:0x064d, B:294:0x0651, B:295:0x0658, B:297:0x0665, B:299:0x066d, B:301:0x0675, B:303:0x0684, B:309:0x0690, B:311:0x069a, B:314:0x06b5, B:315:0x06bb, B:317:0x06de, B:318:0x06e3, B:320:0x06f2, B:322:0x0707, B:323:0x0712, B:319:0x06e7, B:312:0x06ad, B:324:0x0724, B:326:0x072a, B:329:0x0731, B:331:0x0737, B:333:0x073f, B:335:0x0747, B:336:0x0750, B:339:0x0756, B:342:0x0762, B:343:0x0765, B:347:0x076e, B:348:0x079e, B:351:0x07a5, B:353:0x07aa, B:355:0x07b4, B:357:0x07ba, B:359:0x07c0, B:360:0x07c3, B:361:0x07c6, B:363:0x07ca, B:367:0x07d3, B:369:0x07d8, B:372:0x07e8, B:375:0x07f0, B:376:0x07f3, B:378:0x07fb, B:382:0x0804, B:387:0x0824, B:389:0x0829, B:392:0x0835, B:394:0x083b, B:398:0x0853, B:400:0x085d, B:403:0x0865, B:404:0x0873, B:405:0x0876, B:332:0x073b, B:406:0x0879, B:408:0x0883, B:409:0x088b, B:411:0x08b5, B:413:0x08be, B:417:0x08c7, B:419:0x08cd, B:421:0x08d3, B:423:0x08db, B:425:0x08e1, B:434:0x08f2, B:439:0x08fc, B:441:0x0903, B:442:0x0906, B:446:0x0915, B:448:0x091d, B:450:0x0923, B:483:0x09a5, B:485:0x09ac, B:487:0x09b2, B:488:0x09ba, B:490:0x09be, B:494:0x09cc, B:503:0x09e9, B:492:0x09c5, B:495:0x09d2, B:497:0x09d7, B:499:0x09dd, B:500:0x09e3, B:451:0x092b, B:453:0x0932, B:455:0x0937, B:471:0x0979, B:473:0x0981, B:457:0x093e, B:460:0x0946, B:464:0x0953, B:466:0x095d, B:474:0x0985, B:476:0x098c, B:478:0x0991, B:482:0x099a, B:504:0x09ee, B:508:0x09f7, B:510:0x09fe, B:511:0x0a05, B:513:0x0a0c, B:519:0x0a1d, B:525:0x0a2c, B:529:0x0a37, B:533:0x0a3e), top: B:559:0x0011 }] */
    /* JADX WARN: Removed duplicated region for block: B:469:0x0976  */
    /* JADX WARN: Removed duplicated region for block: B:474:0x0985 A[Catch: RuntimeException -> 0x0a62, IOException -> 0x0a66, ExoPlaybackException -> 0x0a6c, TryCatch #6 {ExoPlaybackException -> 0x0a6c, blocks: (B:534:0x0a5d, B:167:0x0416, B:169:0x0433, B:171:0x043d, B:173:0x0449, B:177:0x0453, B:178:0x0461, B:181:0x0471, B:204:0x04ce, B:206:0x04d4, B:207:0x04e3, B:184:0x047d, B:187:0x0491, B:189:0x0497, B:192:0x049e, B:194:0x04b0, B:196:0x04b8, B:201:0x04c7, B:208:0x04eb, B:228:0x0518, B:230:0x051d, B:234:0x0526, B:235:0x052c, B:236:0x0536, B:237:0x0543, B:239:0x0555, B:282:0x0618, B:284:0x0622, B:268:0x05f4, B:270:0x05fe, B:286:0x0627, B:288:0x063a, B:289:0x0640, B:240:0x056b, B:243:0x058c, B:290:0x0641, B:292:0x064d, B:294:0x0651, B:295:0x0658, B:297:0x0665, B:299:0x066d, B:301:0x0675, B:303:0x0684, B:309:0x0690, B:311:0x069a, B:314:0x06b5, B:315:0x06bb, B:317:0x06de, B:318:0x06e3, B:320:0x06f2, B:322:0x0707, B:323:0x0712, B:319:0x06e7, B:312:0x06ad, B:324:0x0724, B:326:0x072a, B:329:0x0731, B:331:0x0737, B:333:0x073f, B:335:0x0747, B:336:0x0750, B:339:0x0756, B:342:0x0762, B:343:0x0765, B:347:0x076e, B:348:0x079e, B:351:0x07a5, B:353:0x07aa, B:355:0x07b4, B:357:0x07ba, B:359:0x07c0, B:360:0x07c3, B:361:0x07c6, B:363:0x07ca, B:367:0x07d3, B:369:0x07d8, B:372:0x07e8, B:375:0x07f0, B:376:0x07f3, B:378:0x07fb, B:382:0x0804, B:387:0x0824, B:389:0x0829, B:392:0x0835, B:394:0x083b, B:398:0x0853, B:400:0x085d, B:403:0x0865, B:404:0x0873, B:405:0x0876, B:332:0x073b, B:406:0x0879, B:408:0x0883, B:409:0x088b, B:411:0x08b5, B:413:0x08be, B:417:0x08c7, B:419:0x08cd, B:421:0x08d3, B:423:0x08db, B:425:0x08e1, B:434:0x08f2, B:439:0x08fc, B:441:0x0903, B:442:0x0906, B:446:0x0915, B:448:0x091d, B:450:0x0923, B:483:0x09a5, B:485:0x09ac, B:487:0x09b2, B:488:0x09ba, B:490:0x09be, B:494:0x09cc, B:503:0x09e9, B:492:0x09c5, B:495:0x09d2, B:497:0x09d7, B:499:0x09dd, B:500:0x09e3, B:451:0x092b, B:453:0x0932, B:455:0x0937, B:471:0x0979, B:473:0x0981, B:457:0x093e, B:460:0x0946, B:464:0x0953, B:466:0x095d, B:474:0x0985, B:476:0x098c, B:478:0x0991, B:482:0x099a, B:504:0x09ee, B:508:0x09f7, B:510:0x09fe, B:511:0x0a05, B:513:0x0a0c, B:519:0x0a1d, B:525:0x0a2c, B:529:0x0a37, B:533:0x0a3e), top: B:559:0x0011 }] */
    /* JADX WARN: Removed duplicated region for block: B:482:0x099a A[Catch: RuntimeException -> 0x0a62, IOException -> 0x0a66, ExoPlaybackException -> 0x0a6c, TryCatch #6 {ExoPlaybackException -> 0x0a6c, blocks: (B:534:0x0a5d, B:167:0x0416, B:169:0x0433, B:171:0x043d, B:173:0x0449, B:177:0x0453, B:178:0x0461, B:181:0x0471, B:204:0x04ce, B:206:0x04d4, B:207:0x04e3, B:184:0x047d, B:187:0x0491, B:189:0x0497, B:192:0x049e, B:194:0x04b0, B:196:0x04b8, B:201:0x04c7, B:208:0x04eb, B:228:0x0518, B:230:0x051d, B:234:0x0526, B:235:0x052c, B:236:0x0536, B:237:0x0543, B:239:0x0555, B:282:0x0618, B:284:0x0622, B:268:0x05f4, B:270:0x05fe, B:286:0x0627, B:288:0x063a, B:289:0x0640, B:240:0x056b, B:243:0x058c, B:290:0x0641, B:292:0x064d, B:294:0x0651, B:295:0x0658, B:297:0x0665, B:299:0x066d, B:301:0x0675, B:303:0x0684, B:309:0x0690, B:311:0x069a, B:314:0x06b5, B:315:0x06bb, B:317:0x06de, B:318:0x06e3, B:320:0x06f2, B:322:0x0707, B:323:0x0712, B:319:0x06e7, B:312:0x06ad, B:324:0x0724, B:326:0x072a, B:329:0x0731, B:331:0x0737, B:333:0x073f, B:335:0x0747, B:336:0x0750, B:339:0x0756, B:342:0x0762, B:343:0x0765, B:347:0x076e, B:348:0x079e, B:351:0x07a5, B:353:0x07aa, B:355:0x07b4, B:357:0x07ba, B:359:0x07c0, B:360:0x07c3, B:361:0x07c6, B:363:0x07ca, B:367:0x07d3, B:369:0x07d8, B:372:0x07e8, B:375:0x07f0, B:376:0x07f3, B:378:0x07fb, B:382:0x0804, B:387:0x0824, B:389:0x0829, B:392:0x0835, B:394:0x083b, B:398:0x0853, B:400:0x085d, B:403:0x0865, B:404:0x0873, B:405:0x0876, B:332:0x073b, B:406:0x0879, B:408:0x0883, B:409:0x088b, B:411:0x08b5, B:413:0x08be, B:417:0x08c7, B:419:0x08cd, B:421:0x08d3, B:423:0x08db, B:425:0x08e1, B:434:0x08f2, B:439:0x08fc, B:441:0x0903, B:442:0x0906, B:446:0x0915, B:448:0x091d, B:450:0x0923, B:483:0x09a5, B:485:0x09ac, B:487:0x09b2, B:488:0x09ba, B:490:0x09be, B:494:0x09cc, B:503:0x09e9, B:492:0x09c5, B:495:0x09d2, B:497:0x09d7, B:499:0x09dd, B:500:0x09e3, B:451:0x092b, B:453:0x0932, B:455:0x0937, B:471:0x0979, B:473:0x0981, B:457:0x093e, B:460:0x0946, B:464:0x0953, B:466:0x095d, B:474:0x0985, B:476:0x098c, B:478:0x0991, B:482:0x099a, B:504:0x09ee, B:508:0x09f7, B:510:0x09fe, B:511:0x0a05, B:513:0x0a0c, B:519:0x0a1d, B:525:0x0a2c, B:529:0x0a37, B:533:0x0a3e), top: B:559:0x0011 }] */
    /* JADX WARN: Type inference failed for: r2v14, types: [android.os.Handler] */
    /* JADX WARN: Type inference failed for: r2v17 */
    /* JADX WARN: Type inference failed for: r2v191 */
    /* JADX WARN: Type inference failed for: r2v195 */
    /* JADX WARN: Type inference failed for: r2v9, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r34v0, types: [com.oculus.android.exoplayer2.ExoPlayerImplInternal, com.oculus.android.exoplayer2.source.MediaPeriod$Callback, com.oculus.android.exoplayer2.source.MediaSource$Listener] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v11 */
    /* JADX WARN: Type inference failed for: r3v46 */
    /* JADX WARN: Type inference failed for: r3v8, types: [int] */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r35) {
        /*
            Method dump skipped, instructions count: 2804
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.ExoPlayerImplInternal.handleMessage(android.os.Message):boolean");
    }

    private void setState(int i) {
        if (this.playbackInfo.playbackState != i) {
            this.playbackInfo = this.playbackInfo.copyWithPlaybackState(i);
        }
    }

    private void setIsLoading(boolean z) {
        if (this.playbackInfo.isLoading != z) {
            this.playbackInfo = this.playbackInfo.copyWithIsLoading(z);
        }
    }

    private void maybeNotifyPlaybackInfoChanged() {
        if (this.playbackInfoUpdate.hasPendingUpdate(this.playbackInfo)) {
            this.eventHandler.obtainMessage(0, this.playbackInfoUpdate.operationAcks, this.playbackInfoUpdate.positionDiscontinuity ? this.playbackInfoUpdate.discontinuityReason : -1, this.playbackInfo).sendToTarget();
            this.playbackInfoUpdate.reset(this.playbackInfo);
        }
    }

    private void seekToCurrentPosition(boolean z) throws ExoPlaybackException {
        MediaSource.MediaPeriodId mediaPeriodId = this.queue.playing.info.id;
        long jSeekToPeriodPosition = seekToPeriodPosition(mediaPeriodId, this.playbackInfo.positionUs, true);
        if (jSeekToPeriodPosition != this.playbackInfo.positionUs) {
            PlaybackInfo playbackInfo = this.playbackInfo;
            this.playbackInfo = playbackInfo.fromNewPosition(mediaPeriodId, jSeekToPeriodPosition, playbackInfo.contentPositionUs);
            if (z) {
                this.playbackInfoUpdate.setPositionDiscontinuity(4);
            }
        }
    }

    private void startRenderers() throws ExoPlaybackException {
        this.rebuffering = false;
        this.mediaClock.start();
        for (Renderer renderer : this.enabledRenderers) {
            renderer.start();
        }
    }

    private void stopRenderers() throws ExoPlaybackException {
        this.mediaClock.stop();
        for (Renderer renderer : this.enabledRenderers) {
            ensureStopped(renderer);
        }
    }

    private void updatePlaybackPositions() throws ExoPlaybackException {
        long bufferedPositionUs;
        if (this.queue.hasPlayingPeriod()) {
            MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
            long discontinuity = mediaPeriodHolder.mediaPeriod.readDiscontinuity();
            if (discontinuity != -9223372036854775807L) {
                resetRendererPosition(discontinuity);
                if (discontinuity != this.playbackInfo.positionUs) {
                    PlaybackInfo playbackInfo = this.playbackInfo;
                    this.playbackInfo = playbackInfo.fromNewPosition(playbackInfo.periodId, discontinuity, this.playbackInfo.contentPositionUs);
                    this.playbackInfoUpdate.setPositionDiscontinuity(4);
                }
            } else {
                this.rendererPositionUs = this.mediaClock.syncAndGetPositionUs();
                long j = this.rendererPositionUs - mediaPeriodHolder.rendererPositionOffsetUs;
                maybeTriggerPendingMessages(this.playbackInfo.positionUs, j);
                this.playbackInfo.positionUs = j;
            }
            PlaybackInfo playbackInfo2 = this.playbackInfo;
            if (this.enabledRenderers.length == 0) {
                bufferedPositionUs = mediaPeriodHolder.info.durationUs;
            } else {
                bufferedPositionUs = mediaPeriodHolder.getBufferedPositionUs(true);
            }
            playbackInfo2.bufferedPositionUs = bufferedPositionUs;
        }
    }

    private void scheduleNextWork(long j, long j2) {
        this.handler.removeMessages(2);
        this.handler.sendEmptyMessageAtTime(2, j + j2);
    }

    private long seekToPeriodPosition(MediaSource.MediaPeriodId mediaPeriodId, long j) throws ExoPlaybackException {
        return seekToPeriodPosition(mediaPeriodId, j, this.queue.playing != this.queue.reading);
    }

    private long seekToPeriodPosition(MediaSource.MediaPeriodId mediaPeriodId, long j, boolean z) throws ExoPlaybackException {
        stopRenderers();
        this.rebuffering = false;
        setState(2);
        MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
        MediaPeriodHolder mediaPeriodHolderAdvancePlayingPeriod = mediaPeriodHolder;
        while (true) {
            if (mediaPeriodHolderAdvancePlayingPeriod == null) {
                break;
            }
            if (shouldKeepPeriodHolder(mediaPeriodId, j, mediaPeriodHolderAdvancePlayingPeriod)) {
                this.queue.removeAfter(mediaPeriodHolderAdvancePlayingPeriod);
                break;
            }
            mediaPeriodHolderAdvancePlayingPeriod = this.queue.advancePlayingPeriod();
        }
        if (mediaPeriodHolder != mediaPeriodHolderAdvancePlayingPeriod || z) {
            for (Renderer renderer : this.enabledRenderers) {
                disableRenderer(renderer);
            }
            this.enabledRenderers = new Renderer[0];
            mediaPeriodHolder = null;
        }
        if (mediaPeriodHolderAdvancePlayingPeriod != null) {
            updatePlayingPeriodRenderers(mediaPeriodHolder);
            if (mediaPeriodHolderAdvancePlayingPeriod.hasEnabledTracks) {
                long jSeekToUs = mediaPeriodHolderAdvancePlayingPeriod.mediaPeriod.seekToUs(j);
                mediaPeriodHolderAdvancePlayingPeriod.mediaPeriod.discardBuffer(jSeekToUs - this.backBufferDurationUs, this.retainBackBufferFromKeyframe);
                j = jSeekToUs;
            }
            resetRendererPosition(j);
            maybeContinueLoading();
        } else {
            this.queue.clear();
            resetRendererPosition(j);
        }
        this.handler.sendEmptyMessage(2);
        return j;
    }

    private boolean shouldKeepPeriodHolder(MediaSource.MediaPeriodId mediaPeriodId, long j, MediaPeriodHolder mediaPeriodHolder) {
        if (mediaPeriodId.equals(mediaPeriodHolder.info.id) && mediaPeriodHolder.prepared) {
            this.playbackInfo.timeline.getPeriod(mediaPeriodHolder.info.id.periodIndex, this.period, false);
            int adGroupIndexAfterPositionUs = this.period.getAdGroupIndexAfterPositionUs(j);
            if (adGroupIndexAfterPositionUs == -1 || this.period.getAdGroupTimeUs(adGroupIndexAfterPositionUs) == mediaPeriodHolder.info.endPositionUs) {
                return true;
            }
        }
        return false;
    }

    private void resetRendererPosition(long j) throws ExoPlaybackException {
        this.rendererPositionUs = j + (!this.queue.hasPlayingPeriod() ? 60000000L : this.queue.playing.rendererPositionOffsetUs);
        this.mediaClock.resetPosition(this.rendererPositionUs);
        for (Renderer renderer : this.enabledRenderers) {
            renderer.resetPosition(this.rendererPositionUs);
        }
    }

    private void stopInternal(boolean z, boolean z2) {
        resetInternal(true, z, z);
        this.playbackInfoUpdate.incrementPendingOperationAcks(this.pendingPrepareCount + (z2 ? 1 : 0));
        this.pendingPrepareCount = 0;
        this.loadControl.onStopped();
        setState(1);
    }

    private void releaseInternal() {
        resetInternal(true, true, true);
        this.loadControl.onReleased();
        setState(1);
        this.internalPlaybackThread.quit();
        synchronized (this) {
            this.released = true;
            notifyAll();
        }
    }

    private int getFirstPeriodIndex() {
        Timeline timeline = this.playbackInfo.timeline;
        if (timeline.isEmpty()) {
            return 0;
        }
        return timeline.getWindow(timeline.getFirstWindowIndex$1385f2(), this.window, false).firstPeriodIndex;
    }

    private void resetInternal(boolean z, boolean z2, boolean z3) {
        MediaSource mediaSource;
        this.handler.removeMessages(2);
        this.rebuffering = false;
        this.mediaClock.stop();
        this.rendererPositionUs = 60000000L;
        for (Renderer renderer : this.enabledRenderers) {
            try {
                disableRenderer(renderer);
            } catch (ExoPlaybackException | RuntimeException e) {
                Log.e("ExoPlayerImplInternal", "Stop failed.", e);
            }
        }
        this.enabledRenderers = new Renderer[0];
        this.queue.clear();
        setIsLoading(false);
        if (z2) {
            this.pendingInitialSeekPosition = null;
        }
        if (z3) {
            this.queue.timeline = Timeline.EMPTY;
            Iterator<PendingMessageInfo> it = this.pendingMessages.iterator();
            while (it.hasNext()) {
                it.next().message.markAsProcessed(false);
            }
            this.pendingMessages.clear();
            this.nextPendingMessageIndex = 0;
        }
        this.playbackInfo = new PlaybackInfo(z3 ? Timeline.EMPTY : this.playbackInfo.timeline, z3 ? null : this.playbackInfo.manifest, z2 ? new MediaSource.MediaPeriodId(getFirstPeriodIndex()) : this.playbackInfo.periodId, z2 ? -9223372036854775807L : this.playbackInfo.positionUs, z2 ? -9223372036854775807L : this.playbackInfo.contentPositionUs, this.playbackInfo.playbackState, false, z3 ? this.emptyTrackSelectorResult : this.playbackInfo.trackSelectorResult);
        if (!z || (mediaSource = this.mediaSource) == null) {
            return;
        }
        mediaSource.releaseSource();
        this.mediaSource = null;
    }

    private boolean resolvePendingMessagePosition(PendingMessageInfo pendingMessageInfo) {
        if (pendingMessageInfo.resolvedPeriodUid == null) {
            Pair<Integer, Long> pairResolveSeekPosition = resolveSeekPosition(new SeekPosition(pendingMessageInfo.message.timeline, pendingMessageInfo.message.windowIndex, C.msToUs(pendingMessageInfo.message.positionMs)), false);
            if (pairResolveSeekPosition == null) {
                return false;
            }
            pendingMessageInfo.setResolvedPosition(((Integer) pairResolveSeekPosition.first).intValue(), ((Long) pairResolveSeekPosition.second).longValue(), this.playbackInfo.timeline.getPeriod(((Integer) pairResolveSeekPosition.first).intValue(), this.period, true).uid);
        } else {
            int indexOfPeriod = this.playbackInfo.timeline.getIndexOfPeriod(pendingMessageInfo.resolvedPeriodUid);
            if (indexOfPeriod == -1) {
                return false;
            }
            pendingMessageInfo.resolvedPeriodIndex = indexOfPeriod;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x0036, code lost:
    
        r1 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0071, code lost:
    
        r1 = null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void maybeTriggerPendingMessages(long r7, long r9) throws com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.ExoPlayerImplInternal.maybeTriggerPendingMessages(long, long):void");
    }

    private static void ensureStopped(Renderer renderer) throws ExoPlaybackException {
        if (renderer.getState() == 2) {
            renderer.stop();
        }
    }

    private void disableRenderer(Renderer renderer) throws ExoPlaybackException {
        this.mediaClock.onRendererDisabled(renderer);
        ensureStopped(renderer);
        renderer.disable();
    }

    private void updateLoadControlTrackSelection(TrackSelectorResult trackSelectorResult) {
        this.loadControl.onTracksSelected$13eeda49(this.renderers, trackSelectorResult.selections);
    }

    private boolean isTimelineReady() {
        MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
        long j = mediaPeriodHolder.info.durationUs;
        if (j == -9223372036854775807L || this.playbackInfo.positionUs < j) {
            return true;
        }
        if (mediaPeriodHolder.next != null) {
            return mediaPeriodHolder.next.prepared || mediaPeriodHolder.next.info.id.isAd();
        }
        return false;
    }

    private void maybeThrowPeriodPrepareError() throws IOException {
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        MediaPeriodHolder mediaPeriodHolder2 = this.queue.reading;
        if (mediaPeriodHolder == null || mediaPeriodHolder.prepared) {
            return;
        }
        if (mediaPeriodHolder2 == null || mediaPeriodHolder2.next == mediaPeriodHolder) {
            for (Renderer renderer : this.enabledRenderers) {
                if (!renderer.hasReadStreamToEnd()) {
                    return;
                }
            }
            mediaPeriodHolder.mediaPeriod.maybeThrowPrepareError();
        }
    }

    private void handleSourceInfoRefreshEndedPlayback() {
        setState(4);
        resetInternal(false, true, false);
    }

    private int resolveSubsequentPeriod(int i, Timeline timeline, Timeline timeline2) {
        int periodCount = timeline.getPeriodCount();
        int nextPeriodIndex = i;
        int indexOfPeriod = -1;
        for (int i2 = 0; i2 < periodCount && indexOfPeriod == -1; i2++) {
            nextPeriodIndex = timeline.getNextPeriodIndex(nextPeriodIndex, this.period, this.window, this.repeatMode, this.shuffleModeEnabled);
            if (nextPeriodIndex == -1) {
                break;
            }
            indexOfPeriod = timeline2.getIndexOfPeriod(timeline.getPeriod(nextPeriodIndex, this.period, true).uid);
        }
        return indexOfPeriod;
    }

    private Pair<Integer, Long> resolveSeekPosition(SeekPosition seekPosition, boolean z) {
        int iResolveSubsequentPeriod;
        Timeline timeline = this.playbackInfo.timeline;
        Timeline timeline2 = seekPosition.timeline;
        if (timeline.isEmpty()) {
            return null;
        }
        if (timeline2.isEmpty()) {
            timeline2 = timeline;
        }
        try {
            Pair<Integer, Long> periodPosition = timeline2.getPeriodPosition(this.window, this.period, seekPosition.windowIndex, seekPosition.windowPositionUs);
            if (timeline == timeline2) {
                return periodPosition;
            }
            int indexOfPeriod = timeline.getIndexOfPeriod(timeline2.getPeriod(((Integer) periodPosition.first).intValue(), this.period, true).uid);
            if (indexOfPeriod != -1) {
                return Pair.create(Integer.valueOf(indexOfPeriod), (Long) periodPosition.second);
            }
            if (!z || (iResolveSubsequentPeriod = resolveSubsequentPeriod(((Integer) periodPosition.first).intValue(), timeline2, timeline)) == -1) {
                return null;
            }
            return getPeriodPosition(timeline, timeline.getPeriod(iResolveSubsequentPeriod, this.period, false).windowIndex, -9223372036854775807L);
        } catch (IndexOutOfBoundsException unused) {
            throw new IllegalSeekPositionException(timeline, seekPosition.windowIndex, seekPosition.windowPositionUs);
        }
    }

    private Pair<Integer, Long> getPeriodPosition(Timeline timeline, int i, long j) {
        return timeline.getPeriodPosition(this.window, this.period, i, -9223372036854775807L);
    }

    private void maybeContinueLoading() {
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        long nextLoadPositionUs = mediaPeriodHolder.getNextLoadPositionUs();
        if (nextLoadPositionUs == Long.MIN_VALUE) {
            setIsLoading(false);
            return;
        }
        long j = nextLoadPositionUs - (this.rendererPositionUs - mediaPeriodHolder.rendererPositionOffsetUs);
        LoadControl loadControl = this.loadControl;
        this.mediaClock.getPlaybackParameters();
        boolean zShouldContinueLoading$2565bb5 = loadControl.shouldContinueLoading$2565bb5(j);
        setIsLoading(zShouldContinueLoading$2565bb5);
        if (zShouldContinueLoading$2565bb5) {
            mediaPeriodHolder.continueLoading(this.rendererPositionUs);
        }
    }

    private void updatePlayingPeriodRenderers(MediaPeriodHolder mediaPeriodHolder) throws ExoPlaybackException {
        MediaPeriodHolder mediaPeriodHolder2 = this.queue.playing;
        if (mediaPeriodHolder2 == null || mediaPeriodHolder == mediaPeriodHolder2) {
            return;
        }
        boolean[] zArr = new boolean[this.renderers.length];
        int i = 0;
        int i2 = 0;
        while (true) {
            Renderer[] rendererArr = this.renderers;
            if (i < rendererArr.length) {
                Renderer renderer = rendererArr[i];
                zArr[i] = renderer.getState() != 0;
                if (mediaPeriodHolder2.trackSelectorResult.renderersEnabled[i]) {
                    i2++;
                }
                if (zArr[i] && (!mediaPeriodHolder2.trackSelectorResult.renderersEnabled[i] || (renderer.isCurrentStreamFinal() && renderer.getStream() == mediaPeriodHolder.sampleStreams[i]))) {
                    disableRenderer(renderer);
                }
                i++;
            } else {
                this.playbackInfo = this.playbackInfo.copyWithTrackSelectorResult(mediaPeriodHolder2.trackSelectorResult);
                enableRenderers(zArr, i2);
                return;
            }
        }
    }

    private void enableRenderers(boolean[] zArr, int i) throws ExoPlaybackException {
        this.enabledRenderers = new Renderer[i];
        MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
        int i2 = 0;
        for (int i3 = 0; i3 < this.renderers.length; i3++) {
            if (mediaPeriodHolder.trackSelectorResult.renderersEnabled[i3]) {
                enableRenderer(i3, zArr[i3], i2);
                i2++;
            }
        }
    }

    private void enableRenderer(int i, boolean z, int i2) throws ExoPlaybackException {
        MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
        Renderer renderer = this.renderers[i];
        this.enabledRenderers[i2] = renderer;
        if (renderer.getState() == 0) {
            RendererConfiguration rendererConfiguration = mediaPeriodHolder.trackSelectorResult.rendererConfigurations[i];
            Format[] formats = getFormats(mediaPeriodHolder.trackSelectorResult.selections.trackSelections[i]);
            boolean z2 = this.playWhenReady && this.playbackInfo.playbackState == 3;
            renderer.enable(rendererConfiguration, formats, mediaPeriodHolder.sampleStreams[i], this.rendererPositionUs, !z && z2, mediaPeriodHolder.rendererPositionOffsetUs);
            this.mediaClock.onRendererEnabled(renderer);
            if (z2) {
                renderer.start();
            }
        }
    }

    private static Format[] getFormats(TrackSelection trackSelection) {
        int length = trackSelection != null ? trackSelection.length() : 0;
        Format[] formatArr = new Format[length];
        for (int i = 0; i < length; i++) {
            formatArr[i] = trackSelection.getFormat(i);
        }
        return formatArr;
    }

    static final class SeekPosition {
        public final Timeline timeline;
        public final int windowIndex;
        public final long windowPositionUs;

        public SeekPosition(Timeline timeline, int i, long j) {
            this.timeline = timeline;
            this.windowIndex = i;
            this.windowPositionUs = j;
        }
    }

    static final class PendingMessageInfo implements Comparable<PendingMessageInfo> {
        public final PlayerMessage message;
        public int resolvedPeriodIndex;
        public long resolvedPeriodTimeUs;
        public Object resolvedPeriodUid;

        @Override // java.lang.Comparable
        public final /* bridge */ /* synthetic */ int compareTo(PendingMessageInfo pendingMessageInfo) {
            PendingMessageInfo pendingMessageInfo2 = pendingMessageInfo;
            if ((this.resolvedPeriodUid == null) != (pendingMessageInfo2.resolvedPeriodUid == null)) {
                return this.resolvedPeriodUid != null ? -1 : 1;
            }
            if (this.resolvedPeriodUid == null) {
                return 0;
            }
            int i = this.resolvedPeriodIndex - pendingMessageInfo2.resolvedPeriodIndex;
            if (i != 0) {
                return i;
            }
            long j = this.resolvedPeriodTimeUs;
            long j2 = pendingMessageInfo2.resolvedPeriodTimeUs;
            if (j < j2) {
                return -1;
            }
            return j == j2 ? 0 : 1;
        }

        public PendingMessageInfo(PlayerMessage playerMessage) {
            this.message = playerMessage;
        }

        public final void setResolvedPosition(int i, long j, Object obj) {
            this.resolvedPeriodIndex = i;
            this.resolvedPeriodTimeUs = j;
            this.resolvedPeriodUid = obj;
        }
    }

    static final class MediaSourceRefreshInfo {
        public final Object manifest;
        public final MediaSource source;
        public final Timeline timeline;

        public MediaSourceRefreshInfo(MediaSource mediaSource, Timeline timeline, Object obj) {
            this.source = mediaSource;
            this.timeline = timeline;
            this.manifest = obj;
        }
    }

    static final class PlaybackInfoUpdate {
        int discontinuityReason;
        private PlaybackInfo lastPlaybackInfo;
        int operationAcks;
        boolean positionDiscontinuity;

        private PlaybackInfoUpdate() {
        }

        /* synthetic */ PlaybackInfoUpdate(byte b) {
            this();
        }

        public final boolean hasPendingUpdate(PlaybackInfo playbackInfo) {
            return playbackInfo != this.lastPlaybackInfo || this.operationAcks > 0 || this.positionDiscontinuity;
        }

        public final void reset(PlaybackInfo playbackInfo) {
            this.lastPlaybackInfo = playbackInfo;
            this.operationAcks = 0;
            this.positionDiscontinuity = false;
        }

        public final void incrementPendingOperationAcks(int i) {
            this.operationAcks += i;
        }

        public final void setPositionDiscontinuity(int i) {
            if (this.positionDiscontinuity && this.discontinuityReason != 4) {
                Assertions.checkArgument(i == 4);
            } else {
                this.positionDiscontinuity = true;
                this.discontinuityReason = i;
            }
        }
    }

    private void sendMessageToTarget(PlayerMessage playerMessage) throws ExoPlaybackException {
        if (playerMessage.handler.getLooper() == this.handler.getLooper()) {
            deliverMessage(playerMessage);
            if (this.playbackInfo.playbackState == 3 || this.playbackInfo.playbackState == 2) {
                this.handler.sendEmptyMessage(2);
                return;
            }
            return;
        }
        this.handler.obtainMessage(15, playerMessage).sendToTarget();
    }

    static void deliverMessage(PlayerMessage playerMessage) throws ExoPlaybackException {
        try {
            playerMessage.target.handleMessage(playerMessage.type, playerMessage.payload);
        } finally {
            playerMessage.markAsProcessed(true);
        }
    }
}
