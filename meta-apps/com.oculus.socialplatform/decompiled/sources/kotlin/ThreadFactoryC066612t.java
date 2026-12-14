package kotlin;

import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.12t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC066612t extends AtomicLong implements ThreadFactory {
    public static final long serialVersionUID = -7789753024099756196L;
    public final boolean nonBlocking;
    public final String prefix;
    public final int priority;

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(final Runnable runnable) {
        StringBuilder A0j = AnonymousClass001.A0j(this.prefix);
        A0j.append('-');
        A0j.append(incrementAndGet());
        final String sb = A0j.toString();
        Thread thread = this.nonBlocking ? new Thread(runnable, sb) { // from class: X.0hr
            public static final String __redex_internal_original_name = "RxThreadFactory$RxCustomThread";
        } : new Thread(runnable, sb);
        thread.setPriority(this.priority);
        thread.setDaemon(true);
        return thread;
    }

    @Override // java.util.concurrent.atomic.AtomicLong
    public final String toString() {
        return C03K.A0C("RxThreadFactory[", this.prefix, "]");
    }

    public ThreadFactoryC066612t(String str, int i, boolean z) {
        this.prefix = str;
        this.priority = i;
        this.nonBlocking = z;
    }
}
