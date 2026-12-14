package kotlin;

import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OG {
    public static final ConcurrentHashMap<Integer, Integer> A00 = new ConcurrentHashMap<>(ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS);
}
