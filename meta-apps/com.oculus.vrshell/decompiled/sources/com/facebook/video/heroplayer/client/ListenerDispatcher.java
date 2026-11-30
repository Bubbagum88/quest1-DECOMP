package com.facebook.video.heroplayer.client;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ListenerDispatcher implements HeroPlayerListener {
    private static final String TAG = "ListenerDispatcher";
    private final Handler mHandler;
    final CopyOnWriteArraySet<HeroPlayerListener> mListeners = new CopyOnWriteArraySet<>();

    public ListenerDispatcher(Handler handler, HeroPlayerListener heroPlayerListener) {
        this.mHandler = handler;
        if (heroPlayerListener != null) {
            this.mListeners.add(heroPlayerListener);
        }
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoRequestedPlaying() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.1
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoRequestedPlaying();
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onPreparing() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.2
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onPreparing();
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onPrepared(final long j, final String str) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.3
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onPrepared(j, str);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoStartedPlaying(final ServicePlayerState servicePlayerState, final LiveState liveState, final boolean z, final boolean z2, final String str, final String str2, final long j, final String str3, final String str4, final String str5) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.4
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoStartedPlaying(servicePlayerState, liveState, z, z2, str, str2, j, str3, str4, str5);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVisualPlayStateChanged(final boolean z, final boolean z2) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.5
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVisualPlayStateChanged(z, z2);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onStartBuffering(final ServicePlayerState servicePlayerState, final LiveState liveState, final boolean z, final boolean z2, final long j, final String str) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.6
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onStartBuffering(servicePlayerState, liveState, z, z2, j, str);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onStopBuffering(final long j, final boolean z, final boolean z2) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.7
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onStopBuffering(j, z, z2);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoComplete(final ServicePlayerState servicePlayerState, final LiveState liveState, final HeroStallSummary heroStallSummary, final Util.StreamingFormat streamingFormat, final boolean z, final boolean z2, final String str) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.8
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoComplete(servicePlayerState, liveState, heroStallSummary, streamingFormat, z, z2, str);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoPaused(final ServicePlayerState servicePlayerState, final LiveState liveState, final HeroStallSummary heroStallSummary, final long j, final Util.StreamingFormat streamingFormat, final long j2, final String str, final String str2, final boolean z, final String str3) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.9
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoPaused(servicePlayerState, liveState, heroStallSummary, j, streamingFormat, j2, str, str2, z, str3);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoEncodedFrameDataReceived(final String str, final String str2) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.10
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoEncodedFrameDataReceived(str, str2);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoCancelled(final ServicePlayerState servicePlayerState, final LiveState liveState, final String str, final String str2, final String str3, final long j, final boolean z, final String str4) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.11
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoCancelled(servicePlayerState, liveState, str, str2, str3, j, z, str4);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onPlaybackError(final ServicePlayerState servicePlayerState, final LiveState liveState, final HeroStallSummary heroStallSummary, final VideoErrorInfo videoErrorInfo, final String str) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.12
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onPlaybackError(servicePlayerState, liveState, heroStallSummary, videoErrorInfo, str);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onLatencyJump(final long j, final long j2, final long j3, final long j4, final String str) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.13
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onLatencyJump(j, j2, j3, j4, str);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoSizeChanged(final int i, final int i2, final float f) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.14
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoSizeChanged(i, i2, f);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onDownstreamFormatChanged(final ParcelableFormat parcelableFormat, final long j, final String str, final List<String> list) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.15
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    HeroPlayerListener next = it.next();
                    ParcelableFormat parcelableFormat2 = parcelableFormat;
                    long j2 = j;
                    String str2 = str;
                    List<String> arrayList = list;
                    if (arrayList == null) {
                        arrayList = new ArrayList<>();
                    }
                    next.onDownstreamFormatChanged(parcelableFormat2, j2, str2, arrayList);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onCues(final List<ParcelableCue> list) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.16
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onCues(list);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onSpatialAudioBufferUnderrun(final int i) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.17
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onSpatialAudioBufferUnderrun(i);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onSeeking(final long j) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.18
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onSeeking(j);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onWarn(final VideoErrorInfo videoErrorInfo) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.19
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onWarn(videoErrorInfo);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onDrawnToSurface() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.20
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onDrawnToSurface();
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onDecoderInitialized(final String str, final boolean z, final long j) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.21
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onDecoderInitialized(str, z, j);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onDecoderPerfReport(final int i, final int i2, final int i3, final int i4) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.22
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onDecoderPerfReport(i, i2, i3, i4);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onTimestampGapsChanged(final List<ParcelableTimeRange> list) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.23
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onTimestampGapsChanged(list);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoServiceConnected() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.24
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVideoServiceConnected();
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onNewAudioData(final byte[] bArr, final long j) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.25
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onNewAudioData(bArr, j);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onAudioDataSummaryUpdated(final int i) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.26
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onAudioDataSummaryUpdated(i);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onPlaybackSpeedChanged(final float f, final long j, final ServicePlayerState servicePlayerState) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.27
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onPlaybackSpeedChanged(f, j, servicePlayerState);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onStreamDryoutStatusChanged(final boolean z) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.28
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onStreamDryoutStatusChanged(z);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onLiveBroadcastInterruptStatusChanged(final boolean z) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.29
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onLiveBroadcastInterruptStatusChanged(z);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onLiveEmsg(final byte[] bArr, final String str, final long j, final long j2) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.30
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onLiveEmsg(bArr, str, j, j2);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onImfEventEmsgReceived(final byte[] bArr, final String str, final long j) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.31
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onImfEventEmsgReceived(bArr, str, j);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVolumeChanged(final float f) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.32
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onVolumeChanged(f);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onAudioFrameChecksum(final long j, final long j2) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.33
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onAudioFrameChecksum(j, j2);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onTrackSelectionFallback(final ParcelableFormat parcelableFormat, final ParcelableFormat parcelableFormat2, final long j, final String str, final List<String> list, final String str2, final VideoErrorInfo videoErrorInfo) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.34
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onTrackSelectionFallback(parcelableFormat, parcelableFormat2, j, str, list, str2, videoErrorInfo);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onErrorRecoveryAttempt(final long j, final String str, final VideoErrorInfo videoErrorInfo, final String str2, final String str3) {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.ListenerDispatcher.35
            @Override // java.lang.Runnable
            public final void run() {
                Iterator<HeroPlayerListener> it = ListenerDispatcher.this.mListeners.iterator();
                while (it.hasNext()) {
                    it.next().onErrorRecoveryAttempt(j, str, videoErrorInfo, str2, str3);
                }
            }
        });
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onStopped() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.client.-$$Lambda$ListenerDispatcher$Lun4Eu5Kzk9S9Om8yRXL6T9mARA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onStopped$0$ListenerDispatcher();
            }
        });
    }

    public /* synthetic */ void lambda$onStopped$0$ListenerDispatcher() {
        Iterator<HeroPlayerListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onStopped();
        }
    }
}
