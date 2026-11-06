package X;

import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12100fy<T> implements C0M1<T> {
    public final AtomicReference<C0M1<T>> A00;

    public C12100fy(C0M1<? extends T> c0m1) {
        this.A00 = new AtomicReference<>(c0m1);
    }

    @Override // X.C0M1
    public final Iterator<T> iterator() {
        C0M1<T> andSet = this.A00.getAndSet(null);
        if (andSet != null) {
            return andSet.iterator();
        }
        throw new IllegalStateException("This sequence can be consumed only once.");
    }
}
