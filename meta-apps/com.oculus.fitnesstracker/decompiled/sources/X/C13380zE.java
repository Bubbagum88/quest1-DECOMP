package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0zE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13380zE {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C13380zE.class, Object.class, "_next");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C13380zE.class, Object.class, "_prev");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C13380zE.class, Object.class, "_removedRef");
    public volatile /* synthetic */ Object _next = this;
    public volatile /* synthetic */ Object _prev = this;
    public volatile /* synthetic */ Object _removedRef = null;

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0039, code lost:
    
        if (X.C13380zE.A00.compareAndSet(r4, r0, ((X.C13550zV) r3).A00) == false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C13380zE A00() {
        /*
            r7 = this;
            r6 = 0
        L1:
            java.lang.Object r5 = r7._prev
            X.0zE r5 = (X.C13380zE) r5
            r0 = r5
        L6:
            r4 = r6
        L7:
            java.lang.Object r3 = r0._next
            if (r3 != r7) goto L16
            if (r5 == r0) goto L47
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C13380zE.A01
            boolean r1 = r1.compareAndSet(r7, r5, r0)
            if (r1 != 0) goto L47
            goto L1
        L16:
            boolean r1 = r7.A08()
            if (r1 == 0) goto L1d
            return r6
        L1d:
            if (r3 == r6) goto L47
            boolean r1 = r3 instanceof X.AbstractC07920jE
            if (r1 == 0) goto L29
            X.0jE r3 = (X.AbstractC07920jE) r3
            r3.A00(r0)
            goto L1
        L29:
            boolean r1 = r3 instanceof X.C13550zV
            if (r1 == 0) goto L42
            if (r4 == 0) goto L3d
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r2 = X.C13380zE.A00
            X.0zV r3 = (X.C13550zV) r3
            X.0zE r1 = r3.A00
            boolean r0 = r2.compareAndSet(r4, r0, r1)
            if (r0 == 0) goto L1
            r0 = r4
            goto L6
        L3d:
            java.lang.Object r0 = r0._prev
            X.0zE r0 = (X.C13380zE) r0
            goto L7
        L42:
            X.0zE r3 = (X.C13380zE) r3
            r4 = r0
            r0 = r3
            goto L7
        L47:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13380zE.A00():X.0zE");
    }

    public final void A07() {
        C13380zE c13380zE = this;
        while (true) {
            Object A03 = c13380zE.A03();
            if (!(A03 instanceof C13550zV)) {
                c13380zE.A00();
                return;
            }
            c13380zE = ((C13550zV) A03).A00;
        }
    }

    public static final void A01(C13380zE c13380zE, C13380zE c13380zE2) {
        Object obj;
        do {
            obj = c13380zE2._prev;
            if (c13380zE.A03() != c13380zE2) {
                return;
            }
        } while (!A01.compareAndSet(c13380zE2, obj, c13380zE));
        if (c13380zE.A08()) {
            c13380zE2.A00();
        }
    }

    public final int A02(AbstractC13600za abstractC13600za, C13380zE c13380zE, C13380zE c13380zE2) {
        A01.lazySet(c13380zE, this);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        atomicReferenceFieldUpdater.lazySet(c13380zE, c13380zE2);
        abstractC13600za.A00 = c13380zE2;
        if (atomicReferenceFieldUpdater.compareAndSet(this, c13380zE2, abstractC13600za)) {
            return abstractC13600za.A00(this) == null ? 1 : 2;
        }
        return 0;
    }

    public final Object A03() {
        while (true) {
            Object obj = this._next;
            if (!(obj instanceof AbstractC07920jE)) {
                return obj;
            }
            ((AbstractC07920jE) obj).A00(this);
        }
    }

    public final boolean A08() {
        if (this instanceof C13620zc) {
            return false;
        }
        return A03() instanceof C13550zV;
    }

    public final boolean A09() {
        if (this instanceof C13620zc) {
            throw AnonymousClass000.A0G("head cannot be removed");
        }
        return AnonymousClass000.A1U(A06());
    }

    public final boolean A0A(C13380zE c13380zE, C13380zE c13380zE2) {
        A01.lazySet(c13380zE, this);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        atomicReferenceFieldUpdater.lazySet(c13380zE, c13380zE2);
        if (!atomicReferenceFieldUpdater.compareAndSet(this, c13380zE2, c13380zE)) {
            return false;
        }
        A01(c13380zE, c13380zE2);
        return true;
    }

    public final C13380zE A04() {
        C13550zV c13550zV;
        Object A03 = A03();
        return (!(A03 instanceof C13550zV) || (c13550zV = (C13550zV) A03) == null) ? (C13380zE) A03 : c13550zV.A00;
    }

    public final C13380zE A05() {
        C13380zE A002 = A00();
        if (A002 == null) {
            Object obj = this._prev;
            while (true) {
                A002 = (C13380zE) obj;
                if (!A002.A08()) {
                    break;
                }
                obj = A002._prev;
            }
        }
        return A002;
    }

    public final C13380zE A06() {
        Object A03;
        C13380zE c13380zE;
        Object obj;
        do {
            A03 = A03();
            if (A03 instanceof C13550zV) {
                return ((C13550zV) A03).A00;
            }
            if (A03 == this) {
                return (C13380zE) A03;
            }
            c13380zE = (C13380zE) A03;
            obj = c13380zE._removedRef;
            if (obj == null) {
                obj = new C13550zV(c13380zE);
                A02.lazySet(c13380zE, obj);
            }
        } while (!A00.compareAndSet(this, A03, obj));
        c13380zE.A00();
        return null;
    }

    public String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(new AnonymousClass040(this) { // from class: X.0zh
            {
                Class<C13440zK> cls = C13440zK.class;
            }

            @Override // X.AnonymousClass040, X.C07F
            public final Object A05() {
                return AnonymousClass000.A0J(this.receiver);
            }
        });
        A0e.append('@');
        return AnonymousClass000.A0P(C06910gm.A0i(this), A0e);
    }
}
