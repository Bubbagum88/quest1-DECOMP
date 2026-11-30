package com.google.android.exoplayer2;

import android.annotation.SuppressLint;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import android.util.Pair;
import android.util.SparseArray;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.ExoPlayerImplInternal;
import com.google.android.exoplayer2.Player;
import com.google.android.exoplayer2.PlayerMessage;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.source.chunk.ChunkSampleStream;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.trackselection.TrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelectorResult;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.Util;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArraySet;

/* loaded from: classes.dex */
public final class ExoPlayerImpl implements ExoPlayer {
    private final TrackSelectorResult emptyTrackSelectorResult;
    private final Handler eventHandler;
    boolean hasPendingPrepare;
    boolean hasPendingSeek;
    private final ExoPlayerImplInternal internalPlayer;
    private final Handler internalPlayerHandler;
    final CopyOnWriteArraySet<Player.EventListener> listeners;
    int maskingPeriodIndex;
    long maskingWindowAbsolutePositionMs;
    int maskingWindowIndex;
    long maskingWindowPositionMs;
    private MediaSource mediaSource;
    int pendingOperationAcks;
    int pendingPlayWhenReadyAcks;
    private final Timeline.Period period;
    private boolean playWhenReady;
    ExoPlaybackException playbackError;
    PlaybackInfo playbackInfo;
    PlaybackParameters playbackParameters;
    private final Renderer[] renderers;
    private int repeatMode;
    boolean sentPlayWhenReady;
    private boolean shuffleModeEnabled;
    private final TrackSelector trackSelector;
    private final Timeline.Window window;

    @SuppressLint({"HandlerLeak"})
    public ExoPlayerImpl(Renderer[] rendererArr, TrackSelector trackSelector, LoadControl loadControl, Clock clock, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, long j, boolean z7, int i, boolean z8, boolean z9, boolean z10, int i2, boolean z11, boolean z12, boolean z13, boolean z14) {
        Log.i("ExoPlayerImpl", "Init " + Integer.toHexString(System.identityHashCode(this)) + " [ExoPlayerLib/2.8.1] [" + Util.DEVICE_DEBUG_INFO + "]");
        Assertions.checkState(rendererArr.length > 0);
        this.renderers = (Renderer[]) Assertions.checkNotNull(rendererArr);
        this.trackSelector = (TrackSelector) Assertions.checkNotNull(trackSelector);
        this.playWhenReady = false;
        this.repeatMode = 0;
        this.shuffleModeEnabled = false;
        this.listeners = new CopyOnWriteArraySet<>();
        this.emptyTrackSelectorResult = new TrackSelectorResult(new RendererConfiguration[rendererArr.length], new TrackSelection[rendererArr.length], null);
        this.window = new Timeline.Window();
        this.period = new Timeline.Period();
        this.playbackParameters = PlaybackParameters.DEFAULT;
        this.eventHandler = new Handler(Looper.myLooper() != null ? Looper.myLooper() : Looper.getMainLooper()) { // from class: com.google.android.exoplayer2.ExoPlayerImpl.1
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                ExoPlayerImpl exoPlayerImpl = ExoPlayerImpl.this;
                int i3 = message.what;
                if (i3 == 0) {
                    PlaybackInfo playbackInfo = (PlaybackInfo) message.obj;
                    int i4 = message.arg1;
                    boolean z15 = message.arg2 != -1;
                    int i5 = message.arg2;
                    exoPlayerImpl.pendingOperationAcks -= i4;
                    if (exoPlayerImpl.pendingOperationAcks == 0) {
                        PlaybackInfo playbackInfoFromNewPosition = playbackInfo.startPositionUs == -9223372036854775807L ? playbackInfo.fromNewPosition(playbackInfo.periodId, 0L, playbackInfo.contentPositionUs) : playbackInfo;
                        if ((!exoPlayerImpl.playbackInfo.timeline.isEmpty() || exoPlayerImpl.hasPendingPrepare) && playbackInfoFromNewPosition.timeline.isEmpty()) {
                            exoPlayerImpl.maskingPeriodIndex = 0;
                            exoPlayerImpl.maskingWindowIndex = 0;
                            exoPlayerImpl.maskingWindowPositionMs = 0L;
                            exoPlayerImpl.maskingWindowAbsolutePositionMs = 0L;
                        }
                        int i6 = exoPlayerImpl.hasPendingPrepare ? 0 : 2;
                        boolean z16 = exoPlayerImpl.hasPendingSeek;
                        exoPlayerImpl.hasPendingPrepare = false;
                        exoPlayerImpl.hasPendingSeek = false;
                        exoPlayerImpl.updatePlaybackInfo(playbackInfoFromNewPosition, z15, i5, i6, z16);
                        return;
                    }
                    return;
                }
                if (i3 == 1) {
                    PlaybackParameters playbackParameters = (PlaybackParameters) message.obj;
                    if (exoPlayerImpl.playbackParameters.equals(playbackParameters)) {
                        return;
                    }
                    exoPlayerImpl.playbackParameters = playbackParameters;
                    Iterator<Player.EventListener> it = exoPlayerImpl.listeners.iterator();
                    while (it.hasNext()) {
                        it.next().onPlaybackParametersChanged(playbackParameters);
                    }
                    return;
                }
                if (i3 == 2) {
                    ExoPlaybackException exoPlaybackException = (ExoPlaybackException) message.obj;
                    exoPlayerImpl.playbackError = exoPlaybackException;
                    Iterator<Player.EventListener> it2 = exoPlayerImpl.listeners.iterator();
                    while (it2.hasNext()) {
                        it2.next().onPlayerError(exoPlaybackException);
                    }
                    return;
                }
                if (i3 == 3) {
                    exoPlayerImpl.pendingPlayWhenReadyAcks--;
                    if (exoPlayerImpl.pendingPlayWhenReadyAcks == 0) {
                        exoPlayerImpl.sentPlayWhenReady = ((Boolean) message.obj).booleanValue();
                        Iterator<Player.EventListener> it3 = exoPlayerImpl.listeners.iterator();
                        while (it3.hasNext()) {
                            Player.EventListener next = it3.next();
                            if (exoPlayerImpl.sentPlayWhenReady) {
                                next.onPlayerStateChanged(exoPlayerImpl.sentPlayWhenReady, exoPlayerImpl.playbackInfo.playbackState);
                            }
                        }
                        return;
                    }
                    return;
                }
                if (i3 == 4) {
                    Iterator<Player.EventListener> it4 = exoPlayerImpl.listeners.iterator();
                    while (it4.hasNext()) {
                        it4.next();
                    }
                } else {
                    if (i3 == 5) {
                        Iterator<Player.EventListener> it5 = exoPlayerImpl.listeners.iterator();
                        while (it5.hasNext()) {
                            it5.next().onUnexpectedStopLoading((String) message.obj);
                        }
                        return;
                    }
                    throw new IllegalStateException();
                }
            }
        };
        this.playbackInfo = new PlaybackInfo(Timeline.EMPTY, 0L, TrackGroupArray.EMPTY, this.emptyTrackSelectorResult);
        this.internalPlayer = new ExoPlayerImplInternal(rendererArr, trackSelector, this.emptyTrackSelectorResult, loadControl, this.playWhenReady, this.repeatMode, this.shuffleModeEnabled, this.eventHandler, this, clock, z, z2, z3, z4, z5, z6, j, z7, i, z8, z9, z10, i2, z11, z12, z13, z14);
        this.internalPlayerHandler = new Handler(this.internalPlayer.internalPlaybackThread.getLooper());
    }

    @SuppressLint({"HandlerLeak"})
    public ExoPlayerImpl(ExoPlayer.Builder builder) {
        this(builder.renderersFactorySupplier.get().createRenderers(null, null, null, null, null, null), builder.trackSelectorSupplier.get(), builder.loadControlSupplier.get(), builder.clock, builder.metaCustomExoPlayerParameters.shouldLowerPriorityOnPause, builder.metaCustomExoPlayerParameters.checkReadToEndBeforeUpdatingFinalState, builder.metaCustomExoPlayerParameters.allowKeepLoadingOnSeek, builder.metaCustomExoPlayerParameters.highPriorityAfterPrepare, builder.metaCustomExoPlayerParameters.enableCancelOngoingRequestPause, builder.metaCustomExoPlayerParameters.reportUnexpectedStopLoading, builder.metaCustomExoPlayerParameters.timeoutIgnoreStreamErrorDurationMs, builder.metaCustomExoPlayerParameters.callbackFirstCaughtStreamError, builder.metaCustomExoPlayerParameters.microStallThresholdMs, builder.metaCustomExoPlayerParameters.useMultiPeriodBufferCalculation, builder.metaCustomExoPlayerParameters.useThreadSafeStandaloneClock, builder.metaCustomExoPlayerParameters.useCustomExoThreadPriority, builder.metaCustomExoPlayerParameters.exoplayerThreadPriority, builder.metaCustomExoPlayerParameters.useHttpPriorityIncrementalForStreaming, builder.metaCustomExoPlayerParameters.improveLoopingStall, builder.metaCustomExoPlayerParameters.preventTextRendererDelay, builder.metaCustomExoPlayerParameters.fixPeriodTransitionWithNonZeroStartPosition);
    }

    @Override // com.google.android.exoplayer2.Player
    public final boolean getIsAudioStall() {
        return this.playbackInfo.isAudioStall;
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final HandlerThread getInternalPlaybackThread() {
        return this.internalPlayer.internalPlaybackThread;
    }

    @Override // com.google.android.exoplayer2.Player
    public final void addListener(Player.EventListener eventListener) {
        this.listeners.add(eventListener);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void removeListener(Player.EventListener eventListener) {
        this.listeners.remove(eventListener);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void removeAllListeners() {
        this.listeners.clear();
    }

    @Override // com.google.android.exoplayer2.Player
    public final int getPlaybackState() {
        return this.playbackInfo.playbackState;
    }

    @Override // com.google.android.exoplayer2.Player
    public final HeroExoUtil.StartStallReason getStartStallReason() {
        return this.playbackInfo.startStallReason;
    }

    @Override // com.google.android.exoplayer2.Player
    public final ExoPlaybackException getPlaybackError() {
        return this.playbackError;
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final void retry() {
        if (this.mediaSource == null || this.playbackInfo.playbackState != 1) {
            return;
        }
        prepare(this.mediaSource, false, false);
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final void prepare(MediaSource mediaSource, boolean z, boolean z2) {
        this.playbackError = null;
        this.mediaSource = mediaSource;
        PlaybackInfo resetPlaybackInfo = getResetPlaybackInfo(false, z2, 2);
        this.hasPendingPrepare = true;
        this.pendingOperationAcks++;
        this.internalPlayer.prepare(mediaSource, false, z2);
        updatePlaybackInfo(resetPlaybackInfo, false, 4, 1, false);
    }

    @Override // com.google.android.exoplayer2.Player
    public final boolean getPlayWhenReady() {
        return this.playWhenReady;
    }

    @Override // com.google.android.exoplayer2.Player
    public final void setRepeatMode(int i) {
        if (this.repeatMode != i) {
            this.repeatMode = i;
            this.internalPlayer.handler.obtainMessage(12, i, 0).sendToTarget();
            Iterator<Player.EventListener> it = this.listeners.iterator();
            while (it.hasNext()) {
                it.next().onRepeatModeChanged(i);
            }
        }
    }

    @Override // com.google.android.exoplayer2.Player
    public final int getRepeatMode() {
        return this.repeatMode;
    }

    @Override // com.google.android.exoplayer2.Player
    public final void setShuffleModeEnabled(boolean z) {
        if (this.shuffleModeEnabled != z) {
            this.shuffleModeEnabled = z;
            this.internalPlayer.handler.obtainMessage(13, z ? 1 : 0, 0).sendToTarget();
            Iterator<Player.EventListener> it = this.listeners.iterator();
            while (it.hasNext()) {
                it.next().onShuffleModeEnabledChanged(z);
            }
        }
    }

    @Override // com.google.android.exoplayer2.Player
    public final void blockingSeekTo(long j) {
        seekTo(getCurrentWindowIndex(), j);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void seekTo(long j) {
        seekTo(getCurrentWindowIndex(), j);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void preSeekTo(long j) {
        if (j == -1) {
            this.internalPlayer.preSeekTo(-1L);
        } else {
            this.internalPlayer.preSeekTo(Util.msToUs(j));
        }
    }

    private void seekTo(int i, long j) {
        long jMsToUs;
        Timeline timeline = this.playbackInfo.timeline;
        if (i < 0 || (!timeline.isEmpty() && i >= timeline.getWindowCount())) {
            throw new IllegalSeekPositionException(timeline, i, j);
        }
        this.hasPendingSeek = true;
        this.pendingOperationAcks++;
        if (isPlayingAd()) {
            Log.w("ExoPlayerImpl", "seekTo ignored because an ad is playing");
            this.eventHandler.obtainMessage(0, 1, -1, this.playbackInfo).sendToTarget();
            return;
        }
        this.maskingWindowIndex = i;
        if (timeline.isEmpty()) {
            this.maskingWindowPositionMs = j == -9223372036854775807L ? 0L : j;
            this.maskingPeriodIndex = 0;
        } else {
            if (j == -9223372036854775807L) {
                jMsToUs = timeline.getWindow(i, this.window, false).defaultPositionUs;
            } else {
                jMsToUs = Util.msToUs(j);
            }
            long j2 = jMsToUs;
            Pair<Integer, Long> periodPosition = timeline.getPeriodPosition(this.window, this.period, i, j2);
            this.maskingWindowPositionMs = Util.usToMs(j2);
            this.maskingPeriodIndex = ((Integer) periodPosition.first).intValue();
        }
        this.internalPlayer.seekTo(timeline, i, Util.msToUs(j));
        Iterator<Player.EventListener> it = this.listeners.iterator();
        while (it.hasNext()) {
            it.next().onPositionDiscontinuity(1);
        }
    }

    @Override // com.google.android.exoplayer2.Player
    public final void setPlaybackParameters(PlaybackParameters playbackParameters) {
        if (playbackParameters == null) {
            playbackParameters = PlaybackParameters.DEFAULT;
        }
        this.internalPlayer.handler.obtainMessage(4, playbackParameters).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.Player
    public final PlaybackParameters getPlaybackParameters() {
        return this.playbackParameters;
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final void setSeekParameters(SeekParameters seekParameters) {
        if (seekParameters == null) {
            seekParameters = SeekParameters.DEFAULT;
        }
        this.internalPlayer.handler.obtainMessage(5, seekParameters).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.Player
    public final void stop() {
        stop(false);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void stop(boolean z) {
        if (z) {
            this.playbackError = null;
            this.mediaSource = null;
        }
        PlaybackInfo resetPlaybackInfo = getResetPlaybackInfo(z, z, 1);
        this.pendingOperationAcks++;
        this.internalPlayer.stop(z);
        updatePlaybackInfo(resetPlaybackInfo, false, 4, 1, false);
    }

    @Override // com.google.android.exoplayer2.Player
    public final void release() {
        Log.i("ExoPlayerImpl", "Release " + Integer.toHexString(System.identityHashCode(this)) + " [ExoPlayerLib/2.8.1] [" + Util.DEVICE_DEBUG_INFO + "] [" + ExoPlayerLibraryInfo.registeredModules() + "]");
        this.mediaSource = null;
        this.internalPlayer.release();
        this.eventHandler.removeCallbacksAndMessages(null);
        this.playbackInfo = getResetPlaybackInfo(false, false, 1);
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final void sendMessages(ExoPlayer.ExoPlayerMessage... exoPlayerMessageArr) {
        for (int i = 0; i <= 0; i++) {
            ExoPlayer.ExoPlayerMessage exoPlayerMessage = exoPlayerMessageArr[0];
            createMessage(exoPlayerMessage.target).setType(exoPlayerMessage.messageType).setPayload(exoPlayerMessage.message).send();
        }
    }

    @Override // com.google.android.exoplayer2.ExoPlayer
    public final PlayerMessage createMessage(PlayerMessage.Target target) {
        return new PlayerMessage(this.internalPlayer, target, this.playbackInfo.timeline, getCurrentWindowIndex(), this.internalPlayerHandler);
    }

    @Override // com.google.android.exoplayer2.Player
    public final int getCurrentPeriodIndex() {
        if (shouldMaskPosition()) {
            return this.maskingPeriodIndex;
        }
        return this.playbackInfo.periodId.periodIndex;
    }

    @Override // com.google.android.exoplayer2.Player
    public final int getCurrentWindowIndex() {
        if (shouldMaskPosition()) {
            return this.maskingWindowIndex;
        }
        return this.playbackInfo.timeline.getPeriod(this.playbackInfo.periodId.periodIndex, this.period, false).windowIndex;
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getDuration() {
        Timeline timeline = this.playbackInfo.timeline;
        if (timeline.isEmpty()) {
            return -9223372036854775807L;
        }
        if (isPlayingAd()) {
            MediaSource.MediaPeriodId mediaPeriodId = this.playbackInfo.periodId;
            timeline.getPeriod(mediaPeriodId.periodIndex, this.period, false);
            return Util.usToMs(this.period.getAdDurationUs(mediaPeriodId.adGroupIndex, mediaPeriodId.adIndexInAdGroup));
        }
        return Util.usToMs(timeline.getWindow(getCurrentWindowIndex(), this.window, false).durationUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getCurrentPosition() {
        if (shouldMaskPosition()) {
            return this.maskingWindowPositionMs;
        }
        return playbackInfoPositionUsToWindowPositionMs(this.playbackInfo.positionUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getCurrentAbsolutePosition() {
        if (shouldMaskPosition()) {
            return this.maskingWindowAbsolutePositionMs;
        }
        return Util.usToMs(this.playbackInfo.positionUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getRelativeCurrentPosition() {
        ExoPlayerImplInternal exoPlayerImplInternal = this.internalPlayer;
        if (exoPlayerImplInternal.useThreadSafeStandaloneClock) {
            return exoPlayerImplInternal.tsStandaloneMediaClockForAccounting.getPositionUs() / 1000;
        }
        return exoPlayerImplInternal.standaloneMediaClockForAccounting.getPositionUs() / 1000;
    }

    @Override // com.google.android.exoplayer2.Player
    public final void setRelativePosition(long j) {
        ExoPlayerImplInternal exoPlayerImplInternal = this.internalPlayer;
        if (exoPlayerImplInternal.useThreadSafeStandaloneClock) {
            exoPlayerImplInternal.tsStandaloneMediaClockForAccounting.resetPosition(j * 1000);
        }
        exoPlayerImplInternal.standaloneMediaClockForAccounting.resetPosition(j * 1000);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getBufferedPosition() {
        if (shouldMaskPosition()) {
            return this.maskingWindowPositionMs;
        }
        return playbackInfoPositionUsToWindowPositionMs(this.playbackInfo.bufferedPositionUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getBufferedDurationMs() {
        return Util.usToMs(this.playbackInfo.bufferedDurationUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final long getBufferedAbsolutePosition() {
        return Util.usToMs(this.playbackInfo.bufferedPositionUs);
    }

    @Override // com.google.android.exoplayer2.Player
    public final SparseArray<Long> getAllBufferedPositionUs() {
        MediaPeriodHolder mediaPeriodHolder = this.internalPlayer.queue.playing;
        SparseArray<Long> sparseArray = new SparseArray<>();
        if (mediaPeriodHolder != null) {
            for (SampleStream sampleStream : mediaPeriodHolder.sampleStreams) {
                if (sampleStream instanceof ChunkSampleStream) {
                    ChunkSampleStream chunkSampleStream = (ChunkSampleStream) sampleStream;
                    sparseArray.put(chunkSampleStream.primaryTrackType, Long.valueOf(chunkSampleStream.primarySampleQueue.metadataQueue.getLargestQueuedTimestampUs()));
                } else if (sampleStream instanceof SampleStreamBufferingInfoProvider) {
                    SampleStreamBufferingInfoProvider sampleStreamBufferingInfoProvider = (SampleStreamBufferingInfoProvider) sampleStream;
                    sparseArray.put(sampleStreamBufferingInfoProvider.getTrackType(), Long.valueOf(sampleStreamBufferingInfoProvider.getLargestQueuedTimestampUs()));
                }
            }
        }
        return sparseArray;
    }

    @Override // com.google.android.exoplayer2.Player
    public final boolean isCurrentWindowDynamic() {
        Timeline timeline = this.playbackInfo.timeline;
        return !timeline.isEmpty() && timeline.getWindow(getCurrentWindowIndex(), this.window, false).isDynamic;
    }

    @Override // com.google.android.exoplayer2.Player
    public final boolean isCurrentWindowSeekable() {
        Timeline timeline = this.playbackInfo.timeline;
        return !timeline.isEmpty() && timeline.getWindow(getCurrentWindowIndex(), this.window, false).isSeekable;
    }

    @Override // com.google.android.exoplayer2.Player
    public final boolean isPlayingAd() {
        return !shouldMaskPosition() && this.playbackInfo.periodId.isAd();
    }

    @Override // com.google.android.exoplayer2.Player
    public final Timeline getCurrentTimeline() {
        return this.playbackInfo.timeline;
    }

    @Override // com.google.android.exoplayer2.Player
    public final Object getCurrentManifest() {
        return this.playbackInfo.manifest;
    }

    private PlaybackInfo getResetPlaybackInfo(boolean z, boolean z2, int i) {
        if (z) {
            this.maskingWindowIndex = 0;
            this.maskingPeriodIndex = 0;
            this.maskingWindowPositionMs = 0L;
            this.maskingWindowAbsolutePositionMs = 0L;
        } else {
            this.maskingWindowIndex = getCurrentWindowIndex();
            this.maskingPeriodIndex = getCurrentPeriodIndex();
            this.maskingWindowPositionMs = getCurrentPosition();
            this.maskingWindowAbsolutePositionMs = getCurrentAbsolutePosition();
        }
        return new PlaybackInfo(z2 ? Timeline.EMPTY : this.playbackInfo.timeline, z2 ? null : this.playbackInfo.manifest, this.playbackInfo.periodId, this.playbackInfo.startPositionUs, this.playbackInfo.contentPositionUs, i, false, z2 ? TrackGroupArray.EMPTY : this.playbackInfo.trackGroups, z2 ? this.emptyTrackSelectorResult : this.playbackInfo.trackSelectorResult, HeroExoUtil.StartStallReason.UNKNOWN, false);
    }

    void updatePlaybackInfo(PlaybackInfo playbackInfo, boolean z, int i, int i2, boolean z2) {
        boolean z3 = (this.playbackInfo.timeline == playbackInfo.timeline && this.playbackInfo.manifest == playbackInfo.manifest) ? false : true;
        boolean z4 = this.playbackInfo.playbackState != playbackInfo.playbackState;
        boolean z5 = this.playbackInfo.isLoading != playbackInfo.isLoading;
        boolean z6 = this.playbackInfo.trackSelectorResult != playbackInfo.trackSelectorResult;
        this.playbackInfo = playbackInfo;
        if (z3 || i2 == 0) {
            Iterator<Player.EventListener> it = this.listeners.iterator();
            while (it.hasNext()) {
                it.next().onTimelineChanged(this.playbackInfo.timeline, this.playbackInfo.manifest, i2);
            }
        }
        if (z) {
            Iterator<Player.EventListener> it2 = this.listeners.iterator();
            while (it2.hasNext()) {
                it2.next().onPositionDiscontinuity(i);
            }
        }
        if (z6) {
            this.trackSelector.onSelectionActivated(this.playbackInfo.trackSelectorResult.info);
            Iterator<Player.EventListener> it3 = this.listeners.iterator();
            while (it3.hasNext()) {
                it3.next().onTracksChanged(this.playbackInfo.trackGroups, this.playbackInfo.trackSelectorResult.selections);
            }
        }
        if (z5) {
            Iterator<Player.EventListener> it4 = this.listeners.iterator();
            while (it4.hasNext()) {
                it4.next();
            }
        }
        if (z4) {
            Iterator<Player.EventListener> it5 = this.listeners.iterator();
            while (it5.hasNext()) {
                it5.next().onPlayerStateChanged(this.sentPlayWhenReady, this.playbackInfo.playbackState);
            }
        }
        if (z2) {
            Iterator<Player.EventListener> it6 = this.listeners.iterator();
            while (it6.hasNext()) {
                it6.next().onSeekProcessed();
            }
        }
    }

    private boolean shouldMaskPosition() {
        return this.playbackInfo.timeline.isEmpty() || this.pendingOperationAcks > 0;
    }

    @Override // com.google.android.exoplayer2.Player
    public final void setPlayWhenReady(boolean z) {
        if (this.playWhenReady != z) {
            this.playWhenReady = z;
            this.pendingPlayWhenReadyAcks++;
            this.internalPlayer.handler.obtainMessage(1, z ? 1 : 0, 0).sendToTarget();
            PlaybackInfo playbackInfo = this.playbackInfo;
            if (z) {
                return;
            }
            this.sentPlayWhenReady = z;
            Iterator<Player.EventListener> it = this.listeners.iterator();
            while (it.hasNext()) {
                Player.EventListener next = it.next();
                if (next instanceof MediaSessionEventListener) {
                    ((MediaSessionEventListener) next).onPlayerStateChanged(z, playbackInfo.playbackState, false);
                } else {
                    next.onPlayerStateChanged(z, playbackInfo.playbackState);
                }
            }
        }
    }

    @Override // com.google.android.exoplayer2.Player
    public final void seekToAbsolutePosition(long j) {
        this.hasPendingSeek = true;
        this.pendingOperationAcks++;
        this.maskingWindowAbsolutePositionMs = j;
        this.internalPlayer.handler.obtainMessage(17, new ExoPlayerImplInternal.AbsoluteSeekPosition(this.playbackInfo.periodId, Util.msToUs(j))).sendToTarget();
        Iterator<Player.EventListener> it = this.listeners.iterator();
        while (it.hasNext()) {
            it.next().onPositionDiscontinuity(1);
        }
    }

    private long playbackInfoPositionUsToWindowPositionMs(long j) {
        long jUsToMs = Util.usToMs(j);
        if (this.playbackInfo.periodId.isAd()) {
            return jUsToMs;
        }
        this.playbackInfo.timeline.getPeriod(this.playbackInfo.periodId.periodIndex, this.period, false);
        return jUsToMs + Util.usToMs(this.period.positionInWindowUs);
    }
}
