package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.28J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C28J extends C28L {
    public final AtomicReferenceFieldUpdater<AbstractC099626t, C103229t> A00;
    public final AtomicReferenceFieldUpdater<AbstractC099626t, Object> A01;
    public final AtomicReferenceFieldUpdater<C28t, C28t> A02;
    public final AtomicReferenceFieldUpdater<C28t, Thread> A03;
    public final AtomicReferenceFieldUpdater<AbstractC099626t, C28t> A04;

    public C28J(AtomicReferenceFieldUpdater<C28t, Thread> atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater<C28t, C28t> atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater<AbstractC099626t, C28t> atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater<AbstractC099626t, C103229t> atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater<AbstractC099626t, Object> atomicReferenceFieldUpdater5) {
        this.A03 = atomicReferenceFieldUpdater;
        this.A02 = atomicReferenceFieldUpdater2;
        this.A04 = atomicReferenceFieldUpdater3;
        this.A00 = atomicReferenceFieldUpdater4;
        this.A01 = atomicReferenceFieldUpdater5;
    }
}
