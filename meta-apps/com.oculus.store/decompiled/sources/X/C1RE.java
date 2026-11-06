package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;

/* renamed from: X.1RE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RE implements InterfaceC47872Rl {
    public C1RF A00;
    public C1RI A01;
    public boolean A02;

    public C1RE() {
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            this.A01 = new C1RI(qPLInstance);
        }
    }

    @Override // X.InterfaceC47872Rl
    public final void A4K(String str) {
        if (this.A02) {
            return;
        }
        this.A02 = true;
        C1RI c1ri = this.A01;
        if (c1ri != null) {
            c1ri.A00 = str;
        }
        C1RF c1rf = this.A00;
        if (c1rf != null) {
            c1rf.A0A = 0L;
            c1rf.A02 = 0.0d;
            c1rf.A03 = 0.0d;
            c1rf.A01 = 0.0d;
            c1rf.A00 = 0.0d;
            c1rf.A04 = 0;
            c1rf.A09 = 0L;
            c1rf.A05 = 0L;
            c1rf.A09 = System.nanoTime();
            C1RD c1rd = c1rf.A0C;
            if (!c1rd.A00) {
                c1rd.A00 = true;
                c1rd.A03.addOnFrameMetricsAvailableListener(c1rd.A02, c1rd.A01);
            }
            C1RI c1ri2 = c1rf.A0D;
            c1ri2.A01.markerStart(707006990, "tag", c1ri2.A00);
        }
    }
}
