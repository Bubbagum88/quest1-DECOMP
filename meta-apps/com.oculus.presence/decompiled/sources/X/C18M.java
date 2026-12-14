package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.jvm.internal.PropertyReference0Impl;

/* renamed from: X.18M, reason: invalid class name */
/* loaded from: classes2.dex */
public class C18M {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C18M.class, Object.class, "_next");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C18M.class, Object.class, "_prev");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C18M.class, Object.class, "_removedRef");
    public volatile /* synthetic */ Object _next = this;
    public volatile /* synthetic */ Object _prev = this;
    public volatile /* synthetic */ Object _removedRef = null;

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0039, code lost:
    
        if (X.C18M.A00.compareAndSet(r4, r0, ((X.C022918r) r3).A00) == false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C18M A00(X.C18M r7) {
        /*
            r6 = 0
        L1:
            java.lang.Object r5 = r7._prev
            X.18M r5 = (X.C18M) r5
            r0 = r5
        L6:
            r4 = r6
        L7:
            java.lang.Object r3 = r0._next
            if (r3 != r7) goto L16
            if (r5 == r0) goto L47
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C18M.A01
            boolean r1 = r1.compareAndSet(r7, r5, r0)
            if (r1 != 0) goto L47
            goto L1
        L16:
            boolean r1 = r7.A06()
            if (r1 == 0) goto L1d
            return r6
        L1d:
            if (r3 == r6) goto L47
            boolean r1 = r3 instanceof X.AbstractC022418l
            if (r1 == 0) goto L29
            X.18l r3 = (X.AbstractC022418l) r3
            r3.A00(r0)
            goto L1
        L29:
            boolean r1 = r3 instanceof X.C022918r
            if (r1 == 0) goto L42
            if (r4 == 0) goto L3d
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r2 = X.C18M.A00
            X.18r r3 = (X.C022918r) r3
            X.18M r1 = r3.A00
            boolean r0 = r2.compareAndSet(r4, r0, r1)
            if (r0 == 0) goto L1
            r0 = r4
            goto L6
        L3d:
            java.lang.Object r0 = r0._prev
            X.18M r0 = (X.C18M) r0
            goto L7
        L42:
            X.18M r3 = (X.C18M) r3
            r4 = r0
            r0 = r3
            goto L7
        L47:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18M.A00(X.18M):X.18M");
    }

    public static final void A01(C18M c18m, C18M c18m2) {
        Object obj;
        do {
            obj = c18m2._prev;
            if (c18m.A02() != c18m2) {
                return;
            }
        } while (!A01.compareAndSet(c18m2, obj, c18m));
        if (c18m.A06()) {
            A00(c18m2);
        }
    }

    public final Object A02() {
        while (true) {
            Object obj = this._next;
            if (!(obj instanceof AbstractC022418l)) {
                return obj;
            }
            ((AbstractC022418l) obj).A00(this);
        }
    }

    public final boolean A06() {
        if (this instanceof AnonymousClass198) {
            return false;
        }
        return A02() instanceof C022918r;
    }

    public final C18M A03() {
        C022918r c022918r;
        Object A022 = A02();
        return (!(A022 instanceof C022918r) || (c022918r = (C022918r) A022) == null) ? (C18M) A022 : c022918r.A00;
    }

    public final C18M A04() {
        C18M A002 = A00(this);
        if (A002 == null) {
            Object obj = this._prev;
            while (true) {
                A002 = (C18M) obj;
                if (!A002.A06()) {
                    break;
                }
                obj = A002._prev;
            }
        }
        return A002;
    }

    public final C18M A05() {
        Object A022;
        C18M c18m;
        Object obj;
        do {
            A022 = A02();
            if (A022 instanceof C022918r) {
                return ((C022918r) A022).A00;
            }
            if (A022 == this) {
                return (C18M) A022;
            }
            c18m = (C18M) A022;
            obj = c18m._removedRef;
            if (obj == null) {
                obj = new C022918r(c18m);
                A02.lazySet(c18m, obj);
            }
        } while (!A00.compareAndSet(this, A022, obj));
        A00(c18m);
        return null;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(new PropertyReference0Impl(this) { // from class: X.19N
            @Override // kotlin.jvm.internal.PropertyReference0Impl, kotlin.reflect.KProperty0
            public final Object get() {
                return AnonymousClass001.A0t(this.receiver);
            }
        });
        A0z.append('@');
        return AnonymousClass000.A0k(C02000zV.A0r(this), A0z);
    }
}
