package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1uC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC39721uC<T> implements Runnable {
    public static final String __redex_internal_original_name = "StatefulRunnable";
    public final AtomicInteger A00 = new AtomicInteger(0);

    /* JADX WARN: Removed duplicated region for block: B:15:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    /* JADX WARN: Type inference failed for: r1v21, types: [T, X.1tl] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public T A01() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractRunnableC39721uC.A01():java.lang.Object");
    }

    public abstract void A02();

    public abstract void A03(Exception exc);

    /* JADX WARN: Multi-variable type inference failed */
    public void A04(T t) {
        if (this instanceof C40181v3) {
            AbstractC40081ut abstractC40081ut = (AbstractC40081ut) t;
            if (abstractC40081ut != null) {
                abstractC40081ut.close();
                return;
            }
            return;
        }
        C39501tl c39501tl = (C39501tl) t;
        if (c39501tl != null) {
            c39501tl.close();
        }
    }

    public abstract void A05(T t);

    @Override // java.lang.Runnable
    public final void run() {
        AtomicInteger atomicInteger = this.A00;
        if (atomicInteger.compareAndSet(0, 1)) {
            try {
                T tA01 = A01();
                atomicInteger.set(3);
                try {
                    A05(tA01);
                } finally {
                    A04(tA01);
                }
            } catch (Exception e) {
                atomicInteger.set(4);
                A03(e);
            }
        }
    }
}
