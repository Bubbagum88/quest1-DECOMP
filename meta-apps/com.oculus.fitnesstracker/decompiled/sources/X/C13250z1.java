package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0z1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13250z1 extends AbstractC13280z4 implements InterfaceC12550xa, InterfaceC12580xd {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C13250z1.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C13250z1.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";
    public InterfaceC13830zy A00;
    public final InterfaceC12550xa A01;
    public final InterfaceC12520xX A02;
    public volatile /* synthetic */ int _decision;
    public volatile /* synthetic */ Object _state;

    public static final Object A00(Object obj, InterfaceC03720Tx interfaceC03720Tx, int i) {
        if ((obj instanceof C12950yQ) || !((i == 1 || i == 2) && (interfaceC03720Tx instanceof AbstractC11950uE) && !(interfaceC03720Tx instanceof AbstractC11960uF))) {
            return obj;
        }
        return new C07960jQ(obj, null, null, null, interfaceC03720Tx instanceof AbstractC11950uE ? (AbstractC11950uE) interfaceC03720Tx : null);
    }

    private final void A01() {
        C13260z2 c13260z2;
        C12940yP c12940yP;
        InterfaceC12550xa interfaceC12550xa = this.A01;
        if (!(interfaceC12550xa instanceof C13260z2) || (c13260z2 = (C13260z2) interfaceC12550xa) == null) {
            return;
        }
        do {
            Object obj = c13260z2._reusableCancellableContinuation;
            c12940yP = C13270z3.A00;
            if (obj != c12940yP) {
                if (!(obj instanceof Throwable)) {
                    throw AnonymousClass000.A0G(C0U5.A00("Inconsistent state ", obj));
                }
                if (!C13260z2.A04.compareAndSet(c13260z2, obj, null)) {
                    throw AnonymousClass000.A0E("Failed requirement.");
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0B();
                    A04(th, this);
                    return;
                }
                return;
            }
        } while (!C13260z2.A04.compareAndSet(c13260z2, c12940yP, this));
    }

    public static final void A02(Object obj, C13250z1 c13250z1, int i) {
        Object obj2;
        do {
            obj2 = c13250z1._state;
            if (!(obj2 instanceof InterfaceC03720Tx)) {
                if (obj2 instanceof C12960yR) {
                    if (C12960yR.A00.compareAndSet((C12950yQ) obj2, 0, 1)) {
                        return;
                    }
                }
                throw AnonymousClass000.A0G(C0U5.A00("Already resumed, but proposed with update ", obj));
            }
        } while (!A04.compareAndSet(c13250z1, obj2, A00(obj, (InterfaceC03720Tx) obj2, i)));
        A05(c13250z1);
        A06(c13250z1, i);
    }

    public static final void A04(Throwable th, C13250z1 c13250z1) {
        Object obj;
        boolean z;
        AbstractC11950uE abstractC11950uE;
        do {
            obj = c13250z1._state;
            if (!(obj instanceof InterfaceC03720Tx)) {
                return;
            } else {
                z = obj instanceof AbstractC11950uE;
            }
        } while (!A04.compareAndSet(c13250z1, obj, new C12960yR(th, c13250z1, z)));
        if (z && (abstractC11950uE = (AbstractC11950uE) obj) != null) {
            c13250z1.A0D(th, abstractC11950uE);
        }
        A05(c13250z1);
        A06(c13250z1, ((AbstractC13280z4) c13250z1).A00);
    }

    public static final void A05(C13250z1 c13250z1) {
        if (((AbstractC13280z4) c13250z1).A00 != 2 || ((C13260z2) c13250z1.A01)._reusableCancellableContinuation == null) {
            c13250z1.A0B();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A06(C13250z1 c13250z1, int i) {
        do {
            int i2 = c13250z1._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw AnonymousClass000.A0G("Already resumed");
                }
                InterfaceC12550xa interfaceC12550xa = c13250z1.A01;
                if (interfaceC12550xa instanceof C13260z2) {
                    boolean z = true;
                    if (i != 1 && i != 2) {
                        z = false;
                    }
                    int i3 = ((AbstractC13280z4) c13250z1).A00;
                    boolean z2 = true;
                    if (i3 != 1 && i3 != 2) {
                        z2 = false;
                    }
                    if (z == z2) {
                        C13260z2 c13260z2 = (C13260z2) interfaceC12550xa;
                        AbstractC12810y6 abstractC12810y6 = c13260z2.A03;
                        InterfaceC12520xX context = interfaceC12550xa.getContext();
                        if (abstractC12810y6.A03()) {
                            abstractC12810y6.A02(c13250z1, context);
                            return;
                        }
                        AbstractC13460zM A00 = AnonymousClass100.A00();
                        long j = A00.A00;
                        if (j >= 4294967296L) {
                            A00.A06(c13250z1);
                            return;
                        }
                        A00.A00 = j + 4294967296L;
                        try {
                            Object obj = c13250z1._state;
                            Throwable A09 = c13250z1.A09(obj);
                            if (A09 != null) {
                                obj = new C0wV(A09);
                            } else if (obj instanceof C07960jQ) {
                                obj = ((C07960jQ) obj).A01;
                            }
                            InterfaceC12550xa interfaceC12550xa2 = c13260z2.A02;
                            Object obj2 = c13260z2.A01;
                            InterfaceC12520xX context2 = interfaceC12550xa2.getContext();
                            Object A002 = C12890yH.A00(obj2, context2);
                            if (A002 != C12890yH.A01) {
                                C0xS.A01(interfaceC12550xa2, context2);
                            }
                            try {
                                interfaceC12550xa2.resumeWith(obj);
                                while (A00.A07()) {
                                }
                            } finally {
                                C12890yH.A01(A002, context2);
                            }
                        } catch (Throwable th) {
                            try {
                                c13250z1.A08(th, null);
                            } finally {
                                A00.A04();
                            }
                        }
                        return;
                    }
                }
                Object obj3 = c13250z1._state;
                Throwable A092 = c13250z1.A09(obj3);
                if (A092 != null) {
                    obj3 = new C0wV(A092);
                } else if (obj3 instanceof C07960jQ) {
                    obj3 = ((C07960jQ) obj3).A01;
                }
                interfaceC12550xa.resumeWith(obj3);
                return;
            }
        } while (!A03.compareAndSet(c13250z1, 0, 2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((X.C13260z2) r5.A01)._reusableCancellableContinuation == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0A() {
        /*
            r5 = this;
            int r1 = r5.A00
            r0 = 2
            if (r1 != r0) goto Le
            X.0xa r0 = r5.A01
            X.0z2 r0 = (X.C13260z2) r0
            java.lang.Object r0 = r0._reusableCancellableContinuation
            r4 = 1
            if (r0 != 0) goto Lf
        Le:
            r4 = 0
        Lf:
            int r0 = r5._decision
            r1 = 0
            if (r0 == 0) goto L27
            r3 = 2
            if (r0 != r3) goto L7d
            if (r4 == 0) goto L1c
            r5.A01()
        L1c:
            java.lang.Object r2 = r5._state
            boolean r0 = r2 instanceof X.C12950yQ
            if (r0 == 0) goto L53
            X.0yQ r2 = (X.C12950yQ) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L27:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = X.C13250z1.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.0zy r0 = r5.A00
            if (r0 != 0) goto L4b
            X.0xX r1 = r5.A02
            X.0yo r0 = X.InterfaceC13150yn.A00
            X.0xZ r1 = r1.A2b(r0)
            X.0yn r1 = (X.InterfaceC13150yn) r1
            if (r1 == 0) goto L4b
            X.0z7 r0 = new X.0z7
            r0.<init>(r5)
            X.0zy r0 = r1.A4a(r0, r2, r2)
            r5.A00 = r0
        L4b:
            if (r4 == 0) goto L50
            r5.A01()
        L50:
            X.0wt r2 = X.EnumC12350wt.COROUTINE_SUSPENDED
            return r2
        L53:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L5a
            if (r1 != r3) goto L74
        L5a:
            X.0xX r1 = r5.A02
            X.0yo r0 = X.InterfaceC13150yn.A00
            X.0xZ r1 = r1.A2b(r0)
            X.0yn r1 = (X.InterfaceC13150yn) r1
            if (r1 == 0) goto L74
            boolean r0 = r1.A4b()
            if (r0 != 0) goto L74
            java.util.concurrent.CancellationException r0 = r1.A2g()
            r5.A07(r0, r2)
            throw r0
        L74:
            boolean r0 = r2 instanceof X.C07960jQ
            if (r0 == 0) goto L7c
            X.0jQ r2 = (X.C07960jQ) r2
            java.lang.Object r2 = r2.A01
        L7c:
            return r2
        L7d:
            java.lang.String r0 = "Already suspended"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13250z1.A0A():java.lang.Object");
    }

    public final void A0B() {
        InterfaceC13830zy interfaceC13830zy = this.A00;
        if (interfaceC13830zy != null) {
            interfaceC13830zy.A2B();
            this.A00 = C13760zr.A00;
        }
    }

    public final void A0E(InterfaceC01580Fh interfaceC01580Fh) {
        C07960jQ c07960jQ;
        boolean compareAndSet;
        InterfaceC01580Fh interfaceC01580Fh2 = interfaceC01580Fh;
        if (!(interfaceC01580Fh instanceof AbstractC11950uE)) {
            interfaceC01580Fh2 = new C11930uC(interfaceC01580Fh);
        }
        AbstractC11950uE abstractC11950uE = (AbstractC11950uE) interfaceC01580Fh2;
        do {
            Object obj = this._state;
            if (!(obj instanceof C13790zu)) {
                if (!(obj instanceof AbstractC11950uE)) {
                    if (obj instanceof C12950yQ) {
                        C12950yQ c12950yQ = (C12950yQ) obj;
                        if (C12950yQ.A01.compareAndSet(c12950yQ, 0, 1)) {
                            if (obj instanceof C12960yR) {
                                A03(c12950yQ.A00, interfaceC01580Fh);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof C07960jQ) {
                            C07960jQ c07960jQ2 = (C07960jQ) obj;
                            if (c07960jQ2.A04 == null) {
                                if (abstractC11950uE instanceof AbstractC11960uF) {
                                    return;
                                }
                                Throwable th = c07960jQ2.A02;
                                if (th != null) {
                                    A03(th, interfaceC01580Fh);
                                    return;
                                } else {
                                    c07960jQ = new C07960jQ(c07960jQ2.A01, c07960jQ2.A00, th, c07960jQ2.A03, abstractC11950uE);
                                }
                            }
                        } else if (abstractC11950uE instanceof AbstractC11960uF) {
                            return;
                        } else {
                            c07960jQ = new C07960jQ(obj, null, null, null, abstractC11950uE);
                        }
                        compareAndSet = A04.compareAndSet(this, obj, c07960jQ);
                    }
                }
                StringBuilder A0h = AnonymousClass000.A0h("It's prohibited to register multiple handlers, tried to register ");
                A0h.append(interfaceC01580Fh);
                throw AnonymousClass000.A0G(C06910gm.A0j(obj, ", already has ", A0h));
            }
            compareAndSet = A04.compareAndSet(this, obj, abstractC11950uE);
        } while (!compareAndSet);
    }

    @Override // X.InterfaceC12580xd
    public final InterfaceC12580xd getCallerFrame() {
        InterfaceC12550xa interfaceC12550xa = this.A01;
        if (interfaceC12550xa instanceof InterfaceC12580xd) {
            return (InterfaceC12580xd) interfaceC12550xa;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("CancellableContinuation");
        A0h.append('(');
        A0h.append(C13440zK.A00(this.A01));
        A0h.append("){");
        Object obj = this._state;
        A0h.append(obj instanceof InterfaceC03720Tx ? "Active" : obj instanceof C12960yR ? "Cancelled" : "Completed");
        A0h.append("}@");
        return AnonymousClass000.A0P(C06910gm.A0i(this), A0h);
    }

    public C13250z1(int i, InterfaceC12550xa interfaceC12550xa) {
        super(i);
        this.A01 = interfaceC12550xa;
        this.A02 = interfaceC12550xa.getContext();
        this._decision = 0;
        this._state = C13790zu.A00;
    }

    private final void A03(Throwable th, InterfaceC01580Fh interfaceC01580Fh) {
        try {
            interfaceC01580Fh.invoke(th);
        } catch (Throwable th2) {
            C0wI.A00(new C13730zo(C0U5.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // X.AbstractC13280z4
    public final Throwable A09(Object obj) {
        Throwable A09 = super.A09(obj);
        if (A09 == null) {
            return null;
        }
        return A09;
    }

    public final void A0C(Throwable th, InterfaceC01580Fh interfaceC01580Fh) {
        try {
            interfaceC01580Fh.invoke(th);
        } catch (Throwable th2) {
            C0wI.A00(new C13730zo(C0U5.A00("Exception in resume onCancellation handler for ", this), th2), this.A02);
        }
    }

    public final void A0D(Throwable th, AbstractC11950uE abstractC11950uE) {
        try {
            abstractC11950uE.A00(th);
        } catch (Throwable th2) {
            C0wI.A00(new C13730zo(C0U5.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return this.A02;
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        A02(C06910gm.A0e(obj, obj, obj), this, ((AbstractC13280z4) this).A00);
    }
}
