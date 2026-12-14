package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.jvm.internal.KtLambdaShape0S0200000;

/* renamed from: X.0g8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06190g8 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C06190g8.class, Object.class, "_state");
    public volatile /* synthetic */ Object _state = C0i8.A04;

    public final void A00(Object obj) {
        Object obj2;
        String str;
        while (true) {
            Object obj3 = this._state;
            if (!(obj3 instanceof C0i7)) {
                if (!(obj3 instanceof C0hE)) {
                    if (!(obj3 instanceof C0hG)) {
                        str = C02940Rv.A00("Illegal state ", obj3);
                        break;
                    }
                    if (obj != null && (obj2 = ((C0hG) obj3).A00) != obj) {
                        break;
                    }
                    C0hG c0hG = (C0hG) obj3;
                    while (true) {
                        C06240gD c06240gD = (C06240gD) c0hG.A02();
                        if (c06240gD == c0hG) {
                            C0h0 c0h0 = new C0h0(c0hG);
                            if (A00.compareAndSet(this, obj3, c0h0) && c0h0.A00(this) == null) {
                                return;
                            }
                        } else if (c06240gD.A08()) {
                            C0h2 c0h2 = (C0h2) ((C0hT) c06240gD);
                            if (C0hT.A01.compareAndSet(c0h2, 0, 1)) {
                                C07510kI c07510kI = c0h2.A00;
                                if (C07510kI.A01(C0EC.A00, new KtLambdaShape0S0200000(c0h2.A01, 3, c0h2), c07510kI) != null) {
                                    c0hG.A00 = C0i8.A00;
                                    C07510kI.A08(c07510kI, ((AbstractC07540kL) c07510kI).A00);
                                    return;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            ((C0hU) c06240gD.A02()).A00.A06();
                        }
                    }
                } else {
                    ((C0hE) obj3).A00(this);
                }
            } else {
                obj2 = ((C0i7) obj3).A00;
                if (obj != null) {
                    if (obj2 != obj) {
                        break;
                    }
                } else if (obj2 == C0i8.A01) {
                    str = "Mutex is not locked";
                    break;
                }
                if (A00.compareAndSet(this, obj3, C0i8.A04)) {
                    return;
                }
            }
        }
        StringBuilder A0N = AnonymousClass000.A0N("Mutex is locked by ");
        A0N.append(obj2);
        str = AnonymousClass000.A0D(obj, " but expected ", A0N);
        throw C0S9.A0R(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0012, code lost:
    
        r1.append(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0019, code lost:
    
        return X.AnonymousClass000.A0J(r1, ']');
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r4 = this;
        L0:
            java.lang.Object r3 = r4._state
            boolean r0 = r3 instanceof X.C0i7
            r2 = 93
            java.lang.String r1 = "Mutex["
            if (r0 == 0) goto L1a
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r1)
            X.0i7 r3 = (X.C0i7) r3
            java.lang.Object r0 = r3.A00
        L12:
            r1.append(r0)
            java.lang.String r0 = X.AnonymousClass000.A0J(r1, r2)
            return r0
        L1a:
            boolean r0 = r3 instanceof X.C0hE
            if (r0 == 0) goto L24
            X.0hE r3 = (X.C0hE) r3
            r3.A00(r4)
            goto L0
        L24:
            boolean r0 = r3 instanceof X.C0hG
            if (r0 == 0) goto L31
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r1)
            X.0hG r3 = (X.C0hG) r3
            java.lang.Object r0 = r3.A00
            goto L12
        L31:
            java.lang.String r0 = "Illegal state "
            java.lang.String r0 = X.C02940Rv.A00(r0, r3)
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06190g8.toString():java.lang.String");
    }
}
