package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0z0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0z0 implements InterfaceC13150yn {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C0z0.class, Object.class, "_state");
    public volatile /* synthetic */ Object A00;
    public volatile /* synthetic */ Object _state;

    @Override // X.InterfaceC12520xX
    public final Object A2X(Object obj, InterfaceC01550Fe interfaceC01550Fe) {
        C0U5.A04(interfaceC01550Fe, 2);
        return interfaceC01550Fe.invoke(obj, this);
    }

    @Override // X.InterfaceC12540xZ, X.InterfaceC12520xX
    public final InterfaceC12540xZ A2b(C0UB c0ub) {
        if (InterfaceC12540xZ.A00(c0ub, this)) {
            return this;
        }
        return null;
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A52(C0UB c0ub) {
        InterfaceC12520xX interfaceC12520xX = this;
        if (InterfaceC12540xZ.A00(c0ub, this)) {
            interfaceC12520xX = C12340ws.A00;
        }
        return interfaceC12520xX;
    }

    private final Object A00(Object obj, Object obj2) {
        boolean z;
        boolean z2;
        C13450zL c13450zL;
        C12940yP c12940yP;
        if (!(obj instanceof InterfaceC13740zp)) {
            return C13530zT.A02;
        }
        if ((!(obj instanceof C13520zS) && !(obj instanceof AbstractC13300z6)) || (obj instanceof C13450zL) || (obj2 instanceof C12950yQ)) {
            InterfaceC13740zp interfaceC13740zp = (InterfaceC13740zp) obj;
            C13660zg A05 = A05(interfaceC13740zp);
            if (A05 != null) {
                C13240yz c13240yz = interfaceC13740zp instanceof C13240yz ? (C13240yz) interfaceC13740zp : null;
                if (c13240yz == null) {
                    c13240yz = new C13240yz(null, A05);
                }
                synchronized (c13240yz) {
                    if (c13240yz.A01 != 0) {
                        c12940yP = C13530zT.A02;
                    } else {
                        c13240yz.A01 = 1;
                        if (c13240yz == interfaceC13740zp || A01.compareAndSet(this, interfaceC13740zp, c13240yz)) {
                            boolean z3 = ((Throwable) c13240yz.A03) != null;
                            C12950yQ c12950yQ = obj2 instanceof C12950yQ ? (C12950yQ) obj2 : null;
                            if (c12950yQ != null) {
                                c13240yz.A00(c12950yQ.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c13240yz.A03 : null;
                            if (th != null) {
                                A07(th, A05);
                            }
                            C13450zL c13450zL2 = null;
                            if (!(interfaceC13740zp instanceof C13450zL) || (c13450zL = (C13450zL) interfaceC13740zp) == null) {
                                C13660zg A3E = interfaceC13740zp.A3E();
                                if (A3E != null) {
                                    c13450zL2 = A04(A3E);
                                }
                            } else {
                                c13450zL2 = c13450zL;
                            }
                            if (c13450zL2 != null) {
                                while (true) {
                                    if (c13450zL2.A00.A4a(new C13430zJ(obj2, c13450zL2, c13240yz, this), false, false) != C13760zr.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c13450zL2 = A04(c13450zL2);
                                    if (c13450zL2 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C13530zT.A04;
                                }
                            }
                            return A01(obj2, c13240yz, this);
                        }
                        c12940yP = C13530zT.A03;
                    }
                    return c12940yP;
                }
            }
        } else {
            InterfaceC13740zp interfaceC13740zp2 = (InterfaceC13740zp) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A01;
            Object obj3 = obj2;
            if (obj2 instanceof InterfaceC13740zp) {
                obj3 = new C12800y5((InterfaceC13740zp) obj3);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(this, interfaceC13740zp2, obj3)) {
                A0E(obj2);
                A06(obj2, interfaceC13740zp2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C13530zT.A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0062 A[Catch: all -> 0x011c, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:15:0x0038, B:17:0x003e, B:18:0x0041, B:20:0x004c, B:22:0x0052, B:23:0x005b, B:25:0x0062, B:26:0x0073, B:28:0x0079, B:33:0x0083, B:36:0x0087, B:39:0x008d, B:75:0x0091, B:76:0x0095, B:78:0x009b, B:81:0x00a5, B:83:0x00a9, B:89:0x0021, B:91:0x0025, B:92:0x002e, B:94:0x0032, B:95:0x0111, B:96:0x011b), top: B:7:0x000d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(java.lang.Object r6, X.C13240yz r7, X.C0z0 r8) {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0z0.A01(java.lang.Object, X.0yz, X.0z0):java.lang.Object");
    }

    public static final String A02(Object obj) {
        if (!(obj instanceof C13240yz)) {
            return obj instanceof InterfaceC13740zp ? !((InterfaceC13740zp) obj).A4b() ? "New" : "Active" : obj instanceof C12950yQ ? "Cancelled" : "Completed";
        }
        C13240yz c13240yz = (C13240yz) obj;
        return c13240yz.A03 != null ? "Cancelling" : c13240yz.A01 != 0 ? "Completing" : "Active";
    }

    private final Throwable A03(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C0wN(A0C(), null, this) : th;
        }
        C0z0 c0z0 = (C0z0) obj;
        Object A0A = c0z0.A0A();
        Throwable th2 = null;
        if (A0A instanceof C13240yz) {
            th2 = (Throwable) ((C13240yz) A0A).A03;
        } else if (A0A instanceof C12950yQ) {
            th2 = ((C12950yQ) A0A).A00;
        } else if (A0A instanceof InterfaceC13740zp) {
            throw AnonymousClass000.A0G(C0U5.A00("Cannot be cancelling child in this state: ", A0A));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C0wN(C0U5.A00("Parent job is ", A02(A0A)), th2, c0z0);
    }

    private final void A06(Object obj, InterfaceC13740zp interfaceC13740zp) {
        C12950yQ c12950yQ;
        InterfaceC13830zy interfaceC13830zy = (InterfaceC13830zy) this.A00;
        if (interfaceC13830zy != null) {
            interfaceC13830zy.A2B();
            this.A00 = C13760zr.A00;
        }
        Throwable th = null;
        if ((obj instanceof C12950yQ) && (c12950yQ = (C12950yQ) obj) != null) {
            th = c12950yQ.A00;
        }
        if (interfaceC13740zp instanceof AbstractC13300z6) {
            try {
                ((AbstractC13300z6) interfaceC13740zp).A0B(th);
                return;
            } catch (Throwable th2) {
                StringBuilder A0h = AnonymousClass000.A0h("Exception in completion handler ");
                A0h.append(interfaceC13740zp);
                C13730zo c13730zo = new C13730zo(C06910gm.A0j(this, " for ", A0h), th2);
                if (!(this instanceof AbstractC13290z5)) {
                    throw c13730zo;
                }
                C0wI.A00(c13730zo, ((AbstractC13290z5) this).A00);
                return;
            }
        }
        C13660zg A3E = interfaceC13740zp.A3E();
        if (A3E != null) {
            C13730zo c13730zo2 = null;
            for (C13380zE c13380zE = (C13380zE) A3E.A03(); !C0U5.A09(c13380zE, A3E); c13380zE = c13380zE.A04()) {
                if (c13380zE instanceof AbstractC13300z6) {
                    AbstractC13630zd abstractC13630zd = (AbstractC13630zd) c13380zE;
                    try {
                        abstractC13630zd.A0B(th);
                    } catch (Throwable th3) {
                        if (c13730zo2 == null) {
                            StringBuilder A0h2 = AnonymousClass000.A0h("Exception in completion handler ");
                            A0h2.append(abstractC13630zd);
                            c13730zo2 = new C13730zo(C06910gm.A0j(this, " for ", A0h2), th3);
                        } else {
                            C01600Fk.A00(c13730zo2, th3);
                        }
                    }
                }
            }
            if (c13730zo2 != null) {
                if (!(this instanceof AbstractC13290z5)) {
                    throw c13730zo2;
                }
                C0wI.A00(c13730zo2, ((AbstractC13290z5) this).A00);
            }
        }
    }

    private final void A08(AbstractC13300z6 abstractC13300z6) {
        C13660zg c13660zg = new C13660zg();
        C13380zE.A01.lazySet(c13660zg, abstractC13300z6);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C13380zE.A00;
        atomicReferenceFieldUpdater.lazySet(c13660zg, abstractC13300z6);
        while (true) {
            if (abstractC13300z6.A03() != abstractC13300z6) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(abstractC13300z6, abstractC13300z6, c13660zg)) {
                C13380zE.A01(c13660zg, abstractC13300z6);
                break;
            }
        }
        A01.compareAndSet(this, abstractC13300z6, abstractC13300z6.A04());
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0021, code lost:
    
        if (r1 == X.C13530zT.A04) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b2, code lost:
    
        r1 = r4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A09(java.lang.Object r9, X.C0z0 r10) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0z0.A09(java.lang.Object, X.0z0):boolean");
    }

    private final void A0E(Object obj) {
        if (this instanceof AbstractC13290z5) {
            AbstractC13290z5 abstractC13290z5 = (AbstractC13290z5) this;
            if (!(obj instanceof C12950yQ)) {
                if (abstractC13290z5 instanceof C12620xl) {
                    ((C12620xl) abstractC13290z5).A00.A1i(null);
                    return;
                }
                return;
            }
            C12950yQ c12950yQ = (C12950yQ) obj;
            Throwable th = c12950yQ.A00;
            int i = c12950yQ._handled;
            if (abstractC13290z5 instanceof C12620xl) {
                C12620xl c12620xl = (C12620xl) abstractC13290z5;
                if (c12620xl.A00.A1i(th) || i != 0) {
                    return;
                }
                C0wI.A00(th, ((AbstractC13290z5) c12620xl).A00);
            }
        }
    }

    public final Object A0A() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof AbstractC07920jE)) {
                return obj;
            }
            ((AbstractC07920jE) obj).A00(this);
        }
    }

    public final String A0C() {
        return this instanceof AbstractC13290z5 ? C0U5.A00(AnonymousClass000.A0J(this), " was cancelled") : "Job was cancelled";
    }

    public final void A0D(Object obj) {
        if (this instanceof C12640xn) {
            InterfaceC12550xa A02 = C12680xr.A02(((C12640xn) this).A00);
            if (obj instanceof C12950yQ) {
                obj = new C0wV(((C12950yQ) obj).A00);
            }
            C13270z3.A00(obj, A02);
        }
    }

    public final void A0F(Throwable th) {
        CancellationException c0wN;
        if (!(this instanceof C12620xl)) {
            A09(th, this);
            return;
        }
        C12620xl c12620xl = (C12620xl) this;
        if (!(th instanceof CancellationException) || (c0wN = (CancellationException) th) == null) {
            c0wN = new C0wN(c12620xl.A0C(), th, c12620xl);
        }
        c12620xl.A00.A1b(c0wN);
        A09(c0wN, c12620xl);
    }

    @Override // X.InterfaceC13150yn, X.InterfaceC12410xG
    public void A1b(CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new C0wN(A0C(), null, this);
        }
        A0F(cancellationException);
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0029, code lost:
    
        return r4;
     */
    @Override // X.InterfaceC13150yn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC13830zy A4a(X.InterfaceC01580Fh r8, boolean r9, boolean r10) {
        /*
            Method dump skipped, instructions count: 205
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0z0.A4a(X.0Fh, boolean, boolean):X.0zy");
    }

    public C0z0(boolean z) {
        this._state = z ? C13530zT.A00 : C13530zT.A01;
        this.A00 = null;
    }

    public static final C13450zL A04(C13380zE c13380zE) {
        while (c13380zE.A08()) {
            c13380zE = c13380zE.A05();
        }
        while (true) {
            c13380zE = c13380zE.A04();
            if (!c13380zE.A08()) {
                if (c13380zE instanceof C13450zL) {
                    return (C13450zL) c13380zE;
                }
                if (c13380zE instanceof C13660zg) {
                    return null;
                }
            }
        }
    }

    private final C13660zg A05(InterfaceC13740zp interfaceC13740zp) {
        C13660zg A3E = interfaceC13740zp.A3E();
        if (A3E != null) {
            return A3E;
        }
        if (interfaceC13740zp instanceof C13520zS) {
            return new C13660zg();
        }
        if (!(interfaceC13740zp instanceof AbstractC13300z6)) {
            throw AnonymousClass000.A0G(C0U5.A00("State should have list: ", interfaceC13740zp));
        }
        A08((AbstractC13300z6) interfaceC13740zp);
        return null;
    }

    private final void A07(Throwable th, C13660zg c13660zg) {
        InterfaceC13800zv interfaceC13800zv;
        C13730zo c13730zo = null;
        for (C13380zE c13380zE = (C13380zE) c13660zg.A03(); !C0U5.A09(c13380zE, c13660zg); c13380zE = c13380zE.A04()) {
            if (c13380zE instanceof AbstractC13720zn) {
                AbstractC13630zd abstractC13630zd = (AbstractC13630zd) c13380zE;
                try {
                    abstractC13630zd.A0B(th);
                } catch (Throwable th2) {
                    if (c13730zo == null) {
                        StringBuilder A0h = AnonymousClass000.A0h("Exception in completion handler ");
                        A0h.append(abstractC13630zd);
                        c13730zo = new C13730zo(C06910gm.A0j(this, " for ", A0h), th2);
                    } else {
                        C01600Fk.A00(c13730zo, th2);
                    }
                }
            }
        }
        if (c13730zo != null) {
            if (!(this instanceof AbstractC13290z5)) {
                throw c13730zo;
            }
            C0wI.A00(c13730zo, ((AbstractC13290z5) this).A00);
        }
        if ((this instanceof C12640xn) || (interfaceC13800zv = (InterfaceC13800zv) this.A00) == null || interfaceC13800zv == C13760zr.A00) {
            return;
        }
        interfaceC13800zv.A1h(th);
    }

    public final Object A0B(Object obj) {
        Object A00;
        C12950yQ c12950yQ;
        do {
            A00 = A00(A0A(), obj);
            if (A00 == C13530zT.A02) {
                StringBuilder A0h = AnonymousClass000.A0h("Job ");
                A0h.append(this);
                String A0j = C06910gm.A0j(obj, " is already complete or completing, but is being completed with ", A0h);
                Throwable th = null;
                if ((obj instanceof C12950yQ) && (c12950yQ = (C12950yQ) obj) != null) {
                    th = c12950yQ.A00;
                }
                throw new IllegalStateException(A0j, th);
            }
        } while (A00 == C13530zT.A03);
        return A00;
    }

    @Override // X.InterfaceC13150yn
    public final CancellationException A2g() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object A0A = A0A();
        if (A0A instanceof C13240yz) {
            Throwable th = (Throwable) ((C13240yz) A0A).A03;
            if (th != null) {
                String A00 = C0U5.A00(AnonymousClass000.A0J(this), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (A00 == null) {
                    A00 = A0C();
                }
                return new C0wN(A00, th, this);
            }
        } else if (!(A0A instanceof InterfaceC13740zp)) {
            if (!(A0A instanceof C12950yQ)) {
                return new C0wN(C0U5.A00(AnonymousClass000.A0J(this), " has completed normally"), null, this);
            }
            Throwable th2 = ((C12950yQ) A0A).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C0wN(A0C(), th2, this) : cancellationException;
        }
        throw AnonymousClass000.A0G(C0U5.A00("Job is still new or active: ", this));
    }

    @Override // X.InterfaceC12540xZ
    public final C0UB A3A() {
        return InterfaceC13150yn.A00;
    }

    @Override // X.InterfaceC13150yn
    public final boolean A4b() {
        Object A0A = A0A();
        return (A0A instanceof InterfaceC13740zp) && ((InterfaceC13740zp) A0A).A4b();
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A6e(InterfaceC12520xX interfaceC12520xX) {
        return C12490xT.A00(this, interfaceC12520xX);
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(AnonymousClass000.A0J(this));
        A0e.append('{');
        A0e.append(A02(A0A()));
        return C000200j.A0F(C06910gm.A0o(A0e, '}'), C06910gm.A0i(this), '@');
    }
}
