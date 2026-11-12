package X;

import java.util.Deque;
import java.util.Iterator;

/* renamed from: X.00K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00K {
    public static boolean A00;
    public static C1Hd<Long> A01;
    public static final C00K A02 = new C00K();
    public static final Deque<Long> A04 = AnonymousClass000.A0s();
    public static final Deque<Long> A03 = AnonymousClass000.A0s();
    public static final Deque<Long> A05 = AnonymousClass000.A0s();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.00K) */
    public static final synchronized C1Hd A00(C00K c00k) {
        C1Hd c16310oR;
        synchronized (c00k) {
            c16310oR = A01;
            if (c16310oR == null) {
                c16310oR = new C16310oR(39);
                A01 = c16310oR;
            }
        }
        return c16310oR;
    }

    public final synchronized int A01(int i) {
        int i2;
        i2 = 0;
        if (A00) {
            Deque<Long> deque = A04;
            if (!deque.isEmpty()) {
                long jA0L = AnonymousClass001.A0L(A00(this).ABD()) - i;
                Iterator<Long> it = deque.iterator();
                C12060fs.A0L(it);
                while (it.hasNext() && it.next().longValue() >= jA0L) {
                    i2++;
                }
            }
        }
        return i2;
    }

    public final synchronized long A02() {
        long jLongValue;
        Long lPeekLast;
        jLongValue = -1;
        if (A00) {
            Deque<Long> deque = A04;
            if (!deque.isEmpty() && (lPeekLast = deque.peekLast()) != null) {
                jLongValue = lPeekLast.longValue();
            }
        }
        return jLongValue;
    }
}
