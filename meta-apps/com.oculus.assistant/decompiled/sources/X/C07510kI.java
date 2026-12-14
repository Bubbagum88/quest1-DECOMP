package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0kI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07510kI extends AbstractC07540kL implements C0Gs, C0KC {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C07510kI.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C07510kI.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";
    public InterfaceC09010oC A00;
    public final C0Gs A01;
    public final C0Iu A02;
    public volatile /* synthetic */ int _decision;
    public volatile /* synthetic */ Object _state;

    public static final Object A00(Object obj, InterfaceC010608g interfaceC010608g, C0EU c0eu, int i) {
        if ((obj instanceof C0k7) || (!(i == 1 || i == 2) || (interfaceC010608g == null && (!(c0eu instanceof AbstractC08430mE) || (c0eu instanceof AbstractC08470mI))))) {
            return obj;
        }
        return new C07580kX(obj, null, null, interfaceC010608g, c0eu instanceof AbstractC08430mE ? (AbstractC08430mE) c0eu : null);
    }

    public static final C08400mB A01(Object obj, InterfaceC010608g interfaceC010608g, C07510kI c07510kI) {
        Object obj2;
        do {
            obj2 = c07510kI._state;
            if (!(obj2 instanceof C0EU)) {
                return obj2 instanceof C07580kX ? null : null;
            }
        } while (!A04.compareAndSet(c07510kI, obj2, A00(obj, interfaceC010608g, (C0EU) obj2, ((AbstractC07540kL) c07510kI).A00)));
        A07(c07510kI);
        return C08510mb.A00;
    }

    private final void A02() {
        C07520kJ c07520kJ;
        C08400mB c08400mB;
        C0Gs c0Gs = this.A01;
        if (!(c0Gs instanceof C07520kJ) || (c07520kJ = (C07520kJ) c0Gs) == null) {
            return;
        }
        do {
            Object obj = c07520kJ._reusableCancellableContinuation;
            c08400mB = C07530kK.A00;
            if (obj != c08400mB) {
                if (!(obj instanceof Throwable)) {
                    throw C0S9.A0R(C02940Rv.A00("Inconsistent state ", obj));
                }
                if (!C07520kJ.A04.compareAndSet(c07520kJ, obj, null)) {
                    throw AnonymousClass000.A09("Failed requirement.".toString());
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0D();
                    A05(th, this);
                    return;
                }
                return;
            }
        } while (!C07520kJ.A04.compareAndSet(c07520kJ, c08400mB, this));
    }

    public static final void A03(Object obj, InterfaceC010608g interfaceC010608g, C07510kI c07510kI, int i) {
        Object obj2;
        do {
            obj2 = c07510kI._state;
            if (!(obj2 instanceof C0EU)) {
                if (obj2 instanceof C07600kZ) {
                    C0k7 c0k7 = (C0k7) obj2;
                    if (C07600kZ.A00.compareAndSet(c0k7, 0, 1)) {
                        if (interfaceC010608g != null) {
                            c07510kI.A0G(c0k7.A00, interfaceC010608g);
                            return;
                        }
                        return;
                    }
                }
                throw C0S9.A0R(C02940Rv.A00("Already resumed, but proposed with update ", obj));
            }
        } while (!A04.compareAndSet(c07510kI, obj2, A00(obj, interfaceC010608g, (C0EU) obj2, i)));
        A07(c07510kI);
        A08(c07510kI, i);
    }

    public static final void A05(Throwable th, C07510kI c07510kI) {
        Object obj;
        boolean z;
        AbstractC08430mE abstractC08430mE;
        do {
            obj = c07510kI._state;
            if (!(obj instanceof C0EU)) {
                return;
            } else {
                z = obj instanceof AbstractC08430mE;
            }
        } while (!A04.compareAndSet(c07510kI, obj, new C07600kZ(th, c07510kI, z)));
        if (z && (abstractC08430mE = (AbstractC08430mE) obj) != null) {
            c07510kI.A0H(th, abstractC08430mE);
        }
        A07(c07510kI);
        A08(c07510kI, ((AbstractC07540kL) c07510kI).A00);
    }

    public static final void A06(C0Gs c0Gs, AbstractC07540kL abstractC07540kL, boolean z) {
        Object obj;
        if (abstractC07540kL instanceof C07520kJ) {
            C07520kJ c07520kJ = (C07520kJ) abstractC07540kL;
            obj = c07520kJ.A00;
            c07520kJ.A00 = C07530kK.A01;
        } else {
            obj = ((C07510kI) abstractC07540kL)._state;
        }
        Throwable A0B = abstractC07540kL.A0B(obj);
        if (A0B != null) {
            obj = new C0AP(A0B);
        } else if ((abstractC07540kL instanceof C07510kI) && (obj instanceof C07580kX)) {
            obj = ((C07580kX) obj).A01;
        }
        if (!z) {
            c0Gs.resumeWith(obj);
            return;
        }
        C07520kJ c07520kJ2 = (C07520kJ) c0Gs;
        C0Gs c0Gs2 = c07520kJ2.A02;
        Object obj2 = c07520kJ2.A01;
        C0Iu context = c0Gs2.getContext();
        Object A00 = C0k5.A00(obj2, context);
        C06060fl A02 = A00 != C0k5.A01 ? C06040fj.A02(A00, c0Gs2, context) : null;
        try {
            c0Gs2.resumeWith(obj);
        } finally {
            if (A02 == null || A02.A0H()) {
                C0k5.A01(A00, context);
            }
        }
    }

    public static final void A07(C07510kI c07510kI) {
        if (((AbstractC07540kL) c07510kI).A00 != 2 || ((C07520kJ) c07510kI.A01)._reusableCancellableContinuation == null) {
            c07510kI.A0D();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A08(C07510kI c07510kI, int i) {
        do {
            int i2 = c07510kI._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw C0S9.A0R("Already resumed");
                }
                boolean z = true;
                C0Gs c0Gs = c07510kI.A01;
                if (i != 4) {
                    z = false;
                    if (c0Gs instanceof C07520kJ) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i3 = ((AbstractC07540kL) c07510kI).A00;
                        boolean z3 = true;
                        if (i3 != 1 && i3 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            AbstractC07560kS abstractC07560kS = ((C07520kJ) c0Gs).A03;
                            C0Iu context = c0Gs.getContext();
                            if (abstractC07560kS.A05()) {
                                abstractC07560kS.A03(c07510kI, context);
                                return;
                            }
                            C0kW A00 = C07780ks.A00();
                            long j = A00.A00;
                            if (j >= 4294967296L) {
                                A00.A08(c07510kI);
                                return;
                            }
                            A00.A00 = j + 4294967296L;
                            try {
                                A06(c0Gs, c07510kI, true);
                                do {
                                } while (A00.A0A());
                            } catch (Throwable th) {
                                try {
                                    c07510kI.A0A(th, null);
                                } finally {
                                    A00.A09(true);
                                }
                            }
                            return;
                        }
                    }
                }
                A06(c0Gs, c07510kI, z);
                return;
            }
        } while (!A03.compareAndSet(c07510kI, 0, 2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((X.C07520kJ) r5.A01)._reusableCancellableContinuation == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0C() {
        /*
            r5 = this;
            int r0 = r5.A00
            r4 = 2
            if (r0 != r4) goto Le
            X.0Gs r0 = r5.A01
            X.0kJ r0 = (X.C07520kJ) r0
            java.lang.Object r0 = r0._reusableCancellableContinuation
            r3 = 1
            if (r0 != 0) goto Lf
        Le:
            r3 = 0
        Lf:
            int r0 = r5._decision
            r1 = 0
            if (r0 == 0) goto L26
            if (r0 != r4) goto L78
            if (r3 == 0) goto L1b
            r5.A02()
        L1b:
            java.lang.Object r2 = r5._state
            boolean r0 = r2 instanceof X.C0k7
            if (r0 == 0) goto L52
            X.0k7 r2 = (X.C0k7) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L26:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = X.C07510kI.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.0oC r0 = r5.A00
            if (r0 != 0) goto L4a
            X.0Iu r1 = r5.A02
            X.0o0 r0 = X.C0hF.A00
            X.09S r1 = r1.A2C(r0)
            X.0hF r1 = (X.C0hF) r1
            if (r1 == 0) goto L4a
            X.0kQ r0 = new X.0kQ
            r0.<init>(r5)
            X.0oC r0 = r1.A3f(r0, r2, r2)
            r5.A00 = r0
        L4a:
            if (r3 == 0) goto L4f
            r5.A02()
        L4f:
            X.0JW r2 = X.C0JW.COROUTINE_SUSPENDED
            return r2
        L52:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L59
            if (r1 != r4) goto L6f
        L59:
            X.0Iu r0 = r5.A02
            X.0hF r1 = X.C0hF.A00(r0)
            if (r1 == 0) goto L6f
            boolean r0 = r1.A3h()
            if (r0 != 0) goto L6f
            java.util.concurrent.CancellationException r0 = r1.A2H()
            r5.A09(r2, r0)
            throw r0
        L6f:
            boolean r0 = r2 instanceof X.C07580kX
            if (r0 == 0) goto L77
            X.0kX r2 = (X.C07580kX) r2
            java.lang.Object r2 = r2.A01
        L77:
            return r2
        L78:
            java.lang.String r0 = "Already suspended"
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07510kI.A0C():java.lang.Object");
    }

    public final void A0D() {
        InterfaceC09010oC interfaceC09010oC = this.A00;
        if (interfaceC09010oC != null) {
            interfaceC09010oC.A1q();
            this.A00 = C08330m4.A00;
        }
    }

    public final void A0E() {
        C0hF c0hF = (C0hF) this.A02.A2C(C0hF.A00);
        if (c0hF != null) {
            InterfaceC09010oC A3f = c0hF.A3f(new C0kQ(this), true, true);
            this.A00 = A3f;
            if (A3f == null || !(!(this._state instanceof C0EU))) {
                return;
            }
            A3f.A1q();
            this.A00 = C08330m4.A00;
        }
    }

    public final void A0F(Object obj, AbstractC07560kS abstractC07560kS) {
        C07520kJ c07520kJ;
        C0Gs c0Gs = this.A01;
        AbstractC07560kS abstractC07560kS2 = null;
        if ((c0Gs instanceof C07520kJ) && (c07520kJ = (C07520kJ) c0Gs) != null) {
            abstractC07560kS2 = c07520kJ.A03;
        }
        A03(obj, null, this, abstractC07560kS2 == abstractC07560kS ? 4 : ((AbstractC07540kL) this).A00);
    }

    public final void A0I(InterfaceC010608g interfaceC010608g) {
        C07580kX c07580kX;
        boolean compareAndSet;
        InterfaceC010608g interfaceC010608g2 = interfaceC010608g;
        if (!(interfaceC010608g instanceof AbstractC08430mE)) {
            interfaceC010608g2 = new C0kV(interfaceC010608g);
        }
        AbstractC08430mE abstractC08430mE = (AbstractC08430mE) interfaceC010608g2;
        do {
            Object obj = this._state;
            if (!(obj instanceof C08690mx)) {
                if (!(obj instanceof AbstractC08430mE)) {
                    if (obj instanceof C0k7) {
                        C0k7 c0k7 = (C0k7) obj;
                        if (C0k7.A01.compareAndSet(c0k7, 0, 1)) {
                            if (obj instanceof C07600kZ) {
                                A04(c0k7.A00, interfaceC010608g);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof C07580kX) {
                            C07580kX c07580kX2 = (C07580kX) obj;
                            if (c07580kX2.A04 == null) {
                                if (abstractC08430mE instanceof AbstractC08470mI) {
                                    return;
                                }
                                Throwable th = c07580kX2.A02;
                                if (th != null) {
                                    A04(th, interfaceC010608g);
                                    return;
                                } else {
                                    c07580kX = new C07580kX(c07580kX2.A01, c07580kX2.A00, th, c07580kX2.A03, abstractC08430mE);
                                }
                            }
                        } else if (abstractC08430mE instanceof AbstractC08470mI) {
                            return;
                        } else {
                            c07580kX = new C07580kX(obj, null, null, null, abstractC08430mE);
                        }
                        compareAndSet = A04.compareAndSet(this, obj, c07580kX);
                    }
                }
                throw C0S9.A0R(AnonymousClass000.A0D(obj, ", already has ", AnonymousClass000.A0M(interfaceC010608g, "It's prohibited to register multiple handlers, tried to register ")));
            }
            compareAndSet = A04.compareAndSet(this, obj, abstractC08430mE);
        } while (!compareAndSet);
    }

    @Override // X.C0KC
    public final C0KC getCallerFrame() {
        C0Gs c0Gs = this.A01;
        if (c0Gs instanceof C0KC) {
            return (C0KC) c0Gs;
        }
        return null;
    }

    public C07510kI(int i, C0Gs c0Gs) {
        super(i);
        this.A01 = c0Gs;
        this.A02 = c0Gs.getContext();
        this._decision = 0;
        this._state = C08690mx.A00;
    }

    private final void A04(Throwable th, InterfaceC010608g interfaceC010608g) {
        try {
            interfaceC010608g.A3d(th);
        } catch (Throwable th2) {
            C0l8.A00(new C08310lz(C02940Rv.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // X.AbstractC07540kL
    public final Throwable A0B(Object obj) {
        Throwable A0B = super.A0B(obj);
        if (A0B == null) {
            return null;
        }
        return A0B;
    }

    public final void A0G(Throwable th, InterfaceC010608g interfaceC010608g) {
        try {
            interfaceC010608g.A3d(th);
        } catch (Throwable th2) {
            C0l8.A00(new C08310lz(C02940Rv.A00("Exception in resume onCancellation handler for ", this), th2), this.A02);
        }
    }

    public final void A0H(Throwable th, AbstractC08430mE abstractC08430mE) {
        try {
            abstractC08430mE.A00(th);
        } catch (Throwable th2) {
            C0l8.A00(new C08310lz(C02940Rv.A00("Exception in invokeOnCancellation handler for ", this), th2), this.A02);
        }
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return this.A02;
    }

    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        Throwable A00 = C0AQ.A00(obj);
        if (A00 != null) {
            obj = C0SA.A0V(A00);
        }
        A03(obj, null, this, ((AbstractC07540kL) this).A00);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this instanceof C06620gy ? "AwaitContinuation" : "CancellableContinuation");
        A0L.append('(');
        A0L.append(C07570kU.A00(this.A01));
        A0L.append("){");
        Object obj = this._state;
        A0L.append(obj instanceof C0EU ? "Active" : obj instanceof C07600kZ ? "Cancelled" : "Completed");
        A0L.append("}@");
        return AnonymousClass000.A0G(C0SA.A0O(this), A0L);
    }
}
