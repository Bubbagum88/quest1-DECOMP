package com.facebook.video.heroplayer.service;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.SystemClock;
import android.util.LruCache;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.ipc.HeroServicePlayerListener;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

@TargetApi(12)
/* loaded from: classes.dex */
public final class HeroServicePlayerPool {
    private final HeroDependencies mHeroDependencies;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final AtomicLong mPlayerIdGenerator = new AtomicLong(SystemClock.elapsedRealtime());
    public final LruCache<Long, HeroServicePlayer> mPlayerPool;
    private final LruCache<Long, Integer> mPlayerReferenceCount;

    public HeroServicePlayerPool(HeroPlayerSetting heroPlayerSetting, HeroDependencies heroDependencies) {
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mHeroDependencies = heroDependencies;
        int i = this.mHeroPlayerSetting.playerPoolSize <= 0 ? 4 : this.mHeroPlayerSetting.playerPoolSize;
        this.mPlayerReferenceCount = new LruCache<>(i);
        this.mPlayerPool = new LruCache<Long, HeroServicePlayer>(i) { // from class: com.facebook.video.heroplayer.service.HeroServicePlayerPool.1
            @Override // android.util.LruCache
            protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, Long l, HeroServicePlayer heroServicePlayer, HeroServicePlayer heroServicePlayer2) {
                HeroServicePlayer heroServicePlayer3 = heroServicePlayer;
                HeroLogger.verboseDebug("entryRemoved, playerId=%d", Long.valueOf(heroServicePlayer3.mId));
                HeroLogger.verboseDebug(heroServicePlayer3, "removed from pool, evicted = %s, remaining size = %d", Boolean.valueOf(z), Integer.valueOf(size()));
                heroServicePlayer3.release(z);
            }
        };
    }

    public final HeroServicePlayer getPlayer(long j) {
        return this.mPlayerPool.get(Long.valueOf(j));
    }

    public final void releasePlayer(long j, boolean z) {
        boolean z2;
        Integer num;
        HeroLogger.verboseDebug("id [%d]: Release player", Long.valueOf(j));
        if (z && j > 0 && getPlayer(j) != null) {
            getPlayer(j).setServicePlayerListener(new HeroServicePlayerDummyListener());
        }
        if (this.mHeroPlayerSetting.enableBackgroundServicePlayerReuse && (num = this.mPlayerReferenceCount.get(Long.valueOf(j))) != null) {
            if (num.intValue() <= 1) {
                this.mPlayerPool.remove(Long.valueOf(j));
                this.mPlayerReferenceCount.remove(Long.valueOf(j));
            } else {
                this.mPlayerReferenceCount.put(Long.valueOf(j), Integer.valueOf(num.intValue() - 1));
                HeroServicePlayer player = getPlayer(j);
                if (player != null) {
                    player.setServicePlayerListener(new HeroServicePlayerDummyListener());
                }
                z2 = false;
                HeroLogger.verboseDebug("HeroServicePlayerPool", "releasePlayer HeroServicePlayer[%d] released: %s", Long.valueOf(j), Boolean.valueOf(z2));
            }
        } else {
            this.mPlayerPool.remove(Long.valueOf(j));
        }
        z2 = true;
        HeroLogger.verboseDebug("HeroServicePlayerPool", "releasePlayer HeroServicePlayer[%d] released: %s", Long.valueOf(j), Boolean.valueOf(z2));
    }

    public final synchronized long evictPlayerForAudioTrack(long j) {
        for (Map.Entry<Long, HeroServicePlayer> entry : this.mPlayerPool.snapshot().entrySet()) {
            if (entry != null && entry.getValue() != null) {
                HeroServicePlayer value = entry.getValue();
                long jLongValue = entry.getKey().longValue();
                if (jLongValue == j) {
                    break;
                }
                if (value.mExoPlayer.isRendererEnabled(1) && !value.mStartedPlaying) {
                    HeroLogger.verboseDebug("id [%d]: Evict player, id=%d", Long.valueOf(j), Long.valueOf(jLongValue));
                    this.mPlayerPool.remove(Long.valueOf(jLongValue));
                    return jLongValue;
                }
            }
        }
        return 0L;
    }

    public final synchronized long verifyOrCreatePlayer(long j, VideoPlayRequest videoPlayRequest, HeroServicePlayerListener heroServicePlayerListener, Context context, Handler handler, AtomicReference<? extends HeroGeneralServiceCallback> atomicReference, CacheManager cacheManager, Map<String, String> map, AtomicBoolean atomicBoolean, boolean z) throws Throwable {
        String str;
        HeroServicePlayer heroServicePlayer = null;
        if (videoPlayRequest == null) {
            str = null;
        } else {
            try {
                str = videoPlayRequest.mVideoSource.mVideoId;
            } catch (Throwable th) {
                th = th;
                throw th;
            }
        }
        HeroLogger.verboseDebug("id [%d]: verifyOrCreatePlayer, videoId: %s", Long.valueOf(j), str);
        HeroServicePlayer player = getPlayer(j);
        if (j <= 0 || player == null || isNewPlayerNeeded(j)) {
            if (j > 0) {
                releasePlayer(j, true);
            }
            if (this.mHeroPlayerSetting.enableBackgroundServicePlayerReuse && videoPlayRequest != null) {
                if (videoPlayRequest.mServicePlayerReuseEnabled && videoPlayRequest.mIsBackGroundEligible) {
                    Iterator<HeroServicePlayer> it = this.mPlayerPool.snapshot().values().iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        HeroServicePlayer next = it.next();
                        String str2 = videoPlayRequest.mVideoSource.mVideoId;
                        VideoPlayRequest videoPlayRequest2 = next.mVideoPlayRequest;
                        if ((videoPlayRequest2 == null || str2 == null || !(!next.mStartedPlaying || next.mPausingInProgress)) ? false : str2.equals(videoPlayRequest2.mVideoSource.mVideoId)) {
                            heroServicePlayer = next;
                            break;
                        }
                    }
                }
                if (heroServicePlayer != null && !isNewPlayerNeeded(heroServicePlayer.mId)) {
                    long j2 = heroServicePlayer.mId;
                    Integer num = this.mPlayerReferenceCount.get(Long.valueOf(j2));
                    this.mPlayerReferenceCount.put(Long.valueOf(j2), Integer.valueOf((num == null ? 0 : num.intValue()) + 1));
                    heroServicePlayer.setServicePlayerListener(heroServicePlayerListener);
                    HeroLogger.verboseDebug("HeroServicePlayerPool", heroServicePlayer, "verifyOrCreatePlayer HeroServicePlayer is reused", new Object[0]);
                    return j2;
                }
            }
            long jAddAndGet = this.mPlayerIdGenerator.addAndGet(1L);
            HeroLogger.verboseDebug("id [%d]: Create player", Long.valueOf(jAddAndGet));
            for (Map.Entry<Long, HeroServicePlayer> entry : this.mPlayerPool.snapshot().entrySet()) {
                if (entry.getValue().mStartedPlaying) {
                    this.mPlayerPool.get(entry.getKey());
                }
            }
            HeroLogger.verboseDebug("id [%d]: refreshed LRUCached for playing players", Long.valueOf(jAddAndGet));
            HeroLogger.verboseDebug("id [%d]: creating handlerThread", Long.valueOf(jAddAndGet));
            HandlerThread handlerThread = new HandlerThread("HeroServicePlayer");
            HeroLogger.verboseDebug("id [%d]: created handlerThread", Long.valueOf(jAddAndGet));
            handlerThread.start();
            try {
                HeroServicePlayer heroServicePlayer2 = new HeroServicePlayer(jAddAndGet, heroServicePlayerListener, handlerThread, false, context, handler, atomicReference, this, cacheManager, map, videoPlayRequest, atomicBoolean, this.mHeroDependencies);
                HeroLogger.verboseDebug("id [%d]: created HeroServicePlayer", Long.valueOf(jAddAndGet));
                long j3 = heroServicePlayer2.mId;
                try {
                    this.mPlayerPool.put(Long.valueOf(j3), heroServicePlayer2);
                    if (this.mHeroPlayerSetting.enableBackgroundServicePlayerReuse) {
                        this.mPlayerReferenceCount.put(Long.valueOf(j3), 1);
                    }
                    return j3;
                } catch (Throwable th2) {
                    th = th2;
                    throw th;
                }
            } catch (Throwable th3) {
                th = th3;
            }
        } else {
            player.verboseDebug("leaveWarmUpIfNeed", new Object[0]);
            if (player.mIsInWarmUp.get()) {
                player.sendMessage(player.mHandler.obtainMessage(19, heroServicePlayerListener));
            }
            if (this.mHeroPlayerSetting.enableBackgroundServicePlayerReuse && z) {
                player.setServicePlayerListener(heroServicePlayerListener);
            }
            return j;
        }
    }

    private boolean isNewPlayerNeeded(long j) {
        HeroServicePlayer player = getPlayer(j);
        return player == null || player.mExoPlayer == null;
    }
}
