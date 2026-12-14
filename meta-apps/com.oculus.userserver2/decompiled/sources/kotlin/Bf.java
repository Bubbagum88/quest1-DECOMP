package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* loaded from: classes.dex */
public final class Bf extends WZ {
    public final AtomicReferenceFieldUpdater<C5v, WV> A00;
    public final AtomicReferenceFieldUpdater<C5v, Object> A01;
    public final AtomicReferenceFieldUpdater<WS, WS> A02;
    public final AtomicReferenceFieldUpdater<WS, Thread> A03;
    public final AtomicReferenceFieldUpdater<C5v, WS> A04;

    @Override // kotlin.WZ
    public final void A00(WS ws, WS ws2) {
        this.A02.lazySet(ws, ws2);
    }

    @Override // kotlin.WZ
    public final void A01(WS ws, Thread thread) {
        this.A03.lazySet(ws, thread);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WV;LX/WV;)Z */
    @Override // kotlin.WZ
    public final boolean A02(WV wv, WV wv2, C5v c5v) {
        return this.A00.compareAndSet(c5v, wv, wv2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WS;LX/WS;)Z */
    @Override // kotlin.WZ
    public final boolean A03(WS ws, WS ws2, C5v c5v) {
        return this.A04.compareAndSet(c5v, ws, ws2);
    }

    @Override // kotlin.WZ
    public final boolean A04(C5v<?> c5v, Object obj, Object obj2) {
        return this.A01.compareAndSet(c5v, obj, obj2);
    }

    public Bf(AtomicReferenceFieldUpdater<WS, Thread> atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater<WS, WS> atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater<C5v, WS> atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater<C5v, WV> atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater<C5v, Object> atomicReferenceFieldUpdater5) {
        this.A03 = atomicReferenceFieldUpdater;
        this.A02 = atomicReferenceFieldUpdater2;
        this.A04 = atomicReferenceFieldUpdater3;
        this.A00 = atomicReferenceFieldUpdater4;
        this.A01 = atomicReferenceFieldUpdater5;
    }
}
