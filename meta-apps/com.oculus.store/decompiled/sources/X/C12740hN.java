package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0hN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12740hN implements InterfaceC25241Hs, C2O3 {
    public final int $t;
    public final Object A00;

    public C12740hN(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C2O3
    public final Object ABG(Object obj, Object obj2, Object obj3) {
        int i = this.$t;
        Object obj4 = this.A00;
        switch (i) {
            case 0:
                String str = C31991g5.__redex_internal_original_name;
                ((C2O1) obj4).ABE(obj);
                break;
            case 1:
                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C33861jS.A01;
                return new C2SX(obj2, 0, obj4);
            default:
                AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = C35781mp.A02;
                ((C35781mp) obj4).A01();
                break;
        }
        return C2RN.A00;
    }
}
