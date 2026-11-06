package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.2SX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2SX implements InterfaceC25241Hs, C2O3 {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C2SX(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.C2O3
    public final Object ABG(Object obj, Object obj2, Object obj3) {
        int i = this.$t;
        C33861jS c33861jS = (C33861jS) this.A00;
        Object obj4 = this.A01;
        if (i != 0) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C33861jS.A01;
            obj4 = ((C32041gC) obj4).A00;
            atomicReferenceFieldUpdater.set(c33861jS, obj4);
        } else {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = C33861jS.A01;
        }
        c33861jS.ANg(obj4);
        return C2RN.A00;
    }
}
