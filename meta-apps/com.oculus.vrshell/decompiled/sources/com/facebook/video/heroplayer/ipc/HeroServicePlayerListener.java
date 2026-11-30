package com.facebook.video.heroplayer.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface HeroServicePlayerListener extends IInterface {
    void onAudioDataSummaryUpdated(int i) throws RemoteException;

    void onAudioFrameChecksum(long j, long j2) throws RemoteException;

    void onBufferingStarted(ServicePlayerState servicePlayerState, LiveState liveState, boolean z) throws RemoteException;

    void onBufferingStopped(ServicePlayerState servicePlayerState, boolean z) throws RemoteException;

    void onCancelled(ServicePlayerState servicePlayerState, String str, String str2, String str3, long j, boolean z, String str4) throws RemoteException;

    void onCompletion(ServicePlayerState servicePlayerState, boolean z, String str) throws RemoteException;

    void onCues(List<ParcelableCue> list) throws RemoteException;

    void onDecoderInitialized(String str, boolean z, long j) throws RemoteException;

    void onDecoderPerfReport(int i, int i2, int i3, int i4) throws RemoteException;

    void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, String str, List<String> list) throws RemoteException;

    void onDrawnToSurface() throws RemoteException;

    void onEncodedFrameDataReceived(String str, String str2) throws RemoteException;

    void onError(String str, String str2, String str3, String str4, String str5) throws RemoteException;

    void onErrorRecoveryAttempt(String str, String str2, String str3, String str4, String str5, String str6, String str7) throws RemoteException;

    void onImfEventEmsgReceived(byte[] bArr, String str, long j) throws RemoteException;

    void onLatencyJump(long j, long j2, long j3, long j4, String str) throws RemoteException;

    void onLiveBroadcastInterruptStatusChanged(boolean z) throws RemoteException;

    void onLiveEmsg(byte[] bArr, String str, long j, long j2) throws RemoteException;

    void onLiveStateUpdate(LiveState liveState) throws RemoteException;

    void onLiveTraceFrameEvent(LatencyMeasureLiveTraceFrame latencyMeasureLiveTraceFrame) throws RemoteException;

    void onNewAudioData(byte[] bArr, long j) throws RemoteException;

    void onPaused(ServicePlayerState servicePlayerState, long j, String str, String str2, boolean z, String str3) throws RemoteException;

    void onPerfEvents(String str, String str2) throws RemoteException;

    void onPlaybackSpeedChanged(float f) throws RemoteException;

    void onPlayerStateUpdate(ServicePlayerState servicePlayerState) throws RemoteException;

    void onPrepared(ServicePlayerState servicePlayerState, String str) throws RemoteException;

    void onRelease(boolean z) throws RemoteException;

    void onSeeking(long j, ServicePlayerState servicePlayerState) throws RemoteException;

    void onServicePlayerListenerDetached(long j) throws RemoteException;

    void onSpatialAudioBufferUnderrun(int i) throws RemoteException;

    void onStartedPlaying(ServicePlayerState servicePlayerState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) throws RemoteException;

    void onStopped() throws RemoteException;

    void onTimestampGapsChanged(List<ParcelableTimeRange> list) throws RemoteException;

    void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, String str, List<String> list, String str2, String str3, String str4, String str5, String str6) throws RemoteException;

    void onVideoSizeChanged(int i, int i2, float f) throws RemoteException;

    void onWarn(String str, String str2, String str3) throws RemoteException;

    public static abstract class Stub extends Binder implements HeroServicePlayerListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onError(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    return true;
                case 2:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onWarn(parcel.readString(), parcel.readString(), parcel.readString());
                    return true;
                case 3:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onTimestampGapsChanged(parcel.createTypedArrayList(ParcelableTimeRange.CREATOR));
                    return true;
                case 4:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onPrepared(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onStartedPlaying(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0, parcel.readInt() != 0, parcel.readString(), parcel.readString(), parcel.readLong(), parcel.readString(), parcel.readString(), parcel.readString());
                    return true;
                case 6:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onPaused(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readLong(), parcel.readString(), parcel.readString(), parcel.readInt() != 0, parcel.readString());
                    return true;
                case 7:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onCancelled(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.readString(), parcel.readString(), parcel.readLong(), parcel.readInt() != 0, parcel.readString());
                    return true;
                case 8:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onCompletion(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0, parcel.readString());
                    return true;
                case 9:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onVideoSizeChanged(parcel.readInt(), parcel.readInt(), parcel.readFloat());
                    return true;
                case 10:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onBufferingStarted(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0 ? LiveState.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 11:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onBufferingStopped(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 12:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onLatencyJump(parcel.readLong(), parcel.readLong(), parcel.readLong(), parcel.readLong(), parcel.readString());
                    return true;
                case 13:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onPlayerStateUpdate(parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 14:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onLiveStateUpdate(parcel.readInt() != 0 ? LiveState.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 15:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onRelease(parcel.readInt() != 0);
                    return true;
                case 16:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onDownstreamFormatChanged(parcel.readInt() != 0 ? ParcelableFormat.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.createStringArrayList());
                    return true;
                case 17:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onCues(parcel.createTypedArrayList(ParcelableCue.CREATOR));
                    return true;
                case 18:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onSpatialAudioBufferUnderrun(parcel.readInt());
                    return true;
                case 19:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onDrawnToSurface();
                    return true;
                case 20:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onSeeking(parcel.readLong(), parcel.readInt() != 0 ? ServicePlayerState.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 21:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onDecoderInitialized(parcel.readString(), parcel.readInt() != 0, parcel.readLong());
                    return true;
                case 22:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onDecoderPerfReport(parcel.readInt(), parcel.readInt(), parcel.readInt(), parcel.readInt());
                    return true;
                case 23:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onNewAudioData(parcel.createByteArray(), parcel.readLong());
                    return true;
                case 24:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onAudioDataSummaryUpdated(parcel.readInt());
                    return true;
                case 25:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onLiveTraceFrameEvent(parcel.readInt() != 0 ? LatencyMeasureLiveTraceFrame.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 26:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onPlaybackSpeedChanged(parcel.readFloat());
                    return true;
                case 27:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onLiveBroadcastInterruptStatusChanged(parcel.readInt() != 0);
                    return true;
                case 28:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onLiveEmsg(parcel.createByteArray(), parcel.readString(), parcel.readLong(), parcel.readLong());
                    return true;
                case 29:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onImfEventEmsgReceived(parcel.createByteArray(), parcel.readString(), parcel.readLong());
                    return true;
                case 30:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onAudioFrameChecksum(parcel.readLong(), parcel.readLong());
                    return true;
                case 31:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onTrackSelectionFallback(parcel.readInt() != 0 ? ParcelableFormat.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0 ? ParcelableFormat.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.createStringArrayList(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    return true;
                case 32:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onErrorRecoveryAttempt(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    return true;
                case 33:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onServicePlayerListenerDetached(parcel.readLong());
                    return true;
                case 34:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onPerfEvents(parcel.readString(), parcel.readString());
                    return true;
                case 35:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onStopped();
                    return true;
                case 36:
                    parcel.enforceInterface("com.facebook.video.heroplayer.ipc.HeroServicePlayerListener");
                    onEncodedFrameDataReceived(parcel.readString(), parcel.readString());
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }
}
