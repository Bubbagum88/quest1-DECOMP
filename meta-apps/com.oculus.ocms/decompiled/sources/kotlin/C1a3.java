package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1a3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1a3 extends C1a4 {
    public final AtomicReferenceFieldUpdater<AbstractC05831Zx, C1es> A00;
    public final AtomicReferenceFieldUpdater<AbstractC05831Zx, Object> A01;
    public final AtomicReferenceFieldUpdater<C06421dv, C06421dv> A02;
    public final AtomicReferenceFieldUpdater<C06421dv, Thread> A03;
    public final AtomicReferenceFieldUpdater<AbstractC05831Zx, C06421dv> A04;

    public C1a3(AtomicReferenceFieldUpdater<C06421dv, Thread> atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater<C06421dv, C06421dv> atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater<AbstractC05831Zx, C06421dv> atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater<AbstractC05831Zx, C1es> atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater<AbstractC05831Zx, Object> atomicReferenceFieldUpdater5) {
        this.A03 = atomicReferenceFieldUpdater;
        this.A02 = atomicReferenceFieldUpdater2;
        this.A04 = atomicReferenceFieldUpdater3;
        this.A00 = atomicReferenceFieldUpdater4;
        this.A01 = atomicReferenceFieldUpdater5;
    }
}
