package X;

import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31721fd extends C31741ff implements InterfaceC32451gr, InterfaceC17360qe {
    public AbstractC31711fc A00;

    public final AbstractC31711fc A05() {
        AbstractC31711fc abstractC31711fc = this.A00;
        if (abstractC31711fc != null) {
            return abstractC31711fc;
        }
        C12060fs.A0a("job");
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r4v3, types: [X.2RN] */
    public void A06(Throwable th) {
        InterfaceC17170qF interfaceC17170qF;
        Object arrayList;
        if (this instanceof C17560r1) {
            interfaceC17170qF = ((C17560r1) this).A00;
            arrayList = C2RN.A00;
        } else {
            if (this instanceof C31771fi) {
                C31771fi c31771fi = (C31771fi) this;
                AbstractC31711fc abstractC31711fc = c31771fi.A03;
                C31731fe c31731fe = c31771fi.A02;
                C31691fa c31691fa = c31771fi.A01;
                Object obj = c31771fi.A00;
                C31691fa c31691faA05 = AbstractC31711fc.A05(c31691fa);
                if (c31691faA05 == null || !AbstractC31711fc.A0A(obj, c31691faA05, c31731fe, abstractC31711fc)) {
                    c31731fe.A00.A04(new C31941g0(2), 2);
                    C31691fa c31691faA052 = AbstractC31711fc.A05(c31691fa);
                    if (c31691faA052 == null || !AbstractC31711fc.A0A(obj, c31691faA052, c31731fe, abstractC31711fc)) {
                        abstractC31711fc.A0H(AbstractC31711fc.A02(obj, c31731fe, abstractC31711fc));
                        return;
                    }
                    return;
                }
                return;
            }
            if (this instanceof C31791fk) {
                C31791fk c31791fk = (C31791fk) this;
                if (C31791fk.A01.compareAndSet(c31791fk, 0, 1)) {
                    c31791fk.A00.ABE(th);
                    return;
                }
                return;
            }
            C31471f7 c31471f7 = (C31471f7) this;
            if (th != null) {
                InterfaceC30651db<List<? extends T>> interfaceC30651db = c31471f7.A01;
                if (interfaceC30651db.ANa(th) != null) {
                    interfaceC30651db.A2j();
                    C31481f8 c31481f8 = (C31481f8) C31471f7.A03.get(c31471f7);
                    if (c31481f8 != null) {
                        c31481f8.A00();
                        return;
                    }
                    return;
                }
                return;
            }
            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = C31461f6.A01;
            C31461f6<T> c31461f6 = c31471f7.A02;
            if (atomicIntegerFieldUpdater.decrementAndGet(c31461f6) != 0) {
                return;
            }
            interfaceC17170qF = c31471f7.A01;
            Object[] objArr = c31461f6.A00;
            arrayList = new ArrayList(objArr.length);
            for (Object obj2 : objArr) {
                arrayList.add(((AbstractC31711fc) obj2).A0C());
            }
        }
        interfaceC17170qF.AKw(arrayList);
    }

    public boolean A07() {
        return ((this instanceof C31841fp) || (this instanceof C17560r1) || (this instanceof C31681fZ) || (this instanceof C31771fi) || !(this instanceof C31791fk)) ? false : true;
    }

    @Override // X.InterfaceC32451gr
    public final C32551h1 A80() {
        return null;
    }

    @Override // X.InterfaceC17360qe
    public final void dispose() {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        Object obj;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2;
        Object obj2;
        C31741ff c31741ff;
        Object c31861fr;
        AbstractC31711fc abstractC31711fcA05 = A05();
        do {
            atomicReferenceFieldUpdater = AbstractC31711fc.A01;
            obj = atomicReferenceFieldUpdater.get(abstractC31711fcA05);
            if (!(obj instanceof AbstractC31721fd)) {
                if (!(obj instanceof InterfaceC32451gr) || ((InterfaceC32451gr) obj).A80() == null) {
                    return;
                }
                do {
                    atomicReferenceFieldUpdater2 = C31741ff.A00;
                    obj2 = atomicReferenceFieldUpdater2.get(this);
                    if ((obj2 instanceof C31861fr) || obj2 == this) {
                        return;
                    }
                    C12060fs.A0Y(obj2, "null cannot be cast to non-null type kotlinx.coroutines.internal.LockFreeLinkedListNode");
                    c31741ff = (C31741ff) obj2;
                    AtomicReferenceFieldUpdater atomicReferenceFieldUpdater3 = C31741ff.A02;
                    c31861fr = atomicReferenceFieldUpdater3.get(c31741ff);
                    if (c31861fr == null) {
                        c31861fr = new C31861fr(c31741ff);
                        atomicReferenceFieldUpdater3.set(c31741ff, c31861fr);
                    }
                } while (!AbstractC31961g2.A00(this, obj2, c31861fr, atomicReferenceFieldUpdater2));
                C31741ff.A00(c31741ff);
                return;
            }
            if (obj != this) {
                return;
            }
        } while (!AbstractC31961g2.A00(abstractC31711fcA05, obj, AbstractC31801fl.A00, atomicReferenceFieldUpdater));
    }

    @Override // X.InterfaceC32451gr
    public final boolean isActive() {
        return true;
    }

    @Override // X.C31741ff
    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1D(sbA0l, this);
        sbA0l.append('@');
        AnonymousClass002.A1C(sbA0l, this);
        sbA0l.append("[job@");
        AnonymousClass002.A1C(sbA0l, A05());
        return AnonymousClass002.A0p(sbA0l);
    }
}
