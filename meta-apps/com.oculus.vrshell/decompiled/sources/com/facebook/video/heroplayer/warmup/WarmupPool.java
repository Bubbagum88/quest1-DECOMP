package com.facebook.video.heroplayer.warmup;

import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.util.LruCache;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.WarmupPlayerInfo;
import com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* loaded from: classes.dex */
public final class WarmupPool {
    private final ServiceApiProvider mApiProvider;
    private final WarmupCallback mCallback;
    public final HeroPlayerSetting mHeroPlayerSetting;
    public final LruCache<String, WarmupPlayerInfo> mPool;
    private final Handler mMainThreadHandler = new Handler(Looper.getMainLooper());
    public final LruCache<String, WarmupPlayerInfo> mReservePool = new LruCache<String, WarmupPlayerInfo>(1) { // from class: com.facebook.video.heroplayer.warmup.WarmupPool.2
        {
            super(1);
        }

        @Override // android.util.LruCache
        protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, String str, WarmupPlayerInfo warmupPlayerInfo, WarmupPlayerInfo warmupPlayerInfo2) {
            WarmupPool.access$000(WarmupPool.this, z, str, warmupPlayerInfo);
        }
    };

    public interface ServiceApiProvider {
        HeroPlayerServiceApi getServiceApi();
    }

    public WarmupPool(HeroPlayerSetting heroPlayerSetting, ServiceApiProvider serviceApiProvider, WarmupCallback warmupCallback) {
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mApiProvider = serviceApiProvider;
        this.mCallback = warmupCallback;
        this.mPool = new LruCache<String, WarmupPlayerInfo>(this.mHeroPlayerSetting.playerWarmUpPoolSize) { // from class: com.facebook.video.heroplayer.warmup.WarmupPool.1
            @Override // android.util.LruCache
            protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, String str, WarmupPlayerInfo warmupPlayerInfo, WarmupPlayerInfo warmupPlayerInfo2) {
                WarmupPool.access$000(WarmupPool.this, z, str, warmupPlayerInfo);
            }
        };
    }

    public final synchronized void clear() {
        this.mPool.evictAll();
        this.mReservePool.evictAll();
    }

    public static String getWarmupKey(HeroPlayerSetting heroPlayerSetting, VideoPlayRequest videoPlayRequest) {
        if (heroPlayerSetting.useVideoSourceAsWarmupKey) {
            return videoPlayRequest.mVideoSource.getWarmupKey();
        }
        return videoPlayRequest.mVideoSource.mVideoId;
    }

    static /* synthetic */ void access$000(WarmupPool warmupPool, boolean z, String str, WarmupPlayerInfo warmupPlayerInfo) {
        if (z) {
            HeroPlayerServiceApi serviceApi = warmupPool.mApiProvider.getServiceApi();
            if (serviceApi == null) {
                warmupPlayerInfo.releaseSurfaceTexture();
                return;
            }
            try {
                serviceApi.releaseSurface(warmupPlayerInfo.mPlayerId, new ResultReceiver(null, serviceApi, warmupPlayerInfo) { // from class: com.facebook.video.heroplayer.warmup.WarmupPool.3
                    final /* synthetic */ WarmupPlayerInfo val$playerInfo;
                    final /* synthetic */ HeroPlayerServiceApi val$serviceApi;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(null);
                        this.val$serviceApi = serviceApi;
                        this.val$playerInfo = warmupPlayerInfo;
                    }

                    @Override // android.os.ResultReceiver
                    protected final void onReceiveResult(int i, Bundle bundle) {
                        try {
                            this.val$serviceApi.release(this.val$playerInfo.mPlayerId, false);
                        } catch (RemoteException e) {
                            Util.logError("WarmupPool", e, "RemoteException when release player", new Object[0]);
                        }
                        this.val$playerInfo.releaseSurfaceTexture();
                    }
                });
            } catch (RemoteException e) {
                Util.logError("WarmupPool", e, "RemoteException when release player surface", new Object[0]);
                warmupPlayerInfo.releaseSurfaceTexture();
            }
        }
    }
}
