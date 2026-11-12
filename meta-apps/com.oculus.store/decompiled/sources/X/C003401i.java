package X;

import java.util.ArrayDeque;
import java.util.Queue;

/* renamed from: X.01i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003401i {
    public final Queue<Long> A02 = new ArrayDeque();
    public int A00 = 1;
    public long A01 = 3600000;

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r8v0 X.01i) */
    public static final synchronized void A00(C003401i c003401i, long j) {
        synchronized (c003401i) {
            while (true) {
                Queue<Long> queue = c003401i.A02;
                Long lPeek = queue.peek();
                if (lPeek == null || lPeek.longValue() > j - c003401i.A01) {
                    break;
                } else {
                    queue.poll();
                }
            }
        }
    }
}
