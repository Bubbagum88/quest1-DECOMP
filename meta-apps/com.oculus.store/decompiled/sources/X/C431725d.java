package X;

import X.InterfaceC433125r;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.25d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C431725d<RenderState, RenderParams, T extends InterfaceC433125r<RenderState, RenderParams>> {
    public final AtomicLong A00 = new AtomicLong(-1);
    public final AtomicReference<T> A01 = new AtomicReference<>(null);
    public final ArrayList<T> A02;
    public final C1Hd<T> A03;

    /* JADX WARN: Multi-variable type inference failed */
    public C431725d(C1Hd<? extends T> c1Hd) {
        this.A03 = c1Hd;
        this.A02 = AbstractC11560ex.A0T((InterfaceC433125r) c1Hd.ABD(), (InterfaceC433125r) c1Hd.ABD(), (InterfaceC433125r) c1Hd.ABD());
    }

    public static final long A00(C431725d c431725d, Object obj, long j) {
        T t = c431725d.A02.get((int) (j % 3));
        C12060fs.A0L(t);
        T t2 = t;
        if (c431725d.A01.get() == t2) {
            return A00(c431725d, obj, j + 1);
        }
        t2.ACE(obj);
        return j;
    }

    public static void A01(C431725d c431725d, Object obj) {
        AtomicLong atomicLong = c431725d.A00;
        atomicLong.set(A00(c431725d, obj, atomicLong.get() + 1));
    }

    public final void A02() {
        AtomicLong atomicLong = this.A00;
        if (atomicLong.get() >= 0) {
            T t = this.A02.get((int) (atomicLong.get() % 3));
            C12060fs.A0L(t);
            T t2 = t;
            this.A01.set(t2);
            t2.AFD();
        }
    }

    public final void A03() {
        AtomicReference<T> atomicReference = this.A01;
        T t = atomicReference.get();
        if (t != null) {
            t.AHs();
        }
        atomicReference.set(null);
    }
}
