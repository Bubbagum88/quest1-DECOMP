package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1mp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C35781mp {
    public final int A00;
    public final C2O3<Throwable, C2RN, InterfaceC31911fw, C2RN> A01;
    public volatile /* synthetic */ int _availablePermits$volatile;
    public volatile /* synthetic */ long deqIdx$volatile;
    public volatile /* synthetic */ long enqIdx$volatile;
    public volatile /* synthetic */ Object head$volatile;
    public volatile /* synthetic */ Object tail$volatile;
    public static final /* synthetic */ AtomicReferenceFieldUpdater A05 = AtomicReferenceFieldUpdater.newUpdater(C35781mp.class, Object.class, "head$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A03 = AtomicLongFieldUpdater.newUpdater(C35781mp.class, "deqIdx$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C35781mp.class, Object.class, "tail$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A04 = AtomicLongFieldUpdater.newUpdater(C35781mp.class, "enqIdx$volatile");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C35781mp.class, "_availablePermits$volatile");

    public C35781mp(int i) {
        this.A00 = i;
        C35881mz c35881mz = new C35881mz(null, 2, 0L);
        this.head$volatile = c35881mz;
        this.tail$volatile = c35881mz;
        this._availablePermits$volatile = i;
        this.A01 = new C12740hN(this, 2);
    }

    public static final boolean A00(InterfaceC36311ng interfaceC36311ng, C35781mp c35781mp) {
        Object objA00;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
        AbstractC35941n5 abstractC35941n5 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(c35781mp);
        long andIncrement = A04.getAndIncrement(c35781mp);
        C36051nG c36051nG = C36051nG.A00;
        long j = AbstractC36151nQ.A01;
        long j2 = andIncrement / j;
        loop0: while (true) {
            objA00 = AbstractC35871my.A00(c36051nG, abstractC35941n5, j2);
            if (objA00 == AbstractC35871my.A00) {
                break;
            }
            AbstractC35941n5 abstractC35941n5A00 = AbstractC36191nU.A00(objA00);
            while (true) {
                AbstractC35941n5 abstractC35941n52 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(c35781mp);
                if (abstractC35941n52.A00 >= abstractC35941n5A00.A00) {
                    break loop0;
                }
                if (abstractC35941n5A00.A08()) {
                    if (AbstractC31961g2.A00(c35781mp, abstractC35941n52, abstractC35941n5A00, atomicReferenceFieldUpdater)) {
                        if (abstractC35941n52.A07()) {
                            abstractC35941n52.A02();
                        }
                    } else if (abstractC35941n5A00.A07()) {
                        abstractC35941n5A00.A02();
                    }
                }
            }
        }
        C35881mz c35881mz = (C35881mz) AbstractC36191nU.A00(objA00);
        int i = (int) (andIncrement % j);
        AtomicReferenceArray atomicReferenceArray = c35881mz.A00;
        if (AbstractC36331ni.A00(null, interfaceC36311ng, atomicReferenceArray, i)) {
            interfaceC36311ng.ABN(c35881mz, i);
            return true;
        }
        if (!AbstractC36331ni.A00(AbstractC36151nQ.A04, AbstractC36151nQ.A05, atomicReferenceArray, i)) {
            return false;
        }
        if (!(interfaceC36311ng instanceof InterfaceC30651db)) {
            throw AnonymousClass003.A0Q(interfaceC36311ng, "unexpected: ");
        }
        C12060fs.A0Y(interfaceC36311ng, "null cannot be cast to non-null type kotlinx.coroutines.CancellableContinuation<kotlin.Unit>");
        ((InterfaceC30651db) interfaceC36311ng).AKu(C2RN.A00, c35781mp.A01);
        return true;
    }

    public final void A01() {
        int i;
        Object objA00;
        while (true) {
            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A02;
            int andIncrement = atomicIntegerFieldUpdater.getAndIncrement(this);
            int i2 = this.A00;
            if (andIncrement >= i2) {
                do {
                    i = atomicIntegerFieldUpdater.get(this);
                    if (i <= i2) {
                        break;
                    }
                } while (!atomicIntegerFieldUpdater.compareAndSet(this, i, i2));
                throw new IllegalStateException(AbstractC10410d4.A0C("The number of released permits cannot be greater than ", i2));
            }
            if (andIncrement >= 0) {
                return;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A05;
            AbstractC35941n5 abstractC35941n5 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(this);
            long andIncrement2 = A03.getAndIncrement(this);
            long j = AbstractC36151nQ.A01;
            long j2 = andIncrement2 / j;
            C36041nF c36041nF = C36041nF.A00;
            while (true) {
                objA00 = AbstractC35871my.A00(c36041nF, abstractC35941n5, j2);
                if (objA00 == AbstractC35871my.A00) {
                    break;
                }
                AbstractC35941n5 abstractC35941n5A00 = AbstractC36191nU.A00(objA00);
                while (true) {
                    AbstractC35941n5 abstractC35941n52 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(this);
                    if (abstractC35941n52.A00 >= abstractC35941n5A00.A00) {
                        break;
                    }
                    if (abstractC35941n5A00.A08()) {
                        if (AbstractC31961g2.A00(this, abstractC35941n52, abstractC35941n5A00, atomicReferenceFieldUpdater)) {
                            if (abstractC35941n52.A07()) {
                                abstractC35941n52.A02();
                            }
                        } else if (abstractC35941n5A00.A07()) {
                            abstractC35941n5A00.A02();
                        }
                    }
                }
            }
            C35881mz c35881mz = (C35881mz) AbstractC36191nU.A00(objA00);
            c35881mz.A01();
            if (((AbstractC35941n5) c35881mz).A00 <= j2) {
                int i3 = (int) (andIncrement2 % j);
                C31221ef c31221ef = AbstractC36151nQ.A04;
                AtomicReferenceArray atomicReferenceArray = c35881mz.A00;
                Object andSet = atomicReferenceArray.getAndSet(i3, c31221ef);
                if (andSet == null) {
                    int i4 = AbstractC36151nQ.A00;
                    for (int i5 = 0; i5 < i4; i5++) {
                        if (atomicReferenceArray.get(i3) == AbstractC36151nQ.A05) {
                            return;
                        }
                    }
                    if (!AbstractC36331ni.A00(c31221ef, AbstractC36151nQ.A02, atomicReferenceArray, i3)) {
                        return;
                    }
                } else if (andSet == AbstractC36151nQ.A03) {
                    continue;
                } else {
                    if (!(andSet instanceof InterfaceC30651db)) {
                        StringBuilder sb = new StringBuilder("unexpected: ");
                        sb.append(andSet);
                        throw new IllegalStateException(sb.toString());
                    }
                    InterfaceC30651db interfaceC30651db = (InterfaceC30651db) andSet;
                    if (interfaceC30651db.ANZ(C2RN.A00, null, this.A01) != null) {
                        interfaceC30651db.A2j();
                        return;
                    }
                }
            }
        }
    }

    public final void A02(InterfaceC30651db<? super C2RN> interfaceC30651db) {
        while (true) {
            int andDecrement = A02.getAndDecrement(this);
            if (andDecrement <= this.A00) {
                if (andDecrement > 0) {
                    interfaceC30651db.AKu(C2RN.A00, this.A01);
                    return;
                } else {
                    C12060fs.A0Y(interfaceC30651db, "null cannot be cast to non-null type kotlinx.coroutines.Waiter");
                    if (A00((InterfaceC36311ng) interfaceC30651db, this)) {
                        return;
                    }
                }
            }
        }
    }
}
