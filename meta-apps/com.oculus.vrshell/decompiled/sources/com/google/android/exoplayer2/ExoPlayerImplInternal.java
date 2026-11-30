package com.google.android.exoplayer2;

import android.os.Handler;
import android.os.HandlerThread;
import android.util.Log;
import android.util.Pair;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.DefaultMediaClock;
import com.google.android.exoplayer2.PlayerMessage;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.source.MediaPeriod;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider;
import com.google.android.exoplayer2.source.SequenceableLoader;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.trackselection.TrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelectorResult;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.HandlerWrapper;
import com.google.android.exoplayer2.util.StandaloneMediaClock;
import com.google.android.exoplayer2.util.ThreadSafeStandaloneMediaClock;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
final class ExoPlayerImplInternal implements Handler.Callback, DefaultMediaClock.PlaybackParameterListener, PlayerMessage.Sender, MediaPeriod.Callback, MediaSource.SourceInfoRefreshListener, TrackSelector.InvalidationListener {
    private boolean allowKeepLoadingOnSeek;
    private final long backBufferDurationUs;
    private final boolean callbackFirstCaughtStreamError;
    private boolean checkReadToEndBeforeUpdatingFinalState;
    private final Clock clock;
    private long currentBufferingStartTimeMs;
    private final TrackSelectorResult emptyTrackSelectorResult;
    private boolean enableCancelOngoingRequestPause;
    private Renderer[] enabledRenderers;
    private final Handler eventHandler;
    private boolean fixPeriodTransitionWithNonZeroStartPosition;
    final HandlerWrapper handler;
    private boolean highPriorityAfterPrepare;
    private boolean ignoreStreamErrorsTemporarily;
    private boolean improveLoopingStall;
    final HandlerThread internalPlaybackThread;
    private Renderer lastRendererToBeReady;
    private final LoadControl loadControl;
    private final DefaultMediaClock mediaClock;
    private MediaSource mediaSource;
    private int microStallThresholdMs;
    private int nextPendingMessageIndex;
    private AbsoluteSeekPosition pendingInitialAbsoluteSeekPosition;
    private SeekPosition pendingInitialSeekPosition;
    private final ArrayList<PendingMessageInfo> pendingMessages;
    private int pendingPrepareCount;
    private final Timeline.Period period;
    private boolean playWhenReady;
    private PlaybackInfo playbackInfo;
    private final PlaybackInfoUpdate playbackInfoUpdate;
    private final ExoPlayer player;
    private boolean preventTextRendererDelay;
    private boolean rebuffering;
    private boolean released;
    private final RendererCapabilities[] rendererCapabilities;
    private long rendererPositionUs;
    private final Renderer[] renderers;
    private int repeatMode;
    private boolean reportUnexpectedStopLoading;
    private final boolean retainBackBufferFromKeyframe;
    private SeekParameters seekParameters;
    private boolean shouldLowerPriorityOnPause;
    private boolean shuffleModeEnabled;
    final StandaloneMediaClock standaloneMediaClockForAccounting;
    private final long timeoutIgnoreStreamErrorDurationMs;
    private final TrackSelector trackSelector;
    final ThreadSafeStandaloneMediaClock tsStandaloneMediaClockForAccounting;
    private final boolean useHttpPriorityIncrementalForStreaming;
    private final boolean useMultiPeriodBufferCalculation;
    final boolean useThreadSafeStandaloneClock;
    private final Timeline.Window window;
    private long firstCaughtIgnoredStreamErrorTime = -9223372036854775807L;
    private HeroExoUtil.StartStallReason startStallReason = HeroExoUtil.StartStallReason.UNKNOWN;
    final MediaPeriodQueue queue = new MediaPeriodQueue();

    @Override // com.google.android.exoplayer2.source.SequenceableLoader.Callback
    public final /* bridge */ /* synthetic */ void onContinueLoadingRequested(SequenceableLoader sequenceableLoader) {
        this.handler.obtainMessage(10, (MediaPeriod) sequenceableLoader).sendToTarget();
    }

    public ExoPlayerImplInternal(Renderer[] rendererArr, TrackSelector trackSelector, TrackSelectorResult trackSelectorResult, LoadControl loadControl, boolean z, int i, boolean z2, Handler handler, ExoPlayer exoPlayer, Clock clock, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, long j, boolean z9, int i2, boolean z10, boolean z11, boolean z12, int i3, boolean z13, boolean z14, boolean z15, boolean z16) {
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
        this.shouldLowerPriorityOnPause = z3;
        this.checkReadToEndBeforeUpdatingFinalState = z4;
        this.allowKeepLoadingOnSeek = z5;
        this.highPriorityAfterPrepare = z6;
        this.enableCancelOngoingRequestPause = z7;
        this.reportUnexpectedStopLoading = z8;
        this.timeoutIgnoreStreamErrorDurationMs = j;
        this.callbackFirstCaughtStreamError = z9;
        this.microStallThresholdMs = i2;
        this.useThreadSafeStandaloneClock = z11;
        this.useMultiPeriodBufferCalculation = z10;
        this.useHttpPriorityIncrementalForStreaming = z13;
        this.improveLoopingStall = z14;
        this.preventTextRendererDelay = z15;
        this.fixPeriodTransitionWithNonZeroStartPosition = z16;
        byte b = 0;
        this.ignoreStreamErrorsTemporarily = j > 0;
        this.backBufferDurationUs = loadControl.getBackBufferDurationUs();
        this.retainBackBufferFromKeyframe = loadControl.retainBackBufferFromKeyframe();
        this.seekParameters = SeekParameters.DEFAULT;
        this.playbackInfo = new PlaybackInfo(Timeline.EMPTY, -9223372036854775807L, TrackGroupArray.EMPTY, trackSelectorResult);
        this.playbackInfoUpdate = new PlaybackInfoUpdate(b);
        this.rendererCapabilities = new RendererCapabilities[rendererArr.length];
        for (int i4 = 0; i4 < rendererArr.length; i4++) {
            rendererArr[i4].setIndex(i4);
            this.rendererCapabilities[i4] = rendererArr[i4].getCapabilities();
        }
        this.mediaClock = new DefaultMediaClock(this, clock);
        this.standaloneMediaClockForAccounting = new StandaloneMediaClock(clock);
        this.tsStandaloneMediaClockForAccounting = z11 ? new ThreadSafeStandaloneMediaClock(clock) : null;
        this.pendingMessages = new ArrayList<>();
        this.enabledRenderers = new Renderer[0];
        this.window = new Timeline.Window();
        this.period = new Timeline.Period();
        trackSelector.listener = this;
        this.internalPlaybackThread = new HandlerThread("ExoPlayerImplInternal:Handler", z12 ? i3 : -16);
        this.internalPlaybackThread.start();
        this.handler = clock.createHandler(this.internalPlaybackThread.getLooper(), this);
    }

    public final void prepare(MediaSource mediaSource, boolean z, boolean z2) {
        this.handler.obtainMessage(0, z ? 1 : 0, z2 ? 1 : 0, mediaSource).sendToTarget();
    }

    public final void seekTo(Timeline timeline, int i, long j) {
        this.handler.obtainMessage(3, new SeekPosition(timeline, i, j)).sendToTarget();
    }

    public final void preSeekTo(long j) {
        this.handler.obtainMessage(16, Long.valueOf(j)).sendToTarget();
    }

    public final void stop(boolean z) {
        this.handler.obtainMessage(6, z ? 1 : 0, 0).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.PlayerMessage.Sender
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

    @Override // com.google.android.exoplayer2.source.MediaSource.SourceInfoRefreshListener
    public final void onSourceInfoRefreshed(MediaSource mediaSource, Timeline timeline, Object obj) {
        this.handler.obtainMessage(8, new MediaSourceRefreshInfo(mediaSource, timeline, obj)).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod.Callback
    public final void onPrepared(MediaPeriod mediaPeriod) {
        this.handler.obtainMessage(9, mediaPeriod).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.trackselection.TrackSelector.InvalidationListener
    public final void onTrackSelectionsInvalidated() {
        this.handler.sendEmptyMessage(11);
    }

    @Override // com.google.android.exoplayer2.DefaultMediaClock.PlaybackParameterListener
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

    /* JADX WARN: Code restructure failed: missing block: B:446:0x082b, code lost:
    
        if (r49 == false) goto L447;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:125:0x02d3 A[Catch: RuntimeException -> 0x0a34, IOException -> 0x0a52, ExoPlaybackException -> 0x0a70, TryCatch #6 {RuntimeException -> 0x0a34, blocks: (B:3:0x0008, B:4:0x0010, B:7:0x0015, B:9:0x0021, B:11:0x0038, B:12:0x004d, B:14:0x0063, B:15:0x006c, B:16:0x0078, B:17:0x0081, B:18:0x0094, B:19:0x00a4, B:21:0x00ae, B:22:0x00b2, B:24:0x00b6, B:27:0x00bb, B:29:0x00c6, B:30:0x00d1, B:31:0x00d5, B:32:0x00e0, B:36:0x00e7, B:38:0x00f3, B:39:0x00f7, B:41:0x0105, B:42:0x0109, B:44:0x010f, B:46:0x011b, B:47:0x0126, B:49:0x0132, B:51:0x018c, B:52:0x019d, B:54:0x01a1, B:59:0x01a9, B:63:0x01b9, B:64:0x01c2, B:66:0x01c6, B:70:0x01cd, B:71:0x01d2, B:72:0x01da, B:74:0x01e7, B:75:0x01ec, B:77:0x01f0, B:78:0x01f7, B:80:0x0206, B:123:0x02c5, B:125:0x02d3, B:113:0x02a9, B:109:0x0296, B:111:0x02a6, B:131:0x02e2, B:133:0x02f3, B:134:0x02f9, B:81:0x0215, B:84:0x0237, B:137:0x0304, B:139:0x0308, B:140:0x030f, B:142:0x031c, B:144:0x0324, B:146:0x032c, B:148:0x0336, B:154:0x0342, B:156:0x034c, B:159:0x0367, B:160:0x036d, B:162:0x038f, B:165:0x03a4, B:167:0x03b9, B:168:0x03c4, B:164:0x0396, B:157:0x035f, B:169:0x03d9, B:171:0x03df, B:174:0x03e6, B:179:0x03f5, B:181:0x03fd, B:182:0x0406, B:185:0x040c, B:187:0x0414, B:192:0x0424, B:193:0x0427, B:197:0x0430, B:188:0x0417, B:198:0x0460, B:201:0x0467, B:203:0x046c, B:205:0x0476, B:207:0x047c, B:209:0x0482, B:210:0x0485, B:211:0x0488, B:213:0x048c, B:217:0x0495, B:219:0x049a, B:222:0x04aa, B:225:0x04b2, B:226:0x04b5, B:228:0x04bd, B:232:0x04c6, B:237:0x04e6, B:239:0x04eb, B:242:0x04f7, B:244:0x04fd, B:248:0x0515, B:250:0x051f, B:253:0x0527, B:254:0x053a, B:265:0x0556, B:276:0x059c, B:278:0x05ab, B:280:0x05af, B:282:0x05b5, B:284:0x05b9, B:286:0x05c3, B:290:0x05df, B:297:0x05f9, B:300:0x05ff, B:306:0x060b, B:310:0x0614, B:312:0x061a, B:314:0x0620, B:316:0x0628, B:318:0x062e, B:327:0x063f, B:342:0x0699, B:351:0x06aa, B:331:0x0647, B:333:0x0653, B:335:0x0657, B:337:0x0662, B:339:0x067f, B:340:0x068a, B:343:0x069e, B:344:0x069f, B:345:0x06a0, B:291:0x05e3, B:293:0x05eb, B:295:0x05f1, B:354:0x06bd, B:359:0x06c8, B:361:0x06ce, B:363:0x06d4, B:369:0x06f2, B:371:0x06fa, B:373:0x0700, B:378:0x070f, B:380:0x0714, B:420:0x07b3, B:422:0x07b7, B:426:0x07c5, B:428:0x07ce, B:382:0x071c, B:384:0x0720, B:386:0x072b, B:389:0x0734, B:393:0x0741, B:395:0x0749, B:397:0x0753, B:400:0x075a, B:402:0x0768, B:404:0x0772, B:406:0x077a, B:412:0x078f, B:418:0x07ad, B:401:0x075f), top: B:581:0x0008 }] */
    /* JADX WARN: Removed duplicated region for block: B:200:0x0466  */
    /* JADX WARN: Removed duplicated region for block: B:211:0x0488 A[Catch: RuntimeException -> 0x0a34, IOException -> 0x0a52, ExoPlaybackException -> 0x0a70, TryCatch #6 {RuntimeException -> 0x0a34, blocks: (B:3:0x0008, B:4:0x0010, B:7:0x0015, B:9:0x0021, B:11:0x0038, B:12:0x004d, B:14:0x0063, B:15:0x006c, B:16:0x0078, B:17:0x0081, B:18:0x0094, B:19:0x00a4, B:21:0x00ae, B:22:0x00b2, B:24:0x00b6, B:27:0x00bb, B:29:0x00c6, B:30:0x00d1, B:31:0x00d5, B:32:0x00e0, B:36:0x00e7, B:38:0x00f3, B:39:0x00f7, B:41:0x0105, B:42:0x0109, B:44:0x010f, B:46:0x011b, B:47:0x0126, B:49:0x0132, B:51:0x018c, B:52:0x019d, B:54:0x01a1, B:59:0x01a9, B:63:0x01b9, B:64:0x01c2, B:66:0x01c6, B:70:0x01cd, B:71:0x01d2, B:72:0x01da, B:74:0x01e7, B:75:0x01ec, B:77:0x01f0, B:78:0x01f7, B:80:0x0206, B:123:0x02c5, B:125:0x02d3, B:113:0x02a9, B:109:0x0296, B:111:0x02a6, B:131:0x02e2, B:133:0x02f3, B:134:0x02f9, B:81:0x0215, B:84:0x0237, B:137:0x0304, B:139:0x0308, B:140:0x030f, B:142:0x031c, B:144:0x0324, B:146:0x032c, B:148:0x0336, B:154:0x0342, B:156:0x034c, B:159:0x0367, B:160:0x036d, B:162:0x038f, B:165:0x03a4, B:167:0x03b9, B:168:0x03c4, B:164:0x0396, B:157:0x035f, B:169:0x03d9, B:171:0x03df, B:174:0x03e6, B:179:0x03f5, B:181:0x03fd, B:182:0x0406, B:185:0x040c, B:187:0x0414, B:192:0x0424, B:193:0x0427, B:197:0x0430, B:188:0x0417, B:198:0x0460, B:201:0x0467, B:203:0x046c, B:205:0x0476, B:207:0x047c, B:209:0x0482, B:210:0x0485, B:211:0x0488, B:213:0x048c, B:217:0x0495, B:219:0x049a, B:222:0x04aa, B:225:0x04b2, B:226:0x04b5, B:228:0x04bd, B:232:0x04c6, B:237:0x04e6, B:239:0x04eb, B:242:0x04f7, B:244:0x04fd, B:248:0x0515, B:250:0x051f, B:253:0x0527, B:254:0x053a, B:265:0x0556, B:276:0x059c, B:278:0x05ab, B:280:0x05af, B:282:0x05b5, B:284:0x05b9, B:286:0x05c3, B:290:0x05df, B:297:0x05f9, B:300:0x05ff, B:306:0x060b, B:310:0x0614, B:312:0x061a, B:314:0x0620, B:316:0x0628, B:318:0x062e, B:327:0x063f, B:342:0x0699, B:351:0x06aa, B:331:0x0647, B:333:0x0653, B:335:0x0657, B:337:0x0662, B:339:0x067f, B:340:0x068a, B:343:0x069e, B:344:0x069f, B:345:0x06a0, B:291:0x05e3, B:293:0x05eb, B:295:0x05f1, B:354:0x06bd, B:359:0x06c8, B:361:0x06ce, B:363:0x06d4, B:369:0x06f2, B:371:0x06fa, B:373:0x0700, B:378:0x070f, B:380:0x0714, B:420:0x07b3, B:422:0x07b7, B:426:0x07c5, B:428:0x07ce, B:382:0x071c, B:384:0x0720, B:386:0x072b, B:389:0x0734, B:393:0x0741, B:395:0x0749, B:397:0x0753, B:400:0x075a, B:402:0x0768, B:404:0x0772, B:406:0x077a, B:412:0x078f, B:418:0x07ad, B:401:0x075f), top: B:581:0x0008 }] */
    /* JADX WARN: Removed duplicated region for block: B:254:0x053a A[Catch: RuntimeException -> 0x0a34, IOException -> 0x0a52, ExoPlaybackException -> 0x0a70, TRY_LEAVE, TryCatch #6 {RuntimeException -> 0x0a34, blocks: (B:3:0x0008, B:4:0x0010, B:7:0x0015, B:9:0x0021, B:11:0x0038, B:12:0x004d, B:14:0x0063, B:15:0x006c, B:16:0x0078, B:17:0x0081, B:18:0x0094, B:19:0x00a4, B:21:0x00ae, B:22:0x00b2, B:24:0x00b6, B:27:0x00bb, B:29:0x00c6, B:30:0x00d1, B:31:0x00d5, B:32:0x00e0, B:36:0x00e7, B:38:0x00f3, B:39:0x00f7, B:41:0x0105, B:42:0x0109, B:44:0x010f, B:46:0x011b, B:47:0x0126, B:49:0x0132, B:51:0x018c, B:52:0x019d, B:54:0x01a1, B:59:0x01a9, B:63:0x01b9, B:64:0x01c2, B:66:0x01c6, B:70:0x01cd, B:71:0x01d2, B:72:0x01da, B:74:0x01e7, B:75:0x01ec, B:77:0x01f0, B:78:0x01f7, B:80:0x0206, B:123:0x02c5, B:125:0x02d3, B:113:0x02a9, B:109:0x0296, B:111:0x02a6, B:131:0x02e2, B:133:0x02f3, B:134:0x02f9, B:81:0x0215, B:84:0x0237, B:137:0x0304, B:139:0x0308, B:140:0x030f, B:142:0x031c, B:144:0x0324, B:146:0x032c, B:148:0x0336, B:154:0x0342, B:156:0x034c, B:159:0x0367, B:160:0x036d, B:162:0x038f, B:165:0x03a4, B:167:0x03b9, B:168:0x03c4, B:164:0x0396, B:157:0x035f, B:169:0x03d9, B:171:0x03df, B:174:0x03e6, B:179:0x03f5, B:181:0x03fd, B:182:0x0406, B:185:0x040c, B:187:0x0414, B:192:0x0424, B:193:0x0427, B:197:0x0430, B:188:0x0417, B:198:0x0460, B:201:0x0467, B:203:0x046c, B:205:0x0476, B:207:0x047c, B:209:0x0482, B:210:0x0485, B:211:0x0488, B:213:0x048c, B:217:0x0495, B:219:0x049a, B:222:0x04aa, B:225:0x04b2, B:226:0x04b5, B:228:0x04bd, B:232:0x04c6, B:237:0x04e6, B:239:0x04eb, B:242:0x04f7, B:244:0x04fd, B:248:0x0515, B:250:0x051f, B:253:0x0527, B:254:0x053a, B:265:0x0556, B:276:0x059c, B:278:0x05ab, B:280:0x05af, B:282:0x05b5, B:284:0x05b9, B:286:0x05c3, B:290:0x05df, B:297:0x05f9, B:300:0x05ff, B:306:0x060b, B:310:0x0614, B:312:0x061a, B:314:0x0620, B:316:0x0628, B:318:0x062e, B:327:0x063f, B:342:0x0699, B:351:0x06aa, B:331:0x0647, B:333:0x0653, B:335:0x0657, B:337:0x0662, B:339:0x067f, B:340:0x068a, B:343:0x069e, B:344:0x069f, B:345:0x06a0, B:291:0x05e3, B:293:0x05eb, B:295:0x05f1, B:354:0x06bd, B:359:0x06c8, B:361:0x06ce, B:363:0x06d4, B:369:0x06f2, B:371:0x06fa, B:373:0x0700, B:378:0x070f, B:380:0x0714, B:420:0x07b3, B:422:0x07b7, B:426:0x07c5, B:428:0x07ce, B:382:0x071c, B:384:0x0720, B:386:0x072b, B:389:0x0734, B:393:0x0741, B:395:0x0749, B:397:0x0753, B:400:0x075a, B:402:0x0768, B:404:0x0772, B:406:0x077a, B:412:0x078f, B:418:0x07ad, B:401:0x075f), top: B:581:0x0008 }] */
    /* JADX WARN: Removed duplicated region for block: B:296:0x05f5  */
    /* JADX WARN: Removed duplicated region for block: B:325:0x063c  */
    /* JADX WARN: Removed duplicated region for block: B:437:0x0815  */
    /* JADX WARN: Removed duplicated region for block: B:466:0x08a1 A[Catch: RuntimeException -> 0x0957, IOException -> 0x095c, ExoPlaybackException -> 0x0961, TryCatch #13 {ExoPlaybackException -> 0x0961, IOException -> 0x095c, RuntimeException -> 0x0957, blocks: (B:464:0x089a, B:466:0x08a1, B:468:0x08a7, B:473:0x08b1, B:475:0x08bd, B:477:0x08c1, B:479:0x08cc, B:438:0x0817), top: B:591:0x0817 }] */
    /* JADX WARN: Removed duplicated region for block: B:494:0x0919 A[Catch: RuntimeException -> 0x0a26, IOException -> 0x0a2a, ExoPlaybackException -> 0x0a2f, TryCatch #16 {ExoPlaybackException -> 0x0a2f, IOException -> 0x0a2a, RuntimeException -> 0x0a26, blocks: (B:551:0x0a21, B:486:0x0905, B:481:0x08de, B:483:0x08eb, B:484:0x08f6, B:487:0x090c, B:489:0x090f, B:491:0x0912, B:492:0x0913, B:494:0x0919, B:498:0x0927, B:506:0x094b, B:507:0x0952, B:496:0x0920, B:499:0x092f, B:501:0x0936, B:503:0x093d, B:504:0x0943, B:520:0x0972, B:538:0x09cf, B:540:0x09df, B:541:0x09ee, B:542:0x09ef, B:546:0x09fb, B:550:0x0a02), top: B:589:0x0010 }] */
    /* JADX WARN: Removed duplicated region for block: B:496:0x0920 A[Catch: RuntimeException -> 0x0a26, IOException -> 0x0a2a, ExoPlaybackException -> 0x0a2f, TryCatch #16 {ExoPlaybackException -> 0x0a2f, IOException -> 0x0a2a, RuntimeException -> 0x0a26, blocks: (B:551:0x0a21, B:486:0x0905, B:481:0x08de, B:483:0x08eb, B:484:0x08f6, B:487:0x090c, B:489:0x090f, B:491:0x0912, B:492:0x0913, B:494:0x0919, B:498:0x0927, B:506:0x094b, B:507:0x0952, B:496:0x0920, B:499:0x092f, B:501:0x0936, B:503:0x093d, B:504:0x0943, B:520:0x0972, B:538:0x09cf, B:540:0x09df, B:541:0x09ee, B:542:0x09ef, B:546:0x09fb, B:550:0x0a02), top: B:589:0x0010 }] */
    /* JADX WARN: Removed duplicated region for block: B:501:0x0936 A[Catch: RuntimeException -> 0x0a26, IOException -> 0x0a2a, ExoPlaybackException -> 0x0a2f, TryCatch #16 {ExoPlaybackException -> 0x0a2f, IOException -> 0x0a2a, RuntimeException -> 0x0a26, blocks: (B:551:0x0a21, B:486:0x0905, B:481:0x08de, B:483:0x08eb, B:484:0x08f6, B:487:0x090c, B:489:0x090f, B:491:0x0912, B:492:0x0913, B:494:0x0919, B:498:0x0927, B:506:0x094b, B:507:0x0952, B:496:0x0920, B:499:0x092f, B:501:0x0936, B:503:0x093d, B:504:0x0943, B:520:0x0972, B:538:0x09cf, B:540:0x09df, B:541:0x09ee, B:542:0x09ef, B:546:0x09fb, B:550:0x0a02), top: B:589:0x0010 }] */
    /* JADX WARN: Removed duplicated region for block: B:504:0x0943 A[Catch: RuntimeException -> 0x0a26, IOException -> 0x0a2a, ExoPlaybackException -> 0x0a2f, TryCatch #16 {ExoPlaybackException -> 0x0a2f, IOException -> 0x0a2a, RuntimeException -> 0x0a26, blocks: (B:551:0x0a21, B:486:0x0905, B:481:0x08de, B:483:0x08eb, B:484:0x08f6, B:487:0x090c, B:489:0x090f, B:491:0x0912, B:492:0x0913, B:494:0x0919, B:498:0x0927, B:506:0x094b, B:507:0x0952, B:496:0x0920, B:499:0x092f, B:501:0x0936, B:503:0x093d, B:504:0x0943, B:520:0x0972, B:538:0x09cf, B:540:0x09df, B:541:0x09ee, B:542:0x09ef, B:546:0x09fb, B:550:0x0a02), top: B:589:0x0010 }] */
    /* JADX WARN: Removed duplicated region for block: B:506:0x094b A[Catch: RuntimeException -> 0x0a26, IOException -> 0x0a2a, ExoPlaybackException -> 0x0a2f, TryCatch #16 {ExoPlaybackException -> 0x0a2f, IOException -> 0x0a2a, RuntimeException -> 0x0a26, blocks: (B:551:0x0a21, B:486:0x0905, B:481:0x08de, B:483:0x08eb, B:484:0x08f6, B:487:0x090c, B:489:0x090f, B:491:0x0912, B:492:0x0913, B:494:0x0919, B:498:0x0927, B:506:0x094b, B:507:0x0952, B:496:0x0920, B:499:0x092f, B:501:0x0936, B:503:0x093d, B:504:0x0943, B:520:0x0972, B:538:0x09cf, B:540:0x09df, B:541:0x09ee, B:542:0x09ef, B:546:0x09fb, B:550:0x0a02), top: B:589:0x0010 }] */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r49) throws com.google.android.exoplayer2.upstream.HttpDataSource.HttpDataSourceException {
        /*
            Method dump skipped, instructions count: 2742
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.ExoPlayerImplInternal.handleMessage(android.os.Message):boolean");
    }

    private void setState(int i) {
        if (this.playbackInfo.playbackState != i) {
            this.playbackInfo = this.playbackInfo.copyWithPlaybackState(i);
            if (i == 2) {
                this.currentBufferingStartTimeMs = System.currentTimeMillis();
            } else {
                this.currentBufferingStartTimeMs = -1L;
            }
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
        long jSeekToPeriodPosition = seekToPeriodPosition(false, mediaPeriodId, this.playbackInfo.positionUs, true);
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
        this.mediaClock.standaloneMediaClock.start();
        this.standaloneMediaClockForAccounting.start();
        if (this.useThreadSafeStandaloneClock) {
            this.tsStandaloneMediaClockForAccounting.start();
        }
        for (Renderer renderer : this.enabledRenderers) {
            renderer.start();
        }
    }

    private void stopRenderers() throws ExoPlaybackException {
        this.mediaClock.standaloneMediaClock.stop();
        this.standaloneMediaClockForAccounting.stop();
        if (this.useThreadSafeStandaloneClock) {
            this.tsStandaloneMediaClockForAccounting.stop();
        }
        for (Renderer renderer : this.enabledRenderers) {
            ensureStopped(renderer);
        }
    }

    private void maybeUpdateOnGoingLoadingPriority(byte b, boolean z) {
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        if (mediaPeriodHolder != null && this.shouldLowerPriorityOnPause) {
            mediaPeriodHolder.mediaPeriod.updateLoadingPriority(b, z);
        }
    }

    private void setPlayWhenReadyStream(boolean z) {
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        if (mediaPeriodHolder == null) {
            return;
        }
        mediaPeriodHolder.mediaPeriod.setPlayWhenReady(z);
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
            PlaybackInfo playbackInfo3 = this.playbackInfo;
            playbackInfo3.bufferedDurationUs = mediaPeriodHolder.getBufferedDurationUs(playbackInfo3.positionUs);
        }
    }

    private long getPlayingPlusLoadingPeriodsBufferedDurationUs() {
        MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
        return (mediaPeriodHolder == null ? 0L : mediaPeriodHolder.getBufferedDurationUs(this.rendererPositionUs - mediaPeriodHolder.rendererPositionOffsetUs)) + getLoadingPeriodBufferedDurationUs();
    }

    private long getLoadingPeriodBufferedDurationUs() {
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        long periodStartPositionUs = mediaPeriodHolder == null ? 0L : getPeriodStartPositionUs(mediaPeriodHolder);
        if (mediaPeriodHolder == null || periodStartPositionUs == -9223372036854775807L) {
            return 0L;
        }
        return mediaPeriodHolder.getBufferedDurationUs(periodStartPositionUs);
    }

    private static long getPeriodStartPositionUs(MediaPeriodHolder mediaPeriodHolder) {
        SampleStream[] sampleStreamArr = mediaPeriodHolder.sampleStreams;
        long jMin = Long.MAX_VALUE;
        for (int i = 0; i < sampleStreamArr.length; i++) {
            if (sampleStreamArr[i] instanceof SampleStreamBufferingInfoProvider) {
                jMin = Math.min(jMin, ((SampleStreamBufferingInfoProvider) sampleStreamArr[i]).getFirstTimestampUs());
            }
        }
        if (jMin == Long.MAX_VALUE) {
            return -9223372036854775807L;
        }
        return jMin;
    }

    private void scheduleNextWork(long j, long j2) {
        this.handler.removeMessages(2);
        this.handler.sendEmptyMessageAtTime(2, j + j2);
    }

    private void seekToAbsolutePositionInternal(AbsoluteSeekPosition absoluteSeekPosition, boolean z) throws ExoPlaybackException {
        boolean z2 = true;
        this.playbackInfoUpdate.incrementPendingOperationAcks(1);
        MediaSource.MediaPeriodId mediaPeriodId = absoluteSeekPosition.mediaPeriodId;
        long j = absoluteSeekPosition.periodPositionUs;
        boolean z3 = absoluteSeekPosition.periodPositionUs == -9223372036854775807L;
        try {
            if (this.mediaSource == null || this.pendingPrepareCount > 0) {
                this.pendingInitialAbsoluteSeekPosition = absoluteSeekPosition;
                this.pendingInitialSeekPosition = null;
            } else {
                long adjustedSeekPositionUs = absoluteSeekPosition.periodPositionUs;
                MediaPeriodHolder mediaPeriodHolder = this.queue.playing;
                if (!z && mediaPeriodHolder != null && adjustedSeekPositionUs != 0) {
                    adjustedSeekPositionUs = mediaPeriodHolder.mediaPeriod.getAdjustedSeekPositionUs(adjustedSeekPositionUs, this.seekParameters);
                }
                long j2 = adjustedSeekPositionUs;
                if (Util.usToMs(j2) != Util.usToMs(this.playbackInfo.positionUs)) {
                    long jSeekToPeriodPosition = seekToPeriodPosition(z, mediaPeriodId, j2, this.queue.playing != this.queue.reading);
                    if (jSeekToPeriodPosition == jSeekToPeriodPosition) {
                        z2 = false;
                    }
                    z3 |= z2;
                    j = jSeekToPeriodPosition;
                } else {
                    this.playbackInfo = this.playbackInfo.fromNewPosition(mediaPeriodId, j, j);
                    if (z3) {
                        this.playbackInfoUpdate.setPositionDiscontinuity(2);
                        return;
                    }
                    return;
                }
            }
            this.playbackInfo = this.playbackInfo.fromNewPosition(mediaPeriodId, j, j);
            if (z3) {
                this.playbackInfoUpdate.setPositionDiscontinuity(2);
            }
        } catch (Throwable th) {
            this.playbackInfo = this.playbackInfo.fromNewPosition(mediaPeriodId, j, j);
            if (z3) {
                this.playbackInfoUpdate.setPositionDiscontinuity(2);
            }
            throw th;
        }
    }

    private long seekToPeriodPosition(MediaSource.MediaPeriodId mediaPeriodId, long j) throws ExoPlaybackException {
        return seekToPeriodPosition(false, mediaPeriodId, j, this.queue.playing != this.queue.reading);
    }

    private long seekToPeriodPosition(boolean z, MediaSource.MediaPeriodId mediaPeriodId, long j, boolean z2) throws ExoPlaybackException {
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
        if (mediaPeriodHolder != mediaPeriodHolderAdvancePlayingPeriod || z2) {
            for (Renderer renderer : this.enabledRenderers) {
                disableRenderer(renderer);
            }
            this.enabledRenderers = new Renderer[0];
            mediaPeriodHolder = null;
        }
        if (mediaPeriodHolderAdvancePlayingPeriod != null) {
            updatePlayingPeriodRenderers(mediaPeriodHolder);
            if (mediaPeriodHolderAdvancePlayingPeriod.hasEnabledTracks) {
                long jSeekToUs = mediaPeriodHolderAdvancePlayingPeriod.mediaPeriod.seekToUs(j, z);
                mediaPeriodHolderAdvancePlayingPeriod.mediaPeriod.discardBuffer(jSeekToUs - this.backBufferDurationUs, this.retainBackBufferFromKeyframe);
                j = jSeekToUs;
            }
            resetRendererPosition(j);
            maybeContinueLoading(this.allowKeepLoadingOnSeek);
        } else {
            this.queue.clear(true);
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
        if (this.queue.hasPlayingPeriod()) {
            j += this.queue.playing.rendererPositionOffsetUs;
        }
        this.rendererPositionUs = j;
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
        return timeline.getWindow(timeline.getFirstWindowIndex(this.shuffleModeEnabled), this.window, false).firstPeriodIndex;
    }

    private void resetInternal(boolean z, boolean z2, boolean z3) {
        MediaSource mediaSource;
        this.handler.removeMessages(2);
        this.rebuffering = false;
        this.mediaClock.standaloneMediaClock.stop();
        this.standaloneMediaClockForAccounting.stop();
        if (this.useThreadSafeStandaloneClock) {
            this.tsStandaloneMediaClockForAccounting.stop();
        }
        this.rendererPositionUs = 0L;
        for (Renderer renderer : this.enabledRenderers) {
            try {
                disableRenderer(renderer);
            } catch (ExoPlaybackException | RuntimeException e) {
                Log.e("ExoPlayerImplInternal", "Stop failed.", e);
            }
        }
        this.enabledRenderers = new Renderer[0];
        this.queue.clear(!z2);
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
        this.playbackInfo = new PlaybackInfo(z3 ? Timeline.EMPTY : this.playbackInfo.timeline, z3 ? null : this.playbackInfo.manifest, z2 ? new MediaSource.MediaPeriodId(getFirstPeriodIndex()) : this.playbackInfo.periodId, z2 ? -9223372036854775807L : this.playbackInfo.positionUs, z2 ? -9223372036854775807L : this.playbackInfo.contentPositionUs, this.playbackInfo.playbackState, false, z3 ? TrackGroupArray.EMPTY : this.playbackInfo.trackGroups, z3 ? this.emptyTrackSelectorResult : this.playbackInfo.trackSelectorResult, HeroExoUtil.StartStallReason.UNKNOWN, false);
        if (!z || (mediaSource = this.mediaSource) == null) {
            return;
        }
        mediaSource.releaseSource(this);
        this.mediaSource = null;
    }

    static void deliverMessage(PlayerMessage playerMessage) throws ExoPlaybackException {
        if (playerMessage.isCanceled()) {
            return;
        }
        try {
            playerMessage.target.handleMessage(playerMessage.type, playerMessage.payload);
        } finally {
            playerMessage.markAsProcessed(true);
        }
    }

    private boolean resolvePendingMessagePosition(PendingMessageInfo pendingMessageInfo) {
        if (pendingMessageInfo.resolvedPeriodUid == null) {
            Pair<Integer, Long> pairResolveSeekPosition = resolveSeekPosition(new SeekPosition(pendingMessageInfo.message.timeline, pendingMessageInfo.message.windowIndex, Util.msToUs(pendingMessageInfo.message.positionMs)), false);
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

    /* JADX WARN: Code restructure failed: missing block: B:61:0x0036, code lost:
    
        r1 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0071, code lost:
    
        r1 = null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void maybeTriggerPendingMessages(long r7, long r9) throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.ExoPlayerImplInternal.maybeTriggerPendingMessages(long, long):void");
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

    private void reselectTracksInternal() throws ExoPlaybackException {
        if (this.queue.hasPlayingPeriod()) {
            float f = this.mediaClock.getPlaybackParameters().speed;
            MediaPeriodHolder mediaPeriodHolder = this.queue.reading;
            boolean z = true;
            for (MediaPeriodHolder mediaPeriodHolder2 = this.queue.playing; mediaPeriodHolder2 != null && mediaPeriodHolder2.prepared; mediaPeriodHolder2 = mediaPeriodHolder2.next) {
                if (!mediaPeriodHolder2.selectTracks(f)) {
                    if (mediaPeriodHolder2 == mediaPeriodHolder) {
                        z = false;
                    }
                } else {
                    if (!z) {
                        this.queue.removeAfter(mediaPeriodHolder2);
                        if (mediaPeriodHolder2.prepared) {
                            mediaPeriodHolder2.applyTrackSelection(Math.max(mediaPeriodHolder2.info.startPositionUs, this.rendererPositionUs - mediaPeriodHolder2.rendererPositionOffsetUs), false);
                            updateLoadControlTrackSelection(mediaPeriodHolder2.trackGroups, mediaPeriodHolder2.trackSelectorResult);
                        }
                    } else {
                        MediaPeriodHolder mediaPeriodHolder3 = this.queue.playing;
                        boolean zRemoveAfter = this.queue.removeAfter(mediaPeriodHolder3);
                        boolean[] zArr = new boolean[this.renderers.length];
                        long jApplyTrackSelection = mediaPeriodHolder3.applyTrackSelection(this.playbackInfo.positionUs, zRemoveAfter, zArr);
                        updateLoadControlTrackSelection(mediaPeriodHolder3.trackGroups, mediaPeriodHolder3.trackSelectorResult);
                        if (this.playbackInfo.playbackState != 4 && jApplyTrackSelection != this.playbackInfo.positionUs) {
                            PlaybackInfo playbackInfo = this.playbackInfo;
                            this.playbackInfo = playbackInfo.fromNewPosition(playbackInfo.periodId, jApplyTrackSelection, this.playbackInfo.contentPositionUs);
                            this.playbackInfoUpdate.setPositionDiscontinuity(4);
                            resetRendererPosition(jApplyTrackSelection);
                        }
                        boolean[] zArr2 = new boolean[this.renderers.length];
                        int i = 0;
                        int i2 = 0;
                        while (true) {
                            Renderer[] rendererArr = this.renderers;
                            if (i >= rendererArr.length) {
                                break;
                            }
                            Renderer renderer = rendererArr[i];
                            zArr2[i] = renderer.getState() != 0;
                            SampleStream sampleStream = mediaPeriodHolder3.sampleStreams[i];
                            if (sampleStream != null) {
                                i2++;
                            }
                            if (zArr2[i]) {
                                if (sampleStream != renderer.getStream()) {
                                    disableRenderer(renderer);
                                } else if (zArr[i]) {
                                    renderer.resetPosition(this.rendererPositionUs);
                                }
                            }
                            i++;
                        }
                        this.playbackInfo = this.playbackInfo.copyWithTrackInfo(mediaPeriodHolder3.trackGroups, mediaPeriodHolder3.trackSelectorResult);
                        enableRenderers(zArr2, i2);
                    }
                    if (this.playbackInfo.playbackState != 4) {
                        maybeContinueLoading(false);
                        updatePlaybackPositions();
                        this.handler.sendEmptyMessage(2);
                        return;
                    }
                    return;
                }
            }
        }
    }

    private void updateLoadControlTrackSelection(TrackGroupArray trackGroupArray, TrackSelectorResult trackSelectorResult) {
        this.loadControl.onTracksSelected(this.renderers, trackGroupArray, trackSelectorResult.selections);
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

    /* JADX WARN: Code restructure failed: missing block: B:125:0x0309, code lost:
    
        if (r2.removeAfter(r1) != false) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x030c, code lost:
    
        r13 = false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleSourceInfoRefreshed(com.google.android.exoplayer2.ExoPlayerImplInternal.MediaSourceRefreshInfo r35) throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 790
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.ExoPlayerImplInternal.handleSourceInfoRefreshed(com.google.android.exoplayer2.ExoPlayerImplInternal$MediaSourceRefreshInfo):void");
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

    private void maybeContinueLoading(boolean z) {
        long bufferedDurationUs;
        MediaPeriodHolder mediaPeriodHolder = this.queue.loading;
        long nextLoadPositionUs = mediaPeriodHolder.getNextLoadPositionUs();
        if (nextLoadPositionUs == Long.MIN_VALUE) {
            setIsLoading(false);
            return;
        }
        long j = this.rendererPositionUs - mediaPeriodHolder.rendererPositionOffsetUs;
        if (!this.useMultiPeriodBufferCalculation || mediaPeriodHolder == this.queue.playing || this.queue.playing == null) {
            bufferedDurationUs = mediaPeriodHolder.getBufferedDurationUs(j);
            if (this.improveLoopingStall) {
                for (MediaPeriodHolder mediaPeriodHolder2 = this.queue.playing; mediaPeriodHolder2 != null && mediaPeriodHolder2 != mediaPeriodHolder; mediaPeriodHolder2 = mediaPeriodHolder2.next) {
                    bufferedDurationUs += mediaPeriodHolder2.getBufferedDurationUs(this.rendererPositionUs - mediaPeriodHolder2.rendererPositionOffsetUs);
                }
            }
        } else {
            bufferedDurationUs = getLoadingPeriodBufferedDurationUs();
        }
        boolean zShouldContinueLoading = this.loadControl.shouldContinueLoading(bufferedDurationUs, j, this.mediaClock.getPlaybackParameters().speed, this.playWhenReady || z);
        if (this.reportUnexpectedStopLoading && this.playWhenReady && this.rebuffering && !zShouldContinueLoading && this.playbackInfo.playbackState == 2) {
            this.eventHandler.obtainMessage(5, Util.formatInvariant("PlaybackPositionMs: %d, bufferedDurationMs: %d, nextLoadPositionMs: %d", Long.valueOf(j / 1000), Long.valueOf(bufferedDurationUs / 1000), Long.valueOf(nextLoadPositionUs / 1000))).sendToTarget();
            this.reportUnexpectedStopLoading = false;
        }
        setIsLoading(zShouldContinueLoading);
        if (zShouldContinueLoading) {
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
                if (mediaPeriodHolder2.trackSelectorResult.isRendererEnabled(i)) {
                    i2++;
                }
                if (zArr[i] && (!mediaPeriodHolder2.trackSelectorResult.isRendererEnabled(i) || (renderer.isCurrentStreamFinal() && renderer.getStream() == mediaPeriodHolder.sampleStreams[i]))) {
                    disableRenderer(renderer);
                }
                i++;
            } else {
                this.playbackInfo = this.playbackInfo.copyWithTrackInfo(mediaPeriodHolder2.trackGroups, mediaPeriodHolder2.trackSelectorResult);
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
            if (mediaPeriodHolder.trackSelectorResult.isRendererEnabled(i3)) {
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

    static final class AbsoluteSeekPosition {
        public final MediaSource.MediaPeriodId mediaPeriodId;
        public final long periodPositionUs;

        public AbsoluteSeekPosition(MediaSource.MediaPeriodId mediaPeriodId, long j) {
            this.mediaPeriodId = mediaPeriodId;
            this.periodPositionUs = j;
        }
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
}
