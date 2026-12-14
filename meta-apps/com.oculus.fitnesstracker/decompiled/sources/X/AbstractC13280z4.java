package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0z4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13280z4 extends AbstractRunnableC13640ze {
    public static final String __redex_internal_original_name = "DispatchedTask";
    public int A00;

    @Override // java.lang.Runnable
    public final void run() {
        Object c0wV;
        Object obj;
        try {
            boolean z = this instanceof C13260z2;
            C13260z2 c13260z2 = (C13260z2) (z ? (C13260z2) this : ((C13250z1) this).A01);
            InterfaceC12550xa interfaceC12550xa = c13260z2.A02;
            Object obj2 = c13260z2.A01;
            InterfaceC12520xX context = interfaceC12550xa.getContext();
            Object A00 = C12890yH.A00(obj2, context);
            th = null;
            if (A00 != C12890yH.A01) {
                C0xS.A01(interfaceC12550xa, context);
            }
            try {
                InterfaceC12520xX context2 = interfaceC12550xa.getContext();
                if (z) {
                    C13260z2 c13260z22 = (C13260z2) this;
                    obj = c13260z22.A00;
                    c13260z22.A00 = C13270z3.A01;
                } else {
                    obj = ((C13250z1) this)._state;
                }
                Throwable A09 = A09(obj);
                if (A09 == null) {
                    int i = this.A00;
                    if (i != 1) {
                        if (i == 2) {
                        }
                        if ((this instanceof C13250z1) && (obj instanceof C07960jQ)) {
                            obj = ((C07960jQ) obj).A01;
                        }
                        interfaceC12550xa.resumeWith(obj);
                    }
                    InterfaceC13150yn interfaceC13150yn = (InterfaceC13150yn) context2.A2b(InterfaceC13150yn.A00);
                    if (interfaceC13150yn != null && !interfaceC13150yn.A4b()) {
                        CancellationException A2g = interfaceC13150yn.A2g();
                        A07(A2g, obj);
                        C0U5.A04(A2g, 0);
                        C0wV.A00(A2g, interfaceC12550xa);
                    }
                    if (this instanceof C13250z1) {
                        obj = ((C07960jQ) obj).A01;
                    }
                    interfaceC12550xa.resumeWith(obj);
                } else {
                    C0wV.A00(A09, interfaceC12550xa);
                }
                c0wV = C0UD.A00;
                C12890yH.A01(A00, context);
            } catch (Throwable th) {
                C12890yH.A01(A00, context);
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            try {
                c0wV = C0UD.A00;
            } catch (Throwable th3) {
                c0wV = new C0wV(th3);
            }
        }
        A08(th, c0wV instanceof C0wV ? ((C0wV) c0wV).exception : null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x002f, code lost:
    
        throw X.AnonymousClass000.A0G(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(java.lang.Throwable r14, java.lang.Object r15) {
        /*
            r13 = this;
            boolean r0 = r13 instanceof X.C13260z2
            if (r0 == 0) goto L10
            boolean r0 = r15 instanceof X.C07940jN
            if (r0 == 0) goto L65
            java.lang.String r1 = "invoke"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L10:
            r1 = r13
            X.0z1 r1 = (X.C13250z1) r1
        L13:
            java.lang.Object r8 = r1._state
            boolean r0 = r8 instanceof X.InterfaceC03720Tx
            if (r0 != 0) goto L62
            boolean r0 = r8 instanceof X.C12950yQ
            if (r0 != 0) goto L65
            boolean r0 = r8 instanceof X.C07960jQ
            r5 = r14
            if (r0 == 0) goto L50
            r2 = r8
            X.0jQ r2 = (X.C07960jQ) r2
            java.lang.Throwable r0 = r2.A02
            if (r0 == 0) goto L30
            java.lang.String r0 = "Must be called at most once"
        L2b:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L30:
            java.lang.Object r3 = r2.A01
            X.0uE r7 = r2.A04
            X.0Fh r6 = r2.A03
            java.lang.Object r4 = r2.A00
            X.0jQ r2 = new X.0jQ
            r2.<init>(r3, r4, r5, r6, r7)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C13250z1.A04
            boolean r0 = r0.compareAndSet(r1, r8, r2)
            if (r0 == 0) goto L13
            if (r7 == 0) goto L4a
            r1.A0D(r14, r7)
        L4a:
            if (r6 == 0) goto L65
            r1.A0C(r14, r6)
            return
        L50:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C13250z1.A04
            r9 = 0
            X.0jQ r7 = new X.0jQ
            r10 = r14
            r11 = r9
            r12 = r9
            r7.<init>(r8, r9, r10, r11, r12)
            boolean r0 = r0.compareAndSet(r1, r8, r7)
            if (r0 == 0) goto L13
            return
        L62:
            java.lang.String r0 = "Not completed"
            goto L2b
        L65:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13280z4.A07(java.lang.Throwable, java.lang.Object):void");
    }

    public final void A08(final Throwable th, Throwable th2) {
        if (th == null) {
            if (th2 == null) {
                return;
            } else {
                th = th2;
            }
        } else if (th2 != null) {
            C01600Fk.A00(th, th2);
        }
        StringBuilder A0h = AnonymousClass000.A0h("Fatal exception in coroutines machinery for ");
        A0h.append(this);
        final String A0P = AnonymousClass000.A0P(". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", A0h);
        C0wI.A00(new Error(A0P, th) { // from class: X.0zx
        }, (this instanceof C13260z2 ? (C13260z2) this : ((C13250z1) this).A01).getContext());
    }

    public Throwable A09(Object obj) {
        C12950yQ c12950yQ;
        if (!(obj instanceof C12950yQ) || (c12950yQ = (C12950yQ) obj) == null) {
            return null;
        }
        return c12950yQ.A00;
    }

    public AbstractC13280z4(int i) {
        this.A00 = i;
    }
}
