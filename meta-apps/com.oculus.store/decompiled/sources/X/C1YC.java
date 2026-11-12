package X;

import android.os.Trace;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1YC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1YC {
    public static AtomicBoolean A00 = new AtomicBoolean(false);

    public static void A00() {
        boolean zIsEnabled = Trace.isEnabled();
        if (A00.compareAndSet(!zIsEnabled, zIsEnabled)) {
            C1Y7.A00(false);
        }
    }
}
