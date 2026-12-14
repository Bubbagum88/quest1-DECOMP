package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0gD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06240gD {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C06240gD.class, Object.class, "_next");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C06240gD.class, Object.class, "_prev");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C06240gD.class, Object.class, "_removedRef");
    public volatile /* synthetic */ Object _next = this;
    public volatile /* synthetic */ Object _prev = this;
    public volatile /* synthetic */ Object _removedRef = null;

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0039, code lost:
    
        if (X.C06240gD.A00.compareAndSet(r4, r0, ((X.C0hU) r3).A00) == false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C06240gD A00() {
        /*
            r7 = this;
            r6 = 0
        L1:
            java.lang.Object r5 = r7._prev
            X.0gD r5 = (X.C06240gD) r5
            r0 = r5
        L6:
            r4 = r6
        L7:
            java.lang.Object r3 = r0._next
            if (r3 != r7) goto L16
            if (r5 == r0) goto L47
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C06240gD.A01
            boolean r1 = r1.compareAndSet(r7, r5, r0)
            if (r1 != 0) goto L47
            goto L1
        L16:
            boolean r1 = r7.A07()
            if (r1 == 0) goto L1d
            return r6
        L1d:
            if (r3 == r6) goto L47
            boolean r1 = r3 instanceof X.C0hE
            if (r1 == 0) goto L29
            X.0hE r3 = (X.C0hE) r3
            r3.A00(r0)
            goto L1
        L29:
            boolean r1 = r3 instanceof X.C0hU
            if (r1 == 0) goto L42
            if (r4 == 0) goto L3d
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r2 = X.C06240gD.A00
            X.0hU r3 = (X.C0hU) r3
            X.0gD r1 = r3.A00
            boolean r0 = r2.compareAndSet(r4, r0, r1)
            if (r0 == 0) goto L1
            r0 = r4
            goto L6
        L3d:
            java.lang.Object r0 = r0._prev
            X.0gD r0 = (X.C06240gD) r0
            goto L7
        L42:
            X.0gD r3 = (X.C06240gD) r3
            r4 = r0
            r0 = r3
            goto L7
        L47:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06240gD.A00():X.0gD");
    }

    public static final void A01(C06240gD c06240gD, C06240gD c06240gD2) {
        Object obj;
        do {
            obj = c06240gD2._prev;
            if (c06240gD.A02() != c06240gD2) {
                return;
            }
        } while (!A01.compareAndSet(c06240gD2, obj, c06240gD));
        if (c06240gD.A07()) {
            c06240gD2.A00();
        }
    }

    public final Object A02() {
        while (true) {
            Object obj = this._next;
            if (!(obj instanceof C0hE)) {
                return obj;
            }
            ((C0hE) obj).A00(this);
        }
    }

    public final boolean A07() {
        if (this instanceof C06890iM) {
            return false;
        }
        return A02() instanceof C0hU;
    }

    public final boolean A08() {
        if (this instanceof C06890iM) {
            throw C0S9.A0R("head cannot be removed");
        }
        return AnonymousClass000.A0m(A05());
    }

    public final boolean A09(C06240gD c06240gD, C06240gD c06240gD2) {
        A01.lazySet(c06240gD, this);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        atomicReferenceFieldUpdater.lazySet(c06240gD, c06240gD2);
        if (!atomicReferenceFieldUpdater.compareAndSet(this, c06240gD2, c06240gD)) {
            return false;
        }
        A01(c06240gD, c06240gD2);
        return true;
    }

    public final C06240gD A03() {
        C0hU c0hU;
        Object A022 = A02();
        return (!(A022 instanceof C0hU) || (c0hU = (C0hU) A022) == null) ? (C06240gD) A022 : c0hU.A00;
    }

    public final C06240gD A04() {
        C06240gD A002 = A00();
        if (A002 == null) {
            Object obj = this._prev;
            while (true) {
                A002 = (C06240gD) obj;
                if (!A002.A07()) {
                    break;
                }
                obj = A002._prev;
            }
        }
        return A002;
    }

    public final C06240gD A05() {
        Object A022;
        C06240gD c06240gD;
        Object obj;
        do {
            A022 = A02();
            if (A022 instanceof C0hU) {
                return ((C0hU) A022).A00;
            }
            if (A022 == this) {
                return (C06240gD) A022;
            }
            c06240gD = (C06240gD) A022;
            obj = c06240gD._removedRef;
            if (obj == null) {
                obj = new C0hU(c06240gD);
                A02.lazySet(c06240gD, obj);
            }
        } while (!A00.compareAndSet(this, A022, obj));
        c06240gD.A00();
        return null;
    }

    public final void A06() {
        while (true) {
            Object A022 = this.A02();
            if (!(A022 instanceof C0hU)) {
                this.A00();
                return;
            }
            this = ((C0hU) A022).A00;
        }
    }

    public String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(new C00L(this) { // from class: X.0nY
            {
                Class<C07570kU> cls = C07570kU.class;
            }
        });
        A0L.append('@');
        return AnonymousClass000.A0G(C0SA.A0O(this), A0L);
    }
}
