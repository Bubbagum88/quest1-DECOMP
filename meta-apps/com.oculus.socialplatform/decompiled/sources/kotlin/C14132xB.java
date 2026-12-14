package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Queue;
import java.util.concurrent.ArrayBlockingQueue;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2xB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14132xB {
    public static final C14132xB A01 = new C14132xB();
    public final Queue<EnumC13942wo> A00 = new ArrayBlockingQueue(20);

    public final void A00(EnumC13942wo enumC13942wo) {
        Queue<EnumC13942wo> queue = this.A00;
        if (queue.size() + 1 > 20) {
            queue.poll();
        }
        queue.add(enumC13942wo);
    }

    public final String toString() {
        return this.A00.toString();
    }
}
