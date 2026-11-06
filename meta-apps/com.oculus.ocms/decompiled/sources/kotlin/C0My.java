package kotlin;

import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0My, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0My {
    public static final ConcurrentHashMap<Integer, Integer> A00 = new ConcurrentHashMap<>(ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS);
}
