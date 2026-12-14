package androidx.compose.runtime;

import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public final class AtomicInt {
    public final AtomicInteger delegate;

    public final int add(int i) {
        return this.delegate.addAndGet(i);
    }

    public final int get() {
        return this.delegate.get();
    }

    public final AtomicInteger getDelegate() {
        return this.delegate;
    }

    public final void set(int i) {
        this.delegate.set(i);
    }

    public AtomicInt(int i) {
        this.delegate = new AtomicInteger(i);
    }
}
