package com.facebook.video.heroplayer.networkmonitor;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayDeque;
import java.util.Deque;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroNetworkMonitor {
    private static boolean mIsInitialized;
    private static final HeroNetworkMonitor sHeroGlobalNetworkMonitor = new HeroNetworkMonitor();
    private final Deque<Pair<String, Long>> mNetworkChangeHistory = new ArrayDeque();

    private HeroNetworkMonitor() {
        mIsInitialized = false;
    }

    public static synchronized HeroNetworkMonitor getInstance() {
        return sHeroGlobalNetworkMonitor;
    }

    public final synchronized void initialize() {
        mIsInitialized = true;
    }
}
