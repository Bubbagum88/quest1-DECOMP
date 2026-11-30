package com.facebook.video.heroplayer.stallmonitor;

import android.annotation.TargetApi;
import android.os.SystemClock;
import java.util.ArrayDeque;
import java.util.Deque;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: HeroGlobalStallMonitor.kt */
@TargetApi(11)
/* loaded from: classes.dex */
public final class HeroGlobalStallMonitor {
    private static boolean isInitialized;
    public static final HeroGlobalStallMonitor INSTANCE = new HeroGlobalStallMonitor();
    private static final Deque<Long> stallsHistory = new ArrayDeque();
    private static final Deque<Long> liveStallsHistory = new ArrayDeque();
    private static final Deque<Long> vodStallsHistory = new ArrayDeque();
    private static Function0<Long> timeSupplierFn = new Function0<Long>() { // from class: com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor$timeSupplierFn$1
        @Override // kotlin.jvm.functions.Function0
        public final /* bridge */ /* synthetic */ Long invoke() {
            return Long.valueOf(SystemClock.elapsedRealtime());
        }
    };

    private HeroGlobalStallMonitor() {
    }

    public final synchronized void initialize() {
        isInitialized = true;
    }

    public final synchronized boolean isInitialized() {
        return isInitialized;
    }

    public final synchronized long getLastStallTime(boolean z) {
        if (z) {
            if (!liveStallsHistory.isEmpty()) {
                Long lPeekLast = liveStallsHistory.peekLast();
                if (lPeekLast == null) {
                    return -1L;
                }
                return lPeekLast.longValue();
            }
        }
        if (z || vodStallsHistory.isEmpty()) {
            return -1L;
        }
        Long lPeekLast2 = vodStallsHistory.peekLast();
        if (lPeekLast2 == null) {
            return -1L;
        }
        return lPeekLast2.longValue();
    }

    public final synchronized long getLastStallTime() {
        if (!isInitialized || stallsHistory.isEmpty()) {
            return -1L;
        }
        Long lPeekLast = stallsHistory.peekLast();
        if (lPeekLast == null) {
            return -1L;
        }
        return lPeekLast.longValue();
    }

    public final synchronized int getStallCountInGivenTimePeriodMs(int i, boolean z) {
        int i2;
        i2 = 0;
        if (isInitialized && !stallsHistory.isEmpty()) {
            Deque<Long> deque = z ? liveStallsHistory : vodStallsHistory;
            long jLongValue = timeSupplierFn.invoke().longValue() - i;
            for (Long stallTime : deque) {
                Intrinsics.checkNotNullExpressionValue(stallTime, "stallTime");
                if (stallTime.longValue() < jLongValue) {
                    break;
                }
                i2++;
            }
        }
        return i2;
    }

    public final synchronized int getStallCountInGivenTimePeriodMs(int i) {
        int i2;
        i2 = 0;
        if (isInitialized && !stallsHistory.isEmpty()) {
            long jLongValue = timeSupplierFn.invoke().longValue() - i;
            for (Long stallTime : stallsHistory) {
                Intrinsics.checkNotNullExpressionValue(stallTime, "stallTime");
                if (stallTime.longValue() < jLongValue) {
                    break;
                }
                i2++;
            }
        }
        return i2;
    }

    public final synchronized void notifyBufferingStarted() {
        if (isInitialized) {
            adjustStallHistoryForBuffering(stallsHistory);
        }
    }

    private final synchronized void adjustStallHistoryForBuffering(Deque<Long> deque) {
        if (deque.size() >= 20) {
            deque.poll();
        }
        deque.offer(timeSupplierFn.invoke());
    }
}
