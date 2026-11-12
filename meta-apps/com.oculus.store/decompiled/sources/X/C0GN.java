package X;

import java.util.Iterator;

/* renamed from: X.0GN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GN {
    public static final /* synthetic */ C0GN A00 = new C0GN();

    public static final InterfaceC03920Gr A00(Iterable<C0SU> iterable) {
        InterfaceC03920Gr c0hb;
        Iterator<C0SU> it = iterable.iterator();
        boolean z = false;
        long jMin = Long.MAX_VALUE;
        while (it.hasNext()) {
            int i = it.next().A05;
            if (i > 0) {
                jMin = Math.min(jMin, i);
            }
            z = true;
        }
        if (!z) {
            c0hb = C0H6.A00;
        } else if (jMin < Long.MAX_VALUE) {
            c0hb = new C0HB();
            if (jMin <= 0) {
                throw AnonymousClass000.A0V("Minimum audio bitrate must be positive");
            }
        } else {
            c0hb = C0H5.A00;
        }
        return c0hb;
    }
}
