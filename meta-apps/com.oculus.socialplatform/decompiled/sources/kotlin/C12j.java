package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.12j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12j {
    public static void A00(AtomicLong atomicLong, long j) {
        long j2;
        long j3;
        do {
            j2 = atomicLong.get();
            if (j2 == RecyclerView.FOREVER_NS) {
                return;
            }
            j3 = j2 + j;
            if (j3 < 0) {
                j3 = RecyclerView.FOREVER_NS;
            }
        } while (!atomicLong.compareAndSet(j2, j3));
    }
}
