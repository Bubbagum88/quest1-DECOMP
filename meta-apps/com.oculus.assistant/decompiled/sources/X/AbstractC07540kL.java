package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0kL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07540kL extends AbstractRunnableC08150lj {
    public static final String __redex_internal_original_name = "DispatchedTask";
    public int A00;

    /* JADX WARN: Code restructure failed: missing block: B:39:0x002e, code lost:
    
        throw X.C0S9.A0R(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A09(java.lang.Object r13, java.lang.Throwable r14) {
        /*
            r12 = this;
            boolean r0 = r12 instanceof X.C07520kJ
            if (r0 == 0) goto L10
            boolean r0 = r13 instanceof X.C0kn
            if (r0 == 0) goto L64
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            X.0kI r12 = (X.C07510kI) r12
        L12:
            java.lang.Object r7 = r12._state
            boolean r0 = r7 instanceof X.C0EU
            if (r0 != 0) goto L61
            boolean r0 = r7 instanceof X.C0k7
            if (r0 != 0) goto L64
            boolean r0 = r7 instanceof X.C07580kX
            r4 = r14
            if (r0 == 0) goto L4f
            r1 = r7
            X.0kX r1 = (X.C07580kX) r1
            java.lang.Throwable r0 = r1.A02
            if (r0 == 0) goto L2f
            java.lang.String r0 = "Must be called at most once"
        L2a:
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        L2f:
            java.lang.Object r2 = r1.A01
            X.0mE r6 = r1.A04
            X.08g r5 = r1.A03
            java.lang.Object r3 = r1.A00
            X.0kX r1 = new X.0kX
            r1.<init>(r2, r3, r4, r5, r6)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C07510kI.A04
            boolean r0 = r0.compareAndSet(r12, r7, r1)
            if (r0 == 0) goto L12
            if (r6 == 0) goto L49
            r12.A0H(r14, r6)
        L49:
            if (r5 == 0) goto L64
            r12.A0G(r14, r5)
            return
        L4f:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C07510kI.A04
            r8 = 0
            X.0kX r6 = new X.0kX
            r9 = r14
            r10 = r8
            r11 = r8
            r6.<init>(r7, r8, r9, r10, r11)
            boolean r0 = r0.compareAndSet(r12, r7, r6)
            if (r0 == 0) goto L12
            return
        L61:
            java.lang.String r0 = "Not completed"
            goto L2a
        L64:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC07540kL.A09(java.lang.Object, java.lang.Throwable):void");
    }

    public final void A0A(final Throwable th, Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            C0AD.A00(th, th2);
        }
        final String A0G = AnonymousClass000.A0G(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", AnonymousClass000.A0M(this, "Fatal exception in coroutines machinery for "));
        C0l8.A00(new Error(A0G, th) { // from class: X.0mG
        }, (this instanceof C07520kJ ? (C07520kJ) this : ((C07510kI) this).A01).getContext());
    }

    public Throwable A0B(Object obj) {
        C0k7 c0k7;
        if (!(obj instanceof C0k7) || (c0k7 = (C0k7) obj) == null) {
            return null;
        }
        return c0k7.A00;
    }

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        Object c0ap;
        Object obj;
        C0hF A00;
        try {
            boolean z = this instanceof C07520kJ;
            C07520kJ c07520kJ = (C07520kJ) (z ? (C07520kJ) this : ((C07510kI) this).A01);
            C0Gs c0Gs = c07520kJ.A02;
            Object obj2 = c07520kJ.A01;
            C0Iu context = c0Gs.getContext();
            Object A002 = C0k5.A00(obj2, context);
            th = null;
            C06060fl A02 = A002 != C0k5.A01 ? C06040fj.A02(A002, c0Gs, context) : null;
            try {
                C0Iu context2 = c0Gs.getContext();
                if (z) {
                    C07520kJ c07520kJ2 = (C07520kJ) this;
                    obj = c07520kJ2.A00;
                    c07520kJ2.A00 = C07530kK.A01;
                } else {
                    obj = ((C07510kI) this)._state;
                }
                Throwable A0B = A0B(obj);
                if (A0B == null) {
                    int i = this.A00;
                    if ((i != 1 && i != 2) || (A00 = C0hF.A00(context2)) == null || A00.A3h()) {
                        if ((this instanceof C07510kI) && (obj instanceof C07580kX)) {
                            obj = ((C07580kX) obj).A01;
                        }
                        c0Gs.resumeWith(obj);
                    } else {
                        CancellationException A2H = A00.A2H();
                        A09(obj, A2H);
                        C02940Rv.A07(A2H, 0);
                        C0S9.A1L(A2H, c0Gs);
                    }
                } else {
                    C0S9.A1L(A0B, c0Gs);
                }
                c0ap = C0EC.A00;
                if (A02 == null || A02.A0H()) {
                    C0k5.A01(A002, context);
                }
            } catch (Throwable th) {
                if (A02 == null || A02.A0H()) {
                    C0k5.A01(A002, context);
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            try {
                c0ap = C0EC.A00;
            } catch (Throwable th3) {
                c0ap = new C0AP(th3);
            }
        }
        A0A(th, C0AQ.A00(c0ap));
    }

    public AbstractC07540kL(int i) {
        this.A00 = i;
    }
}
