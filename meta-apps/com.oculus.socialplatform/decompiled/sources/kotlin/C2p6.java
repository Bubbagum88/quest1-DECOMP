package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.2p6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2p6 extends C2p7 {
    public final AtomicReferenceFieldUpdater<C2p3, C2p9> A00;
    public final AtomicReferenceFieldUpdater<C2p3, Object> A01;
    public final AtomicReferenceFieldUpdater<C2p8, C2p8> A02;
    public final AtomicReferenceFieldUpdater<C2p8, Thread> A03;
    public final AtomicReferenceFieldUpdater<C2p3, C2p8> A04;

    public C2p6(AtomicReferenceFieldUpdater<C2p8, Thread> waiterThreadUpdater, AtomicReferenceFieldUpdater<C2p8, C2p8> waiterNextUpdater, AtomicReferenceFieldUpdater<C2p3, C2p8> waitersUpdater, AtomicReferenceFieldUpdater<C2p3, C2p9> listenersUpdater, AtomicReferenceFieldUpdater<C2p3, Object> valueUpdater) {
        this.A03 = waiterThreadUpdater;
        this.A02 = waiterNextUpdater;
        this.A04 = waitersUpdater;
        this.A00 = listenersUpdater;
        this.A01 = valueUpdater;
    }
}
