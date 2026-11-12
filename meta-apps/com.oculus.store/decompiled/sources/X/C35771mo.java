package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1mo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35771mo extends AbstractC35891n0 {
    public final AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, C36141nP> A00;
    public final AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, Object> A01;
    public final AtomicReferenceFieldUpdater<C36181nT, C36181nT> A02;
    public final AtomicReferenceFieldUpdater<C36181nT, Thread> A03;
    public final AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, C36181nT> A04;

    public C35771mo(AtomicReferenceFieldUpdater<C36181nT, Thread> waiterThreadUpdater, AtomicReferenceFieldUpdater<C36181nT, C36181nT> waiterNextUpdater, AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, C36181nT> waitersUpdater, AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, C36141nP> listenersUpdater, AtomicReferenceFieldUpdater<? super AbstractC35701mh<?>, Object> valueUpdater) {
        this.A03 = waiterThreadUpdater;
        this.A02 = waiterNextUpdater;
        this.A04 = waitersUpdater;
        this.A00 = listenersUpdater;
        this.A01 = valueUpdater;
    }
}
