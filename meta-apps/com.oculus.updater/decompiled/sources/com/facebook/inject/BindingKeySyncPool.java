package com.facebook.inject;

import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BindingKeySyncPool {
    private static final ConcurrentHashMap<Integer, Integer> synchronizationPool = new ConcurrentHashMap<>(ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS);

    public static Integer getSyncKeyForBindingId(Integer num) {
        synchronizationPool.putIfAbsent(num, num);
        return synchronizationPool.get(num);
    }
}
