package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07410jw implements C0hF {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C07410jw.class, Object.class, "_state");
    public volatile /* synthetic */ Object _parentHandle;
    public volatile /* synthetic */ Object _state;

    @Override // X.C0Iu
    public final Object A26(Object obj, C08Z c08z) {
        C02940Rv.A07(c08z, 2);
        return c08z.invoke(obj, this);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(java.lang.Object r4, X.C07410jw r5) {
        /*
            boolean r0 = r4 instanceof X.C07480kE
            r3 = -1
            r2 = 1
            r1 = 0
            if (r0 == 0) goto L19
            r0 = r4
            X.0kE r0 = (X.C07480kE) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C07410jw.A00
            X.0kE r0 = X.C07440kA.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L19:
            boolean r0 = r4 instanceof X.C08340m5
            if (r0 == 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C07410jw.A00
            r0 = r4
            X.0m5 r0 = (X.C08340m5) r0
            X.0jq r0 = r0.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L2b:
            boolean r0 = r5 instanceof X.C06720hc
            if (r0 == 0) goto L42
            X.0hc r5 = (X.C06720hc) r5
            X.0Gs r0 = r5.A00
            X.0Gs r1 = X.C0Jl.A01(r0)     // Catch: java.lang.Throwable -> L3d
            X.0EC r0 = X.C0EC.A00     // Catch: java.lang.Throwable -> L3d
            X.C07530kK.A00(r0, r1)     // Catch: java.lang.Throwable -> L3d
            return r2
        L3d:
            r0 = move-exception
            X.C0S9.A1L(r0, r5)
            throw r0
        L42:
            boolean r0 = r5 instanceof X.C06730he
            if (r0 == 0) goto L59
            X.0he r5 = (X.C06730he) r5
            X.0Gs r0 = r5.A00
            X.0Gs r1 = X.C0Jl.A01(r0)     // Catch: java.lang.Throwable -> L54
            X.0EC r0 = X.C0EC.A00     // Catch: java.lang.Throwable -> L54
            X.C07530kK.A00(r0, r1)     // Catch: java.lang.Throwable -> L54
            return r2
        L54:
            r0 = move-exception
            X.C0S9.A1L(r0, r5)
            throw r0
        L59:
            return r2
        L5a:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07410jw.A00(java.lang.Object, X.0jw):int");
    }

    public static final Object A01(Object obj, Object obj2, C07410jw c07410jw) {
        boolean z;
        boolean z2;
        C0k8 c0k8;
        C08400mB c08400mB;
        if (!(obj instanceof InterfaceC08460mH)) {
            return C07440kA.A02;
        }
        if ((!(obj instanceof C07480kE) && !(obj instanceof C0k0)) || (obj instanceof C0k8) || (obj2 instanceof C0k7)) {
            InterfaceC08460mH interfaceC08460mH = (InterfaceC08460mH) obj;
            C07370jq A06 = c07410jw.A06(interfaceC08460mH);
            if (A06 != null) {
                C0k1 c0k1 = interfaceC08460mH instanceof C0k1 ? (C0k1) interfaceC08460mH : null;
                if (c0k1 == null) {
                    c0k1 = new C0k1(null, A06);
                }
                synchronized (c0k1) {
                    if (c0k1._isCompleting != 0) {
                        c08400mB = C07440kA.A02;
                    } else {
                        c0k1._isCompleting = 1;
                        if (c0k1 == interfaceC08460mH || A00.compareAndSet(c07410jw, interfaceC08460mH, c0k1)) {
                            boolean z3 = ((Throwable) c0k1._rootCause) != null;
                            C0k7 c0k7 = obj2 instanceof C0k7 ? (C0k7) obj2 : null;
                            if (c0k7 != null) {
                                c0k1.A00(c0k7.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c0k1._rootCause : null;
                            if (th != null) {
                                c07410jw.A08(th, A06);
                            }
                            C0k8 c0k82 = null;
                            if (!(interfaceC08460mH instanceof C0k8) || (c0k8 = (C0k8) interfaceC08460mH) == null) {
                                C07370jq A2k = interfaceC08460mH.A2k();
                                if (A2k != null) {
                                    c0k82 = A05(A2k);
                                }
                            } else {
                                c0k82 = c0k8;
                            }
                            if (c0k82 != null) {
                                while (true) {
                                    if (c0k82.A00.A3f(new C0k2(obj2, c0k82, c0k1, c07410jw), false, false) != C08330m4.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c0k82 = A05(c0k82);
                                    if (c0k82 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C07440kA.A04;
                                }
                            }
                            return A02(obj2, c0k1, c07410jw);
                        }
                        c08400mB = C07440kA.A03;
                    }
                    return c08400mB;
                }
            }
        } else {
            InterfaceC08460mH interfaceC08460mH2 = (InterfaceC08460mH) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object obj3 = obj2;
            if (obj2 instanceof InterfaceC08460mH) {
                obj3 = new C08520md((InterfaceC08460mH) obj3);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(c07410jw, interfaceC08460mH2, obj3)) {
                c07410jw.A07(obj2, interfaceC08460mH2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C07440kA.A03;
    }

    /* JADX WARN: Code restructure failed: missing block: B:101:0x00ce, code lost:
    
        if (r4 != null) goto L63;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0062 A[Catch: all -> 0x0139, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:15:0x0038, B:17:0x003e, B:18:0x0041, B:20:0x004c, B:22:0x0052, B:23:0x005b, B:25:0x0062, B:26:0x0073, B:28:0x0079, B:33:0x0083, B:36:0x0087, B:39:0x008d, B:79:0x0091, B:80:0x0095, B:82:0x009b, B:85:0x00a5, B:87:0x00a9, B:89:0x00b4, B:90:0x00b8, B:92:0x00be, B:95:0x00c4, B:100:0x00cc, B:109:0x0021, B:111:0x0025, B:112:0x002e, B:114:0x0032, B:115:0x012e, B:116:0x0138), top: B:7:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00d3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r7, X.C0k1 r8, X.C07410jw r9) {
        /*
            Method dump skipped, instructions count: 316
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07410jw.A02(java.lang.Object, X.0k1, X.0jw):java.lang.Object");
    }

    public static final String A03(Object obj) {
        if (!(obj instanceof C0k1)) {
            return obj instanceof InterfaceC08460mH ? !((InterfaceC08460mH) obj).A3h() ? "New" : "Active" : obj instanceof C0k7 ? "Cancelled" : "Completed";
        }
        C0k1 c0k1 = (C0k1) obj;
        return c0k1._rootCause != null ? "Cancelling" : c0k1._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C0k6(A0E(), null, this) : th;
        }
        C07410jw c07410jw = (C07410jw) obj;
        Object A0B = c07410jw.A0B();
        Throwable th2 = null;
        if (A0B instanceof C0k1) {
            th2 = (Throwable) ((C0k1) A0B)._rootCause;
        } else if (A0B instanceof C0k7) {
            th2 = ((C0k7) A0B).A00;
        } else if (A0B instanceof InterfaceC08460mH) {
            throw C0S9.A0R(C02940Rv.A00("Cannot be cancelling child in this state: ", A0B));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C0k6(C02940Rv.A00("Parent job is ", A03(A0B)), th2, c07410jw);
    }

    private final void A07(Object obj, InterfaceC08460mH interfaceC08460mH) {
        C0k7 c0k7;
        InterfaceC09010oC interfaceC09010oC = (InterfaceC09010oC) this._parentHandle;
        if (interfaceC09010oC != null) {
            interfaceC09010oC.A1q();
            this._parentHandle = C08330m4.A00;
        }
        Throwable th = null;
        if ((obj instanceof C0k7) && (c0k7 = (C0k7) obj) != null) {
            th = c0k7.A00;
        }
        if (interfaceC08460mH instanceof C0k0) {
            try {
                ((C0k0) interfaceC08460mH).A0A(th);
                return;
            } catch (Throwable th2) {
                C08310lz c08310lz = new C08310lz(AnonymousClass000.A0D(this, " for ", AnonymousClass000.A0M(interfaceC08460mH, "Exception in completion handler ")), th2);
                if (!(this instanceof AbstractC07430jz)) {
                    throw c08310lz;
                }
                C0l8.A00(c08310lz, ((AbstractC07430jz) this).A00);
                return;
            }
        }
        C07370jq A2k = interfaceC08460mH.A2k();
        if (A2k != null) {
            C08310lz c08310lz2 = null;
            for (C06240gD c06240gD = (C06240gD) A2k.A02(); !C02940Rv.A0D(c06240gD, A2k); c06240gD = c06240gD.A03()) {
                if (c06240gD instanceof C0k0) {
                    AbstractC08100le abstractC08100le = (AbstractC08100le) c06240gD;
                    try {
                        abstractC08100le.A0A(th);
                    } catch (Throwable th3) {
                        if (c08310lz2 == null) {
                            c08310lz2 = new C08310lz(AnonymousClass000.A0D(this, " for ", AnonymousClass000.A0M(abstractC08100le, "Exception in completion handler ")), th3);
                        } else {
                            C0AD.A00(c08310lz2, th3);
                        }
                    }
                }
            }
            if (c08310lz2 != null) {
                if (!(this instanceof AbstractC07430jz)) {
                    throw c08310lz2;
                }
                C0l8.A00(c08310lz2, ((AbstractC07430jz) this).A00);
            }
        }
    }

    private final void A09(C0k0 c0k0) {
        C07370jq c07370jq = new C07370jq();
        C06240gD.A01.lazySet(c07370jq, c0k0);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C06240gD.A00;
        atomicReferenceFieldUpdater.lazySet(c07370jq, c0k0);
        while (true) {
            if (c0k0.A02() != c0k0) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(c0k0, c0k0, c07370jq)) {
                C06240gD.A01(c07370jq, c0k0);
                break;
            }
        }
        A00.compareAndSet(this, c0k0, c0k0.A03());
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0025, code lost:
    
        if (r1 == X.C07440kA.A04) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b2, code lost:
    
        r1 = r3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0A(java.lang.Object r9, X.C07410jw r10) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07410jw.A0A(java.lang.Object, X.0jw):boolean");
    }

    private final String A0E() {
        return this instanceof AbstractC07430jz ? C02940Rv.A00(C0S9.A0f(this), " was cancelled") : "Job was cancelled";
    }

    public final Object A0B() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof C0hE)) {
                return obj;
            }
            ((C0hE) obj).A00(this);
        }
    }

    public final void A0F(Object obj) {
        if (this instanceof C06520gm) {
            C06520gm c06520gm = (C06520gm) this;
            if (c06520gm instanceof C06160g0) {
                c06520gm.A0G(obj);
                return;
            } else {
                C07530kK.A00(C0i1.A00(obj), C0Jl.A01(c06520gm.A00));
                return;
            }
        }
        if (this instanceof C07460kC) {
            Thread currentThread = Thread.currentThread();
            Thread thread = ((C07460kC) this).A00;
            if (C02940Rv.A0D(currentThread, thread)) {
                return;
            }
            LockSupport.unpark(thread);
        }
    }

    @Override // X.C0hF
    public final void A1T(CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new C0k6(A0E(), null, this);
        }
        A0A(cancellationException, this);
    }

    @Override // X.C0hF
    public final InterfaceC09010oC A3f(InterfaceC010608g interfaceC010608g, boolean z, boolean z2) {
        C0k0 c07470kD;
        C0k7 c0k7;
        InterfaceC09010oC interfaceC09010oC;
        C06240gD A04;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        Throwable th;
        C06240gD A042;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2;
        if (z) {
            if (!(interfaceC010608g instanceof AbstractC08440mF) || (c07470kD = (AbstractC08440mF) interfaceC010608g) == null) {
                c07470kD = new C0k9(interfaceC010608g);
            }
        } else if (!(interfaceC010608g instanceof C0k0) || (c07470kD = (C0k0) interfaceC010608g) == null) {
            c07470kD = new C07470kD(interfaceC010608g);
        }
        c07470kD.A00 = this;
        while (true) {
            Object A0B = A0B();
            if (A0B instanceof C07480kE) {
                C07480kE c07480kE = (C07480kE) A0B;
                if (!c07480kE.A00) {
                    A00.compareAndSet(this, c07480kE, new C08340m5(new C07370jq()));
                } else if (A00.compareAndSet(this, A0B, c07470kD)) {
                    return c07470kD;
                }
            } else {
                Throwable th2 = null;
                if (!(A0B instanceof InterfaceC08460mH)) {
                    if (z2) {
                        if ((A0B instanceof C0k7) && (c0k7 = (C0k7) A0B) != null) {
                            th2 = c0k7.A00;
                        }
                        interfaceC010608g.A3d(th2);
                    }
                    return C08330m4.A00;
                }
                C07370jq A2k = ((InterfaceC08460mH) A0B).A2k();
                if (A2k != null) {
                    interfaceC09010oC = C08330m4.A00;
                    if (z && (A0B instanceof C0k1)) {
                        synchronized (A0B) {
                            C0k1 c0k1 = (C0k1) A0B;
                            th = (Throwable) c0k1._rootCause;
                            if (th != null && (!(interfaceC010608g instanceof C0k8) || c0k1._isCompleting != 0)) {
                                break;
                            }
                            C06930iU c06930iU = new C06930iU(A0B, this, c07470kD);
                            do {
                                A042 = A2k.A04();
                                C06240gD.A01.lazySet(c07470kD, A042);
                                atomicReferenceFieldUpdater2 = C06240gD.A00;
                                atomicReferenceFieldUpdater2.lazySet(c07470kD, A2k);
                                ((AbstractC06670hV) c06930iU).A00 = A2k;
                            } while (!atomicReferenceFieldUpdater2.compareAndSet(A042, A2k, c06930iU));
                            if (c06930iU.A00(A042) == null) {
                                if (th == null) {
                                    return c07470kD;
                                }
                                interfaceC09010oC = c07470kD;
                            }
                        }
                    } else {
                        C06930iU c06930iU2 = new C06930iU(A0B, this, c07470kD);
                        do {
                            A04 = A2k.A04();
                            C06240gD.A01.lazySet(c07470kD, A04);
                            atomicReferenceFieldUpdater = C06240gD.A00;
                            atomicReferenceFieldUpdater.lazySet(c07470kD, A2k);
                            ((AbstractC06670hV) c06930iU2).A00 = A2k;
                        } while (!atomicReferenceFieldUpdater.compareAndSet(A04, A2k, c06930iU2));
                        if (c06930iU2.A00(A04) == null) {
                            return c07470kD;
                        }
                    }
                } else {
                    if (A0B == null) {
                        throw AnonymousClass000.A0B("null cannot be cast to non-null type kotlinx.coroutines.JobNode");
                    }
                    A09((C0k0) A0B);
                }
            }
        }
        if (z2) {
            interfaceC010608g.A3d(th);
        }
        return interfaceC09010oC;
    }

    public C07410jw(boolean z) {
        this._state = z ? C07440kA.A00 : C07440kA.A01;
        this._parentHandle = null;
    }

    public static final C0k8 A05(C06240gD c06240gD) {
        while (c06240gD.A07()) {
            c06240gD = c06240gD.A04();
        }
        while (true) {
            c06240gD = c06240gD.A03();
            if (!c06240gD.A07()) {
                if (c06240gD instanceof C0k8) {
                    return (C0k8) c06240gD;
                }
                if (c06240gD instanceof C07370jq) {
                    return null;
                }
            }
        }
    }

    private final C07370jq A06(InterfaceC08460mH interfaceC08460mH) {
        C07370jq A2k = interfaceC08460mH.A2k();
        if (A2k != null) {
            return A2k;
        }
        if (interfaceC08460mH instanceof C07480kE) {
            return new C07370jq();
        }
        if (!(interfaceC08460mH instanceof C0k0)) {
            throw C0S9.A0R(C02940Rv.A00("State should have list: ", interfaceC08460mH));
        }
        A09((C0k0) interfaceC08460mH);
        return null;
    }

    private final void A08(Throwable th, C07370jq c07370jq) {
        InterfaceC08480mK interfaceC08480mK;
        C08310lz c08310lz = null;
        for (C06240gD c06240gD = (C06240gD) c07370jq.A02(); !C02940Rv.A0D(c06240gD, c07370jq); c06240gD = c06240gD.A03()) {
            if (c06240gD instanceof AbstractC08440mF) {
                AbstractC08100le abstractC08100le = (AbstractC08100le) c06240gD;
                try {
                    abstractC08100le.A0A(th);
                } catch (Throwable th2) {
                    if (c08310lz == null) {
                        c08310lz = new C08310lz(AnonymousClass000.A0D(this, " for ", AnonymousClass000.A0M(abstractC08100le, "Exception in completion handler ")), th2);
                    } else {
                        C0AD.A00(c08310lz, th2);
                    }
                }
            }
        }
        if (c08310lz != null) {
            if (!(this instanceof AbstractC07430jz)) {
                throw c08310lz;
            }
            C0l8.A00(c08310lz, ((AbstractC07430jz) this).A00);
        }
        if ((this instanceof C06520gm) || (this instanceof C07460kC) || (interfaceC08480mK = (InterfaceC08480mK) this._parentHandle) == null || interfaceC08480mK == C08330m4.A00) {
            return;
        }
        interfaceC08480mK.A1W(th);
    }

    public final Object A0C(Object obj) {
        Object A01;
        C0k7 c0k7;
        do {
            A01 = A01(A0B(), obj, this);
            if (A01 == C07440kA.A02) {
                String A0D = AnonymousClass000.A0D(obj, " is already complete or completing, but is being completed with ", AnonymousClass000.A0M(this, "Job "));
                Throwable th = null;
                if ((obj instanceof C0k7) && (c0k7 = (C0k7) obj) != null) {
                    th = c0k7.A00;
                }
                throw new IllegalStateException(A0D, th);
            }
        } while (A01 == C07440kA.A03);
        return A01;
    }

    public final Object A0D(C0Gs c0Gs) {
        Object A0B;
        do {
            A0B = A0B();
            if (!(A0B instanceof InterfaceC08460mH)) {
                if (A0B instanceof C0k7) {
                    throw ((C0k7) A0B).A00;
                }
                return C07440kA.A00(A0B);
            }
        } while (A00(A0B, this) < 0);
        C06620gy c06620gy = new C06620gy(C0Jl.A01(c0Gs), this);
        c06620gy.A0E();
        c06620gy.A0I(new C07610ka(A3f(new C0k3(c06620gy), false, true)));
        return c06620gy.A0C();
    }

    @Override // X.C09S, X.C0Iu
    public final C09S A2C(C0IO c0io) {
        return C0Ha.A00(this, c0io);
    }

    @Override // X.C0hF
    public final CancellationException A2H() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object A0B = A0B();
        if (A0B instanceof C0k1) {
            Throwable th = (Throwable) ((C0k1) A0B)._rootCause;
            if (th != null) {
                String A002 = C02940Rv.A00(C0S9.A0f(this), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (A002 == null) {
                    A002 = A0E();
                }
                return new C0k6(A002, th, this);
            }
        } else if (!(A0B instanceof InterfaceC08460mH)) {
            if (!(A0B instanceof C0k7)) {
                return new C0k6(C02940Rv.A00(C0S9.A0f(this), " has completed normally"), null, this);
            }
            Throwable th2 = ((C0k7) A0B).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C0k6(A0E(), th2, this) : cancellationException;
        }
        throw C0S9.A0R(C02940Rv.A00("Job is still new or active: ", this));
    }

    @Override // X.C09S
    public final C0IO A2g() {
        return C0hF.A00;
    }

    @Override // X.C0hF
    public final boolean A3h() {
        Object A0B = A0B();
        return (A0B instanceof InterfaceC08460mH) && ((InterfaceC08460mH) A0B).A3h();
    }

    @Override // X.C0Iu
    public final C0Iu A3x(C0IO c0io) {
        return C0Ha.A01(this, c0io);
    }

    @Override // X.C0Iu
    public final C0Iu A53(C0Iu c0Iu) {
        return C0Ha.A02(this, c0Iu);
    }

    public final String toString() {
        String A0f;
        StringBuilder A0L = AnonymousClass000.A0L();
        if (this instanceof RunnableC06140fy) {
            RunnableC06140fy runnableC06140fy = (RunnableC06140fy) this;
            StringBuilder A0L2 = AnonymousClass000.A0L();
            A0L2.append(C0S9.A0f(runnableC06140fy));
            A0L2.append("(timeMillis=");
            A0L2.append(runnableC06140fy.A00);
            A0f = AnonymousClass000.A0J(A0L2, ')');
        } else {
            A0f = C0S9.A0f(this);
        }
        A0L.append(A0f);
        A0L.append('{');
        A0L.append(A03(A0B()));
        return AnonymousClass002.A04(AnonymousClass000.A0J(A0L, '}'), C0SA.A0O(this), '@');
    }
}
