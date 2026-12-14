package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Ee, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0075Ee {
    static {
        TraceListener fq = new FQ();
        Ev ev = Em.A00;
        synchronized (ev.A01) {
            ev.A02.add(fq);
            if (ev.A00) {
                fq.A00();
            }
        }
    }
}
