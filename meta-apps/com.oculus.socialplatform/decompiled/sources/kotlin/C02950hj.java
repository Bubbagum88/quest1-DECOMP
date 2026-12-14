package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0hj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02950hj<T> extends AtomicLong implements C0xe {
    public static final long serialVersionUID = 3562861878281475070L;
    public final C0xf<? super T> downstream;
    public final C04U<T> parent;

    @Override // kotlin.C0xe
    public final void cancel() {
        if (getAndSet(Long.MIN_VALUE) != Long.MIN_VALUE) {
            this.parent.A03(this);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C02950hj(C0xf<? super T> c0xf, C04U<T> c04u) {
        this.downstream = c04u;
        this.parent = c0xf;
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        long j2;
        long j3;
        if (C0hm.validate(j)) {
            do {
                j2 = get();
                if (j2 == Long.MIN_VALUE || j2 == RecyclerView.FOREVER_NS) {
                    return;
                }
                j3 = j2 + j;
                if (j3 < 0) {
                    j3 = RecyclerView.FOREVER_NS;
                }
            } while (!compareAndSet(j2, j3));
        }
    }
}
