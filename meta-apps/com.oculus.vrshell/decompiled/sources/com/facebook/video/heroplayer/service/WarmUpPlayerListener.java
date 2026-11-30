package com.facebook.video.heroplayer.service;

import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import java.util.List;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class WarmUpPlayerListener extends HeroServicePlayerDummyListener {
    final Queue<Runnable> mEventQueue = new ConcurrentLinkedQueue();
    HeroServicePlayerCallback mPlayerCallback;

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onError(final String str, final String str2, final String str3, final String str4, final String str5) throws RemoteException {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.1
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onError(str, str2, str3, str4, str5);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onWarn(final String str, final String str2, final String str3) throws RemoteException {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.2
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onWarn(str, str2, str3);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onPrepared(final ServicePlayerState servicePlayerState, final String str) throws RemoteException {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.3
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onPrepared(servicePlayerState, str);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onVideoSizeChanged(final int i, final int i2, final float f) throws RemoteException {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.4
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onVideoSizeChanged(i, i2, f);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDownstreamFormatChanged(final ParcelableFormat parcelableFormat, final String str, final List<String> list) throws RemoteException {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.5
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onDownstreamFormatChanged(parcelableFormat, str, list);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDecoderInitialized(final String str, final boolean z, final long j) {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.6
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onDecoderInitialized(str, z, j);
            }
        });
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerDummyListener, com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
    public final void onDrawnToSurface() {
        this.mEventQueue.add(new Runnable() { // from class: com.facebook.video.heroplayer.service.WarmUpPlayerListener.7
            @Override // java.lang.Runnable
            public final void run() {
                WarmUpPlayerListener.this.mPlayerCallback.onDrawnToSurface();
            }
        });
    }
}
