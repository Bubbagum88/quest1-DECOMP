package X;

import java.util.Queue;
import java.util.concurrent.ArrayBlockingQueue;

/* renamed from: X.0re, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10980re {
    public static final C10980re A01 = new C10980re();
    public final Queue A00 = new ArrayBlockingQueue(20);

    public final void A00(EnumC10630qu enumC10630qu) {
        Queue queue = this.A00;
        if (queue.size() + 1 > 20) {
            queue.poll();
        }
        queue.add(enumC10630qu);
    }

    public final String toString() {
        return this.A00.toString();
    }
}
