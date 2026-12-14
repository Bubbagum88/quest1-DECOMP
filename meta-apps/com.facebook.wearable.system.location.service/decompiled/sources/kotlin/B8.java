package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class B8 {
    static {
        TraceListener c0119Al = new C0119Al();
        Cu cu = C0126Be.A00;
        synchronized (cu.A01) {
            cu.A02.add(c0119Al);
            if (cu.A00) {
                c0119Al.A00();
            }
        }
    }
}
