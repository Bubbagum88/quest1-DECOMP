package X;

import android.view.MotionEvent;

/* renamed from: X.27P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27P {
    public long A00;
    public C27K A01;
    public C27K A02;
    public final C27R A03 = new C27R(new C18580tQ(this, 2));
    public final C2O1<C27K, C2RN> A04;

    /* JADX WARN: Multi-variable type inference failed */
    public C27P(C2O1<? super C27K, C2RN> c2o1) {
        this.A04 = c2o1;
    }

    public static final C27M A00(MotionEvent motionEvent) {
        if (motionEvent.getSource() != 3) {
            if ((motionEvent.getFlags() & 33554432) == 0) {
                if (motionEvent.getButtonState() == 4) {
                    if ((motionEvent.getFlags() & 134217728) == 0) {
                        return C27M.A04;
                    }
                }
            }
            return C27M.A02;
        }
        return C27M.A09;
    }

    public static final C27K A01(C27P c27p) {
        C27K c27k;
        C27K c27k2 = c27p.A02;
        if (c27k2 != null) {
            float f = c27k2.A00;
            float f2 = c27k2.A01;
            C27M c27m = c27k2.A06;
            long j = c27k2.A05;
            long j2 = c27k2.A04;
            float f3 = c27k2.A02;
            float f4 = c27k2.A03;
            C12060fs.A0P(c27m, 3);
            c27k = new C27K(c27m, f, f2, f3, f4, j, j2, false);
        } else {
            c27k = null;
        }
        c27p.A02 = null;
        C27R c27r = c27p.A03;
        if (c27r.A02) {
            c27r.A03.removeFrameCallback(c27r.A04);
            c27r.A01 = null;
            c27r.A02 = false;
            c27r.A00 = 0;
        }
        return c27k;
    }
}
