package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Nd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Nd {
    static {
        TraceListener c2nv = new C2NV();
        C2Na c2Na = C2NW.A00;
        synchronized (c2Na.A01) {
            c2Na.A02.add(c2nv);
            if (c2Na.A00) {
                c2nv.A00();
            }
        }
    }
}
