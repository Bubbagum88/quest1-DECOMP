package X;

import java.util.Queue;
import java.util.concurrent.ArrayBlockingQueue;

/* renamed from: X.1Ue, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Ue {
    public static final C1Ue A01 = new C1Ue();
    public final Queue<C28T> A00 = new ArrayBlockingQueue(20);

    public final void A00(C28T c28t) {
        int i = 5;
        while (true) {
            Queue<C28T> queue = this.A00;
            if (queue.offer(c28t) || i <= 0) {
                return;
            }
            queue.poll();
            i--;
        }
    }

    public final String toString() {
        return this.A00.toString();
    }
}
