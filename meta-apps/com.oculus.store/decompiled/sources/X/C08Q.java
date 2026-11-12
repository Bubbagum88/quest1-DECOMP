package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.08Q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08Q {
    public static final ConcurrentHashMap<C08K, ConcurrentHashMap<String, Long>> A00 = AnonymousClass000.A10();
    public static final AwakeTimeSinceBootClock A01;

    static {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C12060fs.A0L(awakeTimeSinceBootClock);
        A01 = awakeTimeSinceBootClock;
    }

    public static final void A00(C08K c08k, String str) {
        C12060fs.A0P(str, 0);
        long jNow = A01.now();
        ConcurrentHashMap<C08K, ConcurrentHashMap<String, Long>> concurrentHashMap = A00;
        if (!concurrentHashMap.containsKey(c08k)) {
            concurrentHashMap.put(c08k, AnonymousClass000.A10());
        }
        ConcurrentHashMap<String, Long> concurrentHashMap2 = concurrentHashMap.get(c08k);
        if (concurrentHashMap2 != null) {
            Long l = concurrentHashMap2.get(str);
            if (l == null || jNow <= l.longValue()) {
                AnonymousClass001.A1E(str, concurrentHashMap2, jNow);
                if (concurrentHashMap2.size() > 200) {
                    Set<String> setKeySet = concurrentHashMap2.keySet();
                    C12060fs.A0L(setKeySet);
                    concurrentHashMap2.remove(AbstractC11420ej.A05(setKeySet));
                }
            }
        }
    }
}
