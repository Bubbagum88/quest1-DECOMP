package kotlin;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceListener;
import java.io.File;
import java.util.List;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.04z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04z {
    public static final File A03 = new File("/sys/kernel/debug/tracing/trace");
    public boolean A00;
    public final Object A01 = new Object[0];

    @GuardedBy("mLock")
    @SuppressLint({"BadMethodUse-java.util.ArrayList._Constructor"})
    public final List<TraceListener> A02 = AnonymousClass000.A0c();

    public final void A00() {
        synchronized (this.A01) {
            this.A00 = true;
            int i = 0;
            while (true) {
                List<TraceListener> list = this.A02;
                if (i < list.size()) {
                    list.get(i).A00();
                    i++;
                }
            }
        }
    }
}
