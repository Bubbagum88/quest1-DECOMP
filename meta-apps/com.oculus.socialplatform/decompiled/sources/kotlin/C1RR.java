package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1RR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1RR<T> implements Runnable {
    public static final String __redex_internal_original_name = "StatefulRunnable";
    public final AtomicInteger A00 = new AtomicInteger(0);

    public abstract void A03();

    public abstract void A04(Exception exc);

    public abstract void A05(@Nullable T t);

    public abstract void A06(@Nullable T t);

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0096, code lost:
    
        if (r1.A00 > 96) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x03b2, code lost:
    
        if (r1 == null) goto L177;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x009d, code lost:
    
        if (r2 == null) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0170, code lost:
    
        if (0 == 0) goto L79;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00c2 A[RETURN] */
    /* JADX WARN: Type inference failed for: r12v8, types: [T, X.2sa] */
    /* JADX WARN: Type inference failed for: r1v23, types: [X.2th, android.content.res.AssetFileDescriptor, java.lang.Object] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public T A01() throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1455
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1RR.A01():java.lang.Object");
    }

    public final void A02() {
        if (this.A00.compareAndSet(0, 2)) {
            A03();
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        AtomicInteger atomicInteger = this.A00;
        if (atomicInteger.compareAndSet(0, 1)) {
            try {
                T A01 = A01();
                atomicInteger.set(3);
                try {
                    A06(A01);
                } finally {
                    A05(A01);
                }
            } catch (Exception e) {
                atomicInteger.set(4);
                A04(e);
            }
        }
    }
}
