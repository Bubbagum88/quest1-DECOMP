package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* loaded from: classes.dex */
public final class A3 extends C4J {
    public final AtomicReferenceFieldUpdater<C4I, C00213i> A00;
    public final AtomicReferenceFieldUpdater<C4I, Object> A01;
    public final AtomicReferenceFieldUpdater<C0K, C0K> A02;
    public final AtomicReferenceFieldUpdater<C0K, Thread> A03;
    public final AtomicReferenceFieldUpdater<C4I, C0K> A04;

    @Override // kotlin.C4J
    public final void A00(C0K c0k, C0K c0k2) {
        this.A02.lazySet(c0k, c0k2);
    }

    @Override // kotlin.C4J
    public final void A01(C0K c0k, Thread thread) {
        this.A03.lazySet(c0k, thread);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/3i;LX/3i;)Z */
    @Override // kotlin.C4J
    public final boolean A02(C00213i c00213i, C00213i c00213i2, C4I c4i) {
        return this.A00.compareAndSet(c4i, c00213i, c00213i2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/0K;LX/0K;)Z */
    @Override // kotlin.C4J
    public final boolean A03(C0K c0k, C0K c0k2, C4I c4i) {
        return this.A04.compareAndSet(c4i, c0k, c0k2);
    }

    @Override // kotlin.C4J
    public final boolean A04(C4I<?> c4i, Object obj, Object obj2) {
        return this.A01.compareAndSet(c4i, obj, obj2);
    }

    public A3(AtomicReferenceFieldUpdater<C0K, Thread> atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater<C0K, C0K> atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater<C4I, C0K> atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater<C4I, C00213i> atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater<C4I, Object> atomicReferenceFieldUpdater5) {
        this.A03 = atomicReferenceFieldUpdater;
        this.A02 = atomicReferenceFieldUpdater2;
        this.A04 = atomicReferenceFieldUpdater3;
        this.A00 = atomicReferenceFieldUpdater4;
        this.A01 = atomicReferenceFieldUpdater5;
    }
}
