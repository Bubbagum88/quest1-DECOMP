package com.facebook.video.heroplayer.ipc;

import android.os.IInterface;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.view.Surface;

/* loaded from: classes.dex */
public interface HeroPlayerServiceApi extends IInterface {
    boolean convertStereoToMono(long j, boolean z) throws RemoteException;

    void enableVideoTrack(long j, boolean z) throws RemoteException;

    long getCurrentEpochTimePositionMs(long j) throws RemoteException;

    long getLastPresentationTimeUs(long j) throws RemoteException;

    void onBeforeRender(long j, long j2) throws RemoteException;

    void onRender(long j, boolean z) throws RemoteException;

    boolean pause(long j, boolean z, String str) throws RemoteException;

    boolean play(long j, long j2) throws RemoteException;

    boolean preSeekTo(long j, long j2) throws RemoteException;

    boolean prepareAndMayPlay(long j, VideoPlayRequest videoPlayRequest, boolean z, float f, boolean z2) throws RemoteException;

    void release(long j, boolean z) throws RemoteException;

    boolean releaseSurface(long j, ResultReceiver resultReceiver) throws RemoteException;

    boolean reset(long j) throws RemoteException;

    void retry(long j) throws RemoteException;

    boolean seekTo(long j, long j2, long j3, boolean z) throws RemoteException;

    boolean selectSubtitle(long j, String str) throws RemoteException;

    boolean selectVrVideoTrack(long j, String str) throws RemoteException;

    boolean setAudioUsage(long j, int i) throws RemoteException;

    void setCustomQuality(long j, String str) throws RemoteException;

    void setDeviceOrientationFrame(long j, DeviceOrientationFrame deviceOrientationFrame) throws RemoteException;

    boolean setLiveLatencyMode(long j, boolean z) throws RemoteException;

    boolean setLiveLowLatencyOptimization(long j, boolean z) throws RemoteException;

    boolean setLooping(long j, boolean z) throws RemoteException;

    boolean setPlaybackSpeed(long j, float f) throws RemoteException;

    boolean setRelativePosition(long j, long j2) throws RemoteException;

    void setSpatialAudioFocus(long j, SpatialAudioFocusParams spatialAudioFocusParams) throws RemoteException;

    boolean setStreamLatencyMode(long j, int i) throws RemoteException;

    boolean setSurface(long j, Surface surface) throws RemoteException;

    boolean setVolume(long j, float f) throws RemoteException;

    boolean setWakeLock(long j, boolean z) throws RemoteException;

    void stop(long j) throws RemoteException;

    long verifyOrCreatePlayer(long j, VideoPlayRequest videoPlayRequest, HeroServicePlayerListener heroServicePlayerListener, boolean z) throws RemoteException;
}
