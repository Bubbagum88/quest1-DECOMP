package com.facebook.video.heroplayer.warmup;

import android.os.Handler;
import android.os.MessageQueue;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.warmup.WarmupRequest;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PlayerWarmupScheduler {
    private final Handler mBackgroundHandler;
    public final HeroPlayerSetting mHeroPlayerSetting;
    private MessageQueue.IdleHandler mIdleHandler;
    public final Handler mMainHandler;
    private final WarmupPool mWarmupPool;
    public final AtomicReference<HeroPlayerServiceApi> mServiceApiRef = new AtomicReference<>();
    final ConcurrentLinkedQueue<WarmupRequest> mWarmupQueue = new ConcurrentLinkedQueue<>();
    final Map<WarmupRequest.WarmupSlot, WarmupRequest> mWarmupSlotMap = Collections.synchronizedMap(new HashMap());
    public volatile boolean mIsIdleHandlerRunning = false;
    private volatile boolean mRunning = true;
    private Runnable mDelayUpdateStateRunnable = null;
    private volatile boolean mPlayerBusying = false;

    public PlayerWarmupScheduler(HeroPlayerSetting heroPlayerSetting, WarmupPool warmupPool, Handler handler, Handler handler2) {
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mWarmupPool = warmupPool;
        this.mBackgroundHandler = handler;
        this.mMainHandler = handler2;
        if (this.mHeroPlayerSetting.enableStopWarmupSchedulerEmpty) {
            this.mIdleHandler = new MessageQueue.IdleHandler() { // from class: com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler.1
                @Override // android.os.MessageQueue.IdleHandler
                public final boolean queueIdle() {
                    PlayerWarmupScheduler.access$000(PlayerWarmupScheduler.this);
                    return !PlayerWarmupScheduler.this.maybeStopWarmupScheduler();
                }
            };
        }
    }

    synchronized boolean maybeStopWarmupScheduler() {
        if (!this.mWarmupQueue.isEmpty() || !this.mWarmupSlotMap.isEmpty()) {
            return false;
        }
        this.mIsIdleHandlerRunning = false;
        return true;
    }

    boolean doProcessQueue(HeroPlayerServiceApi heroPlayerServiceApi) {
        WarmupRequest warmupRequestPoll;
        if (!this.mRunning || this.mPlayerBusying) {
            return false;
        }
        if (!this.mWarmupSlotMap.isEmpty()) {
            warmupRequestPoll = this.mWarmupSlotMap.remove(this.mWarmupSlotMap.keySet().iterator().next());
        } else {
            warmupRequestPoll = this.mWarmupQueue.poll();
        }
        if (warmupRequestPoll == null) {
            Util.logDebug("PlayerWarmupScheduler", "warmup queue is empty", new Object[0]);
            return false;
        }
        throw null;
    }

    static /* synthetic */ void access$000(PlayerWarmupScheduler playerWarmupScheduler) {
        playerWarmupScheduler.mBackgroundHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler.6
            @Override // java.lang.Runnable
            public final void run() {
                PlayerWarmupScheduler playerWarmupScheduler2 = PlayerWarmupScheduler.this;
                Util.logDebug("PlayerWarmupScheduler", "processQueue, queueSize=%d", Integer.valueOf(playerWarmupScheduler2.mWarmupQueue.size() + playerWarmupScheduler2.mWarmupSlotMap.size()));
                HeroPlayerServiceApi heroPlayerServiceApi = playerWarmupScheduler2.mServiceApiRef != null ? playerWarmupScheduler2.mServiceApiRef.get() : null;
                if (heroPlayerServiceApi != null) {
                    if (playerWarmupScheduler2.mHeroPlayerSetting.enableWarmupProcessPeriodically) {
                        if (playerWarmupScheduler2.mWarmupQueue.isEmpty() && playerWarmupScheduler2.mWarmupSlotMap.isEmpty()) {
                            return;
                        }
                        playerWarmupScheduler2.doProcessQueue(heroPlayerServiceApi);
                        return;
                    }
                    do {
                        if (playerWarmupScheduler2.mWarmupQueue.isEmpty() && playerWarmupScheduler2.mWarmupSlotMap.isEmpty()) {
                            return;
                        }
                    } while (playerWarmupScheduler2.doProcessQueue(heroPlayerServiceApi));
                }
            }
        });
    }
}
