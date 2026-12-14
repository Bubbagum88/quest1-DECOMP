package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.13c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractRunnableC145113c implements Runnable {
    public static final String __redex_internal_original_name = "StatefulRunnable";
    public final AtomicInteger A00 = C06920gn.A0a();

    public abstract void A02();

    public abstract void A03(Exception exc);

    public abstract void A04(Object obj);

    public abstract void A05(Object obj);

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0096, code lost:
    
        if (r1.A00 > 96) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x03b0, code lost:
    
        if (r1 == null) goto L177;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x009d, code lost:
    
        if (r2 == null) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x016e, code lost:
    
        if (0 == 0) goto L79;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00c1 A[RETURN] */
    /* JADX WARN: Type inference failed for: r1v24, types: [X.12l, android.content.res.AssetFileDescriptor, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A01() {
        /*
            Method dump skipped, instructions count: 1454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractRunnableC145113c.A01():java.lang.Object");
    }

    @Override // java.lang.Runnable
    public final void run() {
        AtomicInteger atomicInteger = this.A00;
        if (atomicInteger.compareAndSet(0, 1)) {
            try {
                Object A01 = A01();
                atomicInteger.set(3);
                try {
                    A05(A01);
                } finally {
                    A04(A01);
                }
            } catch (Exception e) {
                atomicInteger.set(4);
                A03(e);
            }
        }
    }
}
