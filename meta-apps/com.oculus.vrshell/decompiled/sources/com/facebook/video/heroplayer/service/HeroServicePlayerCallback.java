package com.facebook.video.heroplayer.service;

import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.HeroServicePlayerListener;
import com.facebook.video.heroplayer.ipc.LatencyMeasureLiveTraceFrame;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroServicePlayerCallback extends HeroServicePlayerListener.Stub {
    volatile HeroServicePlayerListener mListener;
    private final HeroServicePlayerInterface mPlayer;

    public HeroServicePlayerCallback(HeroServicePlayerInterface heroServicePlayerInterface, HeroServicePlayerListener heroServicePlayerListener) {
        if (heroServicePlayerListener == null) {
            throw new IllegalArgumentException("HeroServicePlayerListener cannot be null");
        }
        this.mPlayer = heroServicePlayerInterface;
        this.mListener = heroServicePlayerListener;
    }

    public final void setListener(HeroServicePlayerListener heroServicePlayerListener) {
        onServicePlayerListenerDetached(this.mPlayer.getId());
        this.mListener = heroServicePlayerListener;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onError(String str, String str2, String str3, String str4, String str5) {
        try {
            this.mListener.onError(str, str2, str3, str4, str5);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onError(errorCode = %s) callback", str2);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onWarn(String str, String str2, String str3) {
        try {
            this.mListener.onWarn(str, str2, str3);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onWarn callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onTimestampGapsChanged(List<ParcelableTimeRange> list) {
        try {
            this.mListener.onTimestampGapsChanged(list);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send gaps changed callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPrepared(ServicePlayerState servicePlayerState, String str) {
        try {
            this.mListener.onPrepared(servicePlayerState, str);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onPrepared callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onStartedPlaying(ServicePlayerState servicePlayerState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) {
        try {
            this.mListener.onStartedPlaying(servicePlayerState, z, z2, str, str2, j, str3, str4, str5);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onStartedPlaying(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPaused(ServicePlayerState servicePlayerState, long j, String str, String str2, boolean z, String str3) {
        try {
            this.mListener.onPaused(servicePlayerState, j, str, str2, z, str3);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onPaused(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCancelled(ServicePlayerState servicePlayerState, String str, String str2, String str3, long j, boolean z, String str4) {
        try {
            this.mListener.onCancelled(servicePlayerState, str, str2, str3, j, z, str4);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onCancelled() callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCompletion(ServicePlayerState servicePlayerState, boolean z, String str) {
        try {
            this.mListener.onCompletion(servicePlayerState, z, str);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onCompletion(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onVideoSizeChanged(int i, int i2, float f) {
        try {
            this.mListener.onVideoSizeChanged(i, i2, f);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onVideoSizeChanged(width = %d, height = %d) callback", Integer.valueOf(i), Integer.valueOf(i2));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onBufferingStarted(ServicePlayerState servicePlayerState, LiveState liveState, boolean z) {
        try {
            this.mListener.onBufferingStarted(servicePlayerState, liveState, z);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onBufferingStarted(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onBufferingStopped(ServicePlayerState servicePlayerState, boolean z) {
        try {
            this.mListener.onBufferingStopped(servicePlayerState, z);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onBufferingStopped(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPlayerStateUpdate(ServicePlayerState servicePlayerState) {
        try {
            this.mListener.onPlayerStateUpdate(servicePlayerState);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onPlayerStateUpdate(isPlaying = %s) callback", Boolean.valueOf(servicePlayerState.mIsPlaying));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onRelease(boolean z) {
        try {
            this.mListener.onRelease(z);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onRelease(isEvicted = %s) callback", Boolean.valueOf(z));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, String str, List<String> list) {
        try {
            this.mListener.onDownstreamFormatChanged(parcelableFormat, str, list);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onDownstreamFormatChanged() callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCues(List<ParcelableCue> list) {
        try {
            this.mListener.onCues(list);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onCues(list = %s) callback", list);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onSpatialAudioBufferUnderrun(int i) {
        try {
            this.mListener.onSpatialAudioBufferUnderrun(i);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onSpatialAudioBufferUnderrun(count = %s) callback", Integer.valueOf(i));
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDrawnToSurface() {
        try {
            this.mListener.onDrawnToSurface();
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onDrawnToSurface callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onSeeking(long j, ServicePlayerState servicePlayerState) {
        try {
            this.mListener.onSeeking(j, servicePlayerState);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onSeeking callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDecoderInitialized(String str, boolean z, long j) {
        try {
            this.mListener.onDecoderInitialized(str, z, j);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send decoder initialized callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDecoderPerfReport(int i, int i2, int i3, int i4) {
        try {
            this.mListener.onDecoderPerfReport(i, i2, i3, i4);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onDecoderPerfReport callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveStateUpdate(LiveState liveState) {
        try {
            this.mListener.onLiveStateUpdate(liveState);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send live state update", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onNewAudioData(byte[] bArr, long j) {
        try {
            this.mListener.onNewAudioData(bArr, j);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onNewAudioData callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onAudioDataSummaryUpdated(int i) {
        try {
            this.mListener.onAudioDataSummaryUpdated(i);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onAudioDataSummaryUpdated callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveTraceFrameEvent(LatencyMeasureLiveTraceFrame latencyMeasureLiveTraceFrame) {
        try {
            this.mListener.onLiveTraceFrameEvent(latencyMeasureLiveTraceFrame);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onLiveTraceFrameEvent callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLatencyJump(long j, long j2, long j3, long j4, String str) {
        try {
            this.mListener.onLatencyJump(j, j2, j3, j4, str);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onLatencyJump callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPlaybackSpeedChanged(float f) {
        try {
            this.mListener.onPlaybackSpeedChanged(f);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onLiveTraceFrameEvent callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveBroadcastInterruptStatusChanged(boolean z) {
        try {
            this.mListener.onLiveBroadcastInterruptStatusChanged(z);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onLiveInterrupt callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveEmsg(byte[] bArr, String str, long j, long j2) {
        try {
            this.mListener.onLiveEmsg(bArr, str, j, j2);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onliveEmsg callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
        try {
            this.mListener.onImfEventEmsgReceived(bArr, str, j);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onImfEventEmsgReceived callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onAudioFrameChecksum(long j, long j2) {
        try {
            this.mListener.onAudioFrameChecksum(j, j2);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to send onAudioFrameChecksum callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, String str, List<String> list, String str2, String str3, String str4, String str5, String str6) {
        try {
            this.mListener.onTrackSelectionFallback(parcelableFormat, parcelableFormat2, str, list, str2, str3, str4, str5, str6);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onTrackSelectionFallback() callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onErrorRecoveryAttempt(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        try {
            this.mListener.onErrorRecoveryAttempt(str, str2, str3, str4, str5, str6, str7);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onErrorRecoveryAttempt() callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onServicePlayerListenerDetached(long j) {
        try {
            this.mListener.onServicePlayerListenerDetached(j);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onServicePlayerListenerDetached() callback", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPerfEvents(String str, String str2) {
        try {
            this.mListener.onPerfEvents(str, str2);
        } catch (RemoteException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to log perf events", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onStopped() {
        try {
            this.mListener.onStopped();
        } catch (RemoteException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed to log onStopped", new Object[0]);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onEncodedFrameDataReceived(String str, String str2) {
        try {
            this.mListener.onEncodedFrameDataReceived(str, str2);
        } catch (RemoteException | IllegalStateException e) {
            HeroLogger.verboseError(this.mPlayer, e, "Failed send onEncodedFrameDataReceived() callback", new Object[0]);
        }
    }
}
