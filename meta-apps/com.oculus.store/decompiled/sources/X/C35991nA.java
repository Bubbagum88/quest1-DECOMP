package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1nA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35991nA extends AbstractC36091nK {
    public final AtomicReferenceFieldUpdater<AbstractC35711mi, C36241nZ> A00;
    public final AtomicReferenceFieldUpdater<AbstractC35711mi, Object> A01;
    public final AtomicReferenceFieldUpdater<C36171nS, C36171nS> A02;
    public final AtomicReferenceFieldUpdater<C36171nS, Thread> A03;
    public final AtomicReferenceFieldUpdater<AbstractC35711mi, C36171nS> A04;

    public C35991nA(AtomicReferenceFieldUpdater<C36171nS, Thread> atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater<C36171nS, C36171nS> atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater<AbstractC35711mi, C36171nS> atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater<AbstractC35711mi, C36241nZ> atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater<AbstractC35711mi, Object> atomicReferenceFieldUpdater5) {
        this.A03 = atomicReferenceFieldUpdater;
        this.A02 = atomicReferenceFieldUpdater2;
        this.A04 = atomicReferenceFieldUpdater3;
        this.A00 = atomicReferenceFieldUpdater4;
        this.A01 = atomicReferenceFieldUpdater5;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mi<*>;LX/1nZ;LX/1nZ;)Z */
    @Override // X.AbstractC36091nK
    public final boolean A00(C36241nZ c36241nZ, C36241nZ c36241nZ2, AbstractC35711mi abstractC35711mi) {
        return AbstractC31961g2.A00(abstractC35711mi, c36241nZ, c36241nZ2, this.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mi<*>;LX/1nS;LX/1nS;)Z */
    @Override // X.AbstractC36091nK
    public final boolean A01(C36171nS c36171nS, C36171nS c36171nS2, AbstractC35711mi abstractC35711mi) {
        return AbstractC31961g2.A00(abstractC35711mi, c36171nS, c36171nS2, this.A04);
    }

    @Override // X.AbstractC36091nK
    public final boolean A02(AbstractC35711mi<?> abstractC35711mi, Object obj, Object obj2) {
        return AbstractC31961g2.A00(abstractC35711mi, obj, obj2, this.A01);
    }
}
