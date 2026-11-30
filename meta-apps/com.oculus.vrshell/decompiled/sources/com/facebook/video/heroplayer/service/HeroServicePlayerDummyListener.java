package com.facebook.video.heroplayer.service;

import android.os.IBinder;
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
public class HeroServicePlayerDummyListener implements HeroServicePlayerListener {
    @Override // android.os.IInterface
    public IBinder asBinder() {
        return null;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onAudioDataSummaryUpdated(int i) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onAudioFrameChecksum(long j, long j2) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onBufferingStarted(ServicePlayerState servicePlayerState, LiveState liveState, boolean z) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onBufferingStopped(ServicePlayerState servicePlayerState, boolean z) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCancelled(ServicePlayerState servicePlayerState, String str, String str2, String str3, long j, boolean z, String str4) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCompletion(ServicePlayerState servicePlayerState, boolean z, String str) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onCues(List<ParcelableCue> list) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onDecoderInitialized(String str, boolean z, long j) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDecoderPerfReport(int i, int i2, int i3, int i4) {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, String str, List<String> list) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onDrawnToSurface() throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onEncodedFrameDataReceived(String str, String str2) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onError(String str, String str2, String str3, String str4, String str5) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onErrorRecoveryAttempt(String str, String str2, String str3, String str4, String str5, String str6, String str7) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLatencyJump(long j, long j2, long j3, long j4, String str) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveBroadcastInterruptStatusChanged(boolean z) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveEmsg(byte[] bArr, String str, long j, long j2) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveStateUpdate(LiveState liveState) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onLiveTraceFrameEvent(LatencyMeasureLiveTraceFrame latencyMeasureLiveTraceFrame) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onNewAudioData(byte[] bArr, long j) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPaused(ServicePlayerState servicePlayerState, long j, String str, String str2, boolean z, String str3) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPerfEvents(String str, String str2) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPlaybackSpeedChanged(float f) {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPlayerStateUpdate(ServicePlayerState servicePlayerState) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onPrepared(ServicePlayerState servicePlayerState, String str) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onRelease(boolean z) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onSeeking(long j, ServicePlayerState servicePlayerState) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onServicePlayerListenerDetached(long j) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onSpatialAudioBufferUnderrun(int i) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onStartedPlaying(ServicePlayerState servicePlayerState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onStopped() throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onTimestampGapsChanged(List<ParcelableTimeRange> list) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, String str, List<String> list, String str2, String str3, String str4, String str5, String str6) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onVideoSizeChanged(int i, int i2, float f) throws RemoteException {
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public void onWarn(String str, String str2, String str3) throws RemoteException {
    }
}
