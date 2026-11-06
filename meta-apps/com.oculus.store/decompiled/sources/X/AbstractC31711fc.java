package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1fc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31711fc implements InterfaceC17130qB {
    public volatile /* synthetic */ Object _parentHandle$volatile;
    public volatile /* synthetic */ Object _state$volatile;
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC31711fc.class, Object.class, "_state$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AbstractC31711fc.class, Object.class, "_parentHandle$volatile");

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A00(java.lang.Object r5) {
        /*
            r4 = this;
            boolean r0 = r5 instanceof X.C31871fs
            r3 = -1
            r2 = 1
            r1 = 0
            if (r0 == 0) goto L19
            r0 = r5
            X.1fs r0 = (X.C31871fs) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L26
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AbstractC31711fc.A01
            X.1fs r0 = X.AbstractC31801fl.A00
        L12:
            boolean r0 = X.AbstractC31961g2.A00(r4, r5, r0, r1)
            if (r0 != 0) goto L25
            return r3
        L19:
            boolean r0 = r5 instanceof X.C31951g1
            if (r0 == 0) goto L26
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AbstractC31711fc.A01
            r0 = r5
            X.1g1 r0 = (X.C31951g1) r0
            X.1h1 r0 = r0.A00
            goto L12
        L25:
            return r2
        L26:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.A00(java.lang.Object):int");
    }

    private final Object A01(Object obj, Object obj2) {
        boolean z;
        C31221ef c31221ef;
        if (!(obj instanceof InterfaceC32451gr)) {
            return AbstractC31801fl.A02;
        }
        if ((!(obj instanceof C31871fs) && !(obj instanceof AbstractC31721fd)) || (obj instanceof C31691fa) || (obj2 instanceof C30951e6)) {
            InterfaceC32451gr interfaceC32451gr = (InterfaceC32451gr) obj;
            C32551h1 c32551h1A06 = A06(interfaceC32451gr);
            if (c32551h1A06 != null) {
                C31731fe c31731fe = interfaceC32451gr instanceof C31731fe ? (C31731fe) interfaceC32451gr : null;
                if (c31731fe == null) {
                    c31731fe = new C31731fe(null, c32551h1A06);
                }
                synchronized (c31731fe) {
                    AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = C31731fe.A01;
                    if (atomicIntegerFieldUpdater.get(c31731fe) == 1) {
                        c31221ef = AbstractC31801fl.A02;
                    } else {
                        atomicIntegerFieldUpdater.set(c31731fe, 1);
                        if (c31731fe == interfaceC32451gr || AbstractC31961g2.A00(this, interfaceC32451gr, c31731fe, A01)) {
                            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C31731fe.A03;
                            boolean z2 = atomicReferenceFieldUpdater.get(c31731fe) != null;
                            C30951e6 c30951e6 = obj2 instanceof C30951e6 ? (C30951e6) obj2 : null;
                            if (c30951e6 != null) {
                                c31731fe.A00(c30951e6.A00);
                            }
                            Throwable th = z2 ? null : (Throwable) atomicReferenceFieldUpdater.get(c31731fe);
                            if (th != null) {
                                A08(th, c32551h1A06);
                            }
                            C31691fa c31691faA05 = A05(c32551h1A06);
                            if (c31691faA05 == null || !A0A(obj2, c31691faA05, c31731fe, this)) {
                                c32551h1A06.A04(new C31941g0(2), 2);
                                C31691fa c31691faA052 = A05(c32551h1A06);
                                if (c31691faA052 == null || !A0A(obj2, c31691faA052, c31731fe, this)) {
                                    return A02(obj2, c31731fe, this);
                                }
                            }
                            return AbstractC31801fl.A04;
                        }
                        c31221ef = AbstractC31801fl.A03;
                    }
                    return c31221ef;
                }
            }
        } else {
            InterfaceC32451gr interfaceC32451gr2 = (InterfaceC32451gr) obj;
            if (AbstractC31961g2.A00(this, interfaceC32451gr2, obj2 instanceof InterfaceC32451gr ? new C32461gs((InterfaceC32451gr) obj2) : obj2, A01)) {
                A0I(obj2);
                A07(obj2, interfaceC32451gr2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return AbstractC31801fl.A03;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00a7 A[PHI: r3
  0x00a7: PHI (r3v5 java.lang.Throwable) = (r3v3 java.lang.Throwable), (r3v1 java.lang.Throwable) binds: [B:49:0x00a5, B:27:0x005e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00b1 A[Catch: all -> 0x0135, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x001a, B:11:0x0020, B:13:0x0028, B:21:0x0045, B:23:0x004b, B:24:0x004e, B:26:0x005a, B:28:0x0060, B:52:0x00aa, B:54:0x00b1, B:55:0x00c2, B:57:0x00c8, B:59:0x00d0, B:61:0x00d4, B:63:0x00da, B:29:0x006a, B:30:0x006e, B:32:0x0074, B:34:0x007c, B:36:0x0080, B:38:0x008b, B:39:0x008f, B:41:0x0095, B:43:0x009b, B:48:0x00a3, B:14:0x002d, B:16:0x0031, B:17:0x003b, B:19:0x003f, B:80:0x0121, B:81:0x0134), top: B:85:0x000d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r7, X.C31731fe r8, X.AbstractC31711fc r9) {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.A02(java.lang.Object, X.1fe, X.1fc):java.lang.Object");
    }

    public static final String A03(Object obj) {
        return obj instanceof C31731fe ? C31731fe.A03.get(obj) != null ? "Cancelling" : C31731fe.A01.get(obj) == 1 ? "Completing" : "Active" : obj instanceof InterfaceC32451gr ? !((InterfaceC32451gr) obj).isActive() ? "New" : "Active" : obj instanceof C30951e6 ? "Cancelled" : "Completed";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C12310ge(A0F(), null, this) : th;
        }
        AbstractC31711fc abstractC31711fc = (AbstractC31711fc) obj;
        Object obj2 = A01.get(abstractC31711fc);
        Throwable th2 = null;
        if (obj2 instanceof C31731fe) {
            th2 = (Throwable) C31731fe.A03.get(obj2);
        } else if (obj2 instanceof C30951e6) {
            th2 = ((C30951e6) obj2).A00;
        } else if (obj2 instanceof InterfaceC32451gr) {
            StringBuilder sb = new StringBuilder("Cannot be cancelling child in this state: ");
            sb.append(obj2);
            throw new IllegalStateException(sb.toString());
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C12310ge(AbstractC10410d4.A0G("Parent job is ", A03(obj2)), th2, abstractC31711fc);
    }

    public static final C31691fa A05(C31741ff c31741ff) {
        while (c31741ff.A03()) {
            C31741ff c31741ffA00 = C31741ff.A00(c31741ff);
            if (c31741ffA00 == null) {
                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C31741ff.A01;
                Object obj = atomicReferenceFieldUpdater.get(c31741ff);
                while (true) {
                    c31741ffA00 = (C31741ff) obj;
                    if (c31741ffA00.A03()) {
                        obj = atomicReferenceFieldUpdater.get(c31741ffA00);
                    }
                }
            }
            c31741ff = c31741ffA00;
        }
        while (true) {
            c31741ff = c31741ff.A02();
            if (!c31741ff.A03()) {
                if (c31741ff instanceof C31691fa) {
                    return (C31691fa) c31741ff;
                }
                if (c31741ff instanceof C32551h1) {
                    return null;
                }
            }
        }
    }

    private final C32551h1 A06(InterfaceC32451gr interfaceC32451gr) {
        C32551h1 c32551h1A80 = interfaceC32451gr.A80();
        if (c32551h1A80 != null) {
            return c32551h1A80;
        }
        if (interfaceC32451gr instanceof C31871fs) {
            return new C32551h1();
        }
        if (interfaceC32451gr instanceof AbstractC31721fd) {
            A09((AbstractC31721fd) interfaceC32451gr);
            return null;
        }
        StringBuilder sb = new StringBuilder("State should have list: ");
        sb.append(interfaceC32451gr);
        throw new IllegalStateException(sb.toString());
    }

    private final void A07(Object obj, InterfaceC32451gr interfaceC32451gr) {
        C30951e6 c30951e6;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        InterfaceC17360qe interfaceC17360qe = (InterfaceC17360qe) atomicReferenceFieldUpdater.get(this);
        if (interfaceC17360qe != null) {
            interfaceC17360qe.dispose();
            atomicReferenceFieldUpdater.set(this, C17120qA.A00);
        }
        Throwable th = null;
        if ((obj instanceof C30951e6) && (c30951e6 = (C30951e6) obj) != null) {
            th = c30951e6.A00;
        }
        if (interfaceC32451gr instanceof AbstractC31721fd) {
            try {
                ((AbstractC31721fd) interfaceC32451gr).A06(th);
                return;
            } catch (Throwable th2) {
                StringBuilder sb = new StringBuilder("Exception in completion handler ");
                sb.append(interfaceC32451gr);
                sb.append(" for ");
                sb.append(this);
                C32581h7 c32581h7 = new C32581h7(sb.toString(), th2);
                if (!(this instanceof AbstractC30901e1)) {
                    throw c32581h7;
                }
                AbstractC17020pv.A00(c32581h7, ((AbstractC30901e1) this).A00);
                return;
            }
        }
        C32551h1 c32551h1A80 = interfaceC32451gr.A80();
        if (c32551h1A80 != null) {
            c32551h1A80.A04(new C31941g0(1), 1);
            Object obj2 = C31741ff.A00.get(c32551h1A80);
            C12060fs.A0Y(obj2, "null cannot be cast to non-null type kotlinx.coroutines.internal.LockFreeLinkedListNode");
            C32581h7 c32581h72 = null;
            for (C31741ff c31741ffA02 = (C31741ff) obj2; !C12060fs.areEqual(c31741ffA02, c32551h1A80); c31741ffA02 = c31741ffA02.A02()) {
                if (c31741ffA02 instanceof AbstractC31721fd) {
                    try {
                        ((AbstractC31721fd) c31741ffA02).A06(th);
                    } catch (Throwable th3) {
                        if (c32581h72 != null) {
                            AbstractC15620n0.A01(c32581h72, th3);
                        } else {
                            StringBuilder sb2 = new StringBuilder("Exception in completion handler ");
                            sb2.append(c31741ffA02);
                            sb2.append(" for ");
                            sb2.append(this);
                            c32581h72 = new C32581h7(sb2.toString(), th3);
                        }
                    }
                }
            }
            if (c32581h72 != null) {
                if (!(this instanceof AbstractC30901e1)) {
                    throw c32581h72;
                }
                AbstractC17020pv.A00(c32581h72, ((AbstractC30901e1) this).A00);
            }
        }
    }

    private final void A08(Throwable th, C32551h1 c32551h1) {
        c32551h1.A04(new C31941g0(4), 4);
        Object obj = C31741ff.A00.get(c32551h1);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.internal.LockFreeLinkedListNode");
        C32581h7 c32581h7 = null;
        for (C31741ff c31741ffA02 = (C31741ff) obj; !C12060fs.areEqual(c31741ffA02, c32551h1); c31741ffA02 = c31741ffA02.A02()) {
            if ((c31741ffA02 instanceof AbstractC31721fd) && ((AbstractC31721fd) c31741ffA02).A07()) {
                try {
                    ((AbstractC31721fd) c31741ffA02).A06(th);
                } catch (Throwable th2) {
                    if (c32581h7 != null) {
                        AbstractC15620n0.A01(c32581h7, th2);
                    } else {
                        StringBuilder sb = new StringBuilder("Exception in completion handler ");
                        sb.append(c31741ffA02);
                        sb.append(" for ");
                        sb.append(this);
                        c32581h7 = new C32581h7(sb.toString(), th2);
                    }
                }
            }
        }
        if (c32581h7 != null) {
            if (!(this instanceof AbstractC30901e1)) {
                throw c32581h7;
            }
            AbstractC17020pv.A00(c32581h7, ((AbstractC30901e1) this).A00);
        }
        A0B(th);
    }

    private final void A09(AbstractC31721fd abstractC31721fd) {
        C32551h1 c32551h1 = new C32551h1();
        C31741ff.A01.set(c32551h1, abstractC31721fd);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C31741ff.A00;
        atomicReferenceFieldUpdater.set(c32551h1, abstractC31721fd);
        while (true) {
            if (atomicReferenceFieldUpdater.get(abstractC31721fd) != abstractC31721fd) {
                break;
            } else if (AbstractC31961g2.A00(abstractC31721fd, abstractC31721fd, c32551h1, atomicReferenceFieldUpdater)) {
                C31741ff.A01(c32551h1, abstractC31721fd);
                break;
            }
        }
        AbstractC31961g2.A00(this, abstractC31721fd, abstractC31721fd.A02(), A01);
    }

    public static final boolean A0A(Object obj, C31691fa c31691fa, C31731fe c31731fe, AbstractC31711fc abstractC31711fc) {
        while (AbstractC17370qf.A00(c31691fa.A00, new C31771fi(obj, c31691fa, c31731fe, abstractC31711fc), false) == C17120qA.A00) {
            c31691fa = A05(c31691fa);
            if (c31691fa == null) {
                return false;
            }
        }
        return true;
    }

    private final boolean A0B(Throwable th) {
        if (!A0N()) {
            boolean z = th instanceof CancellationException;
            InterfaceC31881ft interfaceC31881ft = (InterfaceC31881ft) A00.get(this);
            if (interfaceC31881ft == null || interfaceC31881ft == C17120qA.A00) {
                return z;
            }
            if (!interfaceC31881ft.A2V(th) && !z) {
                return false;
            }
        }
        return true;
    }

    public final Object A0C() throws Throwable {
        Object obj = A01.get(this);
        if (obj instanceof InterfaceC32451gr) {
            throw new IllegalStateException("This job has not completed yet");
        }
        if (obj instanceof C30951e6) {
            throw ((C30951e6) obj).A00;
        }
        return AbstractC31801fl.A00(obj);
    }

    public final Object A0D(Object obj) {
        Object objA01;
        C30951e6 c30951e6;
        do {
            objA01 = A01(A01.get(this), obj);
            if (objA01 == AbstractC31801fl.A02) {
                StringBuilder sb = new StringBuilder("Job ");
                sb.append(this);
                sb.append(" is already complete or completing, but is being completed with ");
                sb.append(obj);
                String string = sb.toString();
                Throwable th = null;
                if ((obj instanceof C30951e6) && (c30951e6 = (C30951e6) obj) != null) {
                    th = c30951e6.A00;
                }
                throw new IllegalStateException(string, th);
            }
        } while (objA01 == AbstractC31801fl.A03);
        return objA01;
    }

    public final Object A0E(InterfaceC17170qF<Object> interfaceC17170qF) throws Throwable {
        Object obj;
        do {
            obj = A01.get(this);
            if (!(obj instanceof InterfaceC32451gr)) {
                if (obj instanceof C30951e6) {
                    throw ((C30951e6) obj).A00;
                }
                return AbstractC31801fl.A00(obj);
            }
        } while (A00(obj) < 0);
        String str = C31991g5.__redex_internal_original_name;
        final InterfaceC17170qF interfaceC17170qFA02 = AbstractC29551be.A02(interfaceC17170qF);
        final C31991g5<T> c31991g5 = new C31991g5<T>(interfaceC17170qFA02, this) { // from class: X.1fb
            public static final String __redex_internal_original_name = "JobSupport$AwaitContinuation";
            public final AbstractC31711fc A00;

            {
                this.A00 = this;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // X.C31991g5
            public final Throwable A0G(InterfaceC17130qB interfaceC17130qB) {
                Throwable th;
                Object obj2 = AbstractC31711fc.A01.get(this.A00);
                return (!(obj2 instanceof C31731fe) || (th = (Throwable) C31731fe.A03.get(obj2)) == null) ? obj2 instanceof C30951e6 ? ((C30951e6) obj2).A00 : interfaceC17130qB.A62() : th;
            }
        };
        c31991g5.A0I();
        AbstractC32021gA.A01(new C31831fo(AbstractC17370qf.A00(this, new AbstractC31721fd(c31991g5) { // from class: X.1fZ
            public final C31991g5<T> A00;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A00 = c31991g5;
            }

            @Override // X.AbstractC31721fd
            public final void A06(Throwable th) {
                Object objA00;
                Object obj2 = AbstractC31711fc.A01.get(A05());
                boolean z = obj2 instanceof C30951e6;
                C31991g5<T> c31991g52 = this.A00;
                if (z) {
                    Throwable th2 = ((C30951e6) obj2).A00;
                    C12060fs.A0P(th2, 0);
                    objA00 = new C15940ni(th2);
                } else {
                    objA00 = AbstractC31801fl.A00(obj2);
                }
                c31991g52.AKw(objA00);
            }
        }, true)), c31991g5);
        return c31991g5.A0F();
    }

    public String A0F() {
        return "Job was cancelled";
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0068, code lost:
    
        r6.A06(r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0002 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC17360qe A0G(X.AbstractC31721fd r6, boolean r7) {
        /*
            r5 = this;
            r6.A00 = r5
        L2:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r4 = X.AbstractC31711fc.A01
            java.lang.Object r3 = r4.get(r5)
            boolean r0 = r3 instanceof X.C31871fs
            if (r0 == 0) goto L28
            r2 = r3
            X.1fs r2 = (X.C31871fs) r2
            boolean r0 = r2.A00
            if (r0 == 0) goto L1a
            boolean r0 = X.AbstractC31961g2.A00(r5, r3, r6, r4)
        L17:
            if (r0 == 0) goto L2
            return r6
        L1a:
            X.1h1 r1 = new X.1h1
            r1.<init>()
            X.1g1 r0 = new X.1g1
            r0.<init>(r1)
            X.AbstractC31961g2.A00(r5, r2, r0, r4)
            goto L2
        L28:
            boolean r0 = r3 instanceof X.InterfaceC32451gr
            r2 = 0
            if (r0 == 0) goto L41
            r2 = r3
            X.1gr r2 = (X.InterfaceC32451gr) r2
            X.1h1 r1 = r2.A80()
            if (r1 != 0) goto L52
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.JobNode"
            X.C12060fs.A0Y(r3, r0)
            X.1fd r3 = (X.AbstractC31721fd) r3
            r5.A09(r3)
            goto L2
        L41:
            if (r7 == 0) goto L6b
            java.lang.Object r1 = r4.get(r5)
            boolean r0 = r1 instanceof X.C30951e6
            if (r0 == 0) goto L68
            X.1e6 r1 = (X.C30951e6) r1
            if (r1 == 0) goto L68
            java.lang.Throwable r2 = r1.A00
            goto L68
        L52:
            boolean r0 = r6.A07()
            if (r0 == 0) goto L6e
            boolean r0 = r2 instanceof X.C31731fe
            if (r0 == 0) goto L70
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C31731fe.A03
            java.lang.Object r2 = r0.get(r2)
            java.lang.Throwable r2 = (java.lang.Throwable) r2
            if (r2 == 0) goto L70
            if (r7 == 0) goto L6b
        L68:
            r6.A06(r2)
        L6b:
            X.0qA r0 = X.C17120qA.A00
            return r0
        L6e:
            r0 = 1
            goto L71
        L70:
            r0 = 5
        L71:
            boolean r0 = r1.A04(r6, r0)
            goto L17
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.A0G(X.1fd, boolean):X.0qe");
    }

    public void A0H(Object obj) {
    }

    public void A0I(Object obj) {
    }

    public final void A0J(Object obj) {
        Object objA01;
        do {
            objA01 = A01(A01.get(this), obj);
            if (objA01 == AbstractC31801fl.A02 || objA01 == AbstractC31801fl.A04) {
                return;
            }
        } while (objA01 == AbstractC31801fl.A03);
        A0H(objA01);
    }

    public void A0K(Throwable th) {
        A0O(th);
    }

    public final void A0L(InterfaceC17130qB interfaceC17130qB) {
        if (interfaceC17130qB != null) {
            interfaceC17130qB.AMw();
            InterfaceC31881ft interfaceC31881ftA27 = interfaceC17130qB.A27(this);
            A00.set(this, interfaceC31881ftA27);
            if (!(!(A01.get(this) instanceof InterfaceC32451gr))) {
                return;
            } else {
                interfaceC31881ftA27.dispose();
            }
        }
        A00.set(this, C17120qA.A00);
    }

    public boolean A0M() {
        return false;
    }

    public boolean A0N() {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00ab, code lost:
    
        r1 = r7;
     */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003b A[PHI: r1
  0x003b: PHI (r1v1 java.lang.Object) = (r1v0 java.lang.Object), (r1v15 java.lang.Object) binds: [B:3:0x0008, B:12:0x0023] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0O(java.lang.Object r10) {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.A0O(java.lang.Object):boolean");
    }

    public boolean A0P(Throwable th) {
        if (!(th instanceof CancellationException)) {
            if (!A0O(th)) {
                return false;
            }
            if ((this instanceof C31671fY) && !((C31671fY) this).A00) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001e, code lost:
    
        return r4;
     */
    @Override // X.InterfaceC17130qB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC31881ft A27(X.AbstractC31711fc r7) {
        /*
            r6 = this;
            X.1fa r4 = new X.1fa
            r4.<init>(r7)
            r4.A00 = r6
        L7:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r5 = X.AbstractC31711fc.A01
            java.lang.Object r3 = r5.get(r6)
            boolean r0 = r3 instanceof X.C31871fs
            if (r0 == 0) goto L2d
            r2 = r3
            X.1fs r2 = (X.C31871fs) r2
            boolean r0 = r2.A00
            if (r0 == 0) goto L1f
            boolean r0 = X.AbstractC31961g2.A00(r6, r3, r4, r5)
            if (r0 == 0) goto L7
        L1e:
            return r4
        L1f:
            X.1h1 r1 = new X.1h1
            r1.<init>()
            X.1g1 r0 = new X.1g1
            r0.<init>(r1)
            X.AbstractC31961g2.A00(r6, r2, r0, r5)
            goto L7
        L2d:
            boolean r0 = r3 instanceof X.InterfaceC32451gr
            r2 = 0
            if (r0 == 0) goto L73
            r0 = r3
            X.1gr r0 = (X.InterfaceC32451gr) r0
            X.1h1 r1 = r0.A80()
            if (r1 != 0) goto L46
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.JobNode"
            X.C12060fs.A0Y(r3, r0)
            X.1fd r3 = (X.AbstractC31721fd) r3
            r6.A09(r3)
            goto L7
        L46:
            r0 = 7
            boolean r0 = r1.A04(r4, r0)
            if (r0 != 0) goto L1e
            r0 = 3
            boolean r3 = r1.A04(r4, r0)
            java.lang.Object r1 = r5.get(r6)
            boolean r0 = r1 instanceof X.C31731fe
            if (r0 == 0) goto L68
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C31731fe.A03
            java.lang.Object r2 = r0.get(r1)
            java.lang.Throwable r2 = (java.lang.Throwable) r2
        L62:
            r4.A06(r2)
            if (r3 == 0) goto L84
            return r4
        L68:
            boolean r0 = r1 instanceof X.C30951e6
            if (r0 == 0) goto L62
            X.1e6 r1 = (X.C30951e6) r1
            if (r1 == 0) goto L62
            java.lang.Throwable r2 = r1.A00
            goto L62
        L73:
            java.lang.Object r1 = r5.get(r6)
            boolean r0 = r1 instanceof X.C30951e6
            if (r0 == 0) goto L81
            X.1e6 r1 = (X.C30951e6) r1
            if (r1 == 0) goto L81
            java.lang.Throwable r2 = r1.A00
        L81:
            r4.A06(r2)
        L84:
            X.0qA r0 = X.C17120qA.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.A27(X.1fc):X.1ft");
    }

    @Override // X.InterfaceC17130qB
    public void A2P(CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new C12310ge(A0F(), null, this);
        }
        A0K(cancellationException);
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        C12060fs.A0P(c2o2, 2);
        return c2o2.ABF(r, this);
    }

    @Override // X.InterfaceC32671hG, X.InterfaceC31911fw
    public final /* bridge */ <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        return (E) AbstractC32651hE.A00(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC17130qB
    public final CancellationException A62() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object obj = A01.get(this);
        if (obj instanceof C31731fe) {
            Throwable th = (Throwable) C31731fe.A03.get(obj);
            if (th != null) {
                return (!(th instanceof CancellationException) || (cancellationException2 = (CancellationException) th) == null) ? new C12310ge(AbstractC10410d4.A0G(getClass().getSimpleName(), " is cancelling"), th, this) : cancellationException2;
            }
            StringBuilder sb = new StringBuilder("Job is still new or active: ");
            sb.append(this);
            throw new IllegalStateException(sb.toString());
        }
        if (obj instanceof InterfaceC32451gr) {
            StringBuilder sb2 = new StringBuilder("Job is still new or active: ");
            sb2.append(this);
            throw new IllegalStateException(sb2.toString());
        }
        if (!(obj instanceof C30951e6)) {
            return new C12310ge(AbstractC10410d4.A0G(getClass().getSimpleName(), " has completed normally"), null, this);
        }
        Throwable th2 = ((C30951e6) obj).A00;
        return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C12310ge(A0F(), th2, this) : cancellationException;
    }

    @Override // X.InterfaceC32671hG
    public final InterfaceC32521gy<?> A7s() {
        return InterfaceC17130qB.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (ZZLX/2O1<-Ljava/lang/Throwable;LX/2RN;>;)LX/0qe; */
    @Override // X.InterfaceC17130qB
    public final InterfaceC17360qe ABP(C2O1 c2o1, boolean z, boolean z2) {
        return A0G(z ? new C31791fk(c2o1) : new C31841fp(c2o1), z2);
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2O1<-Ljava/lang/Throwable;LX/2RN;>;)LX/0qe; */
    @Override // X.InterfaceC17130qB
    public final void ABQ(C2O1 c2o1) {
        A0G(new C31841fp(c2o1), true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0013, code lost:
    
        return X.C2RN.A00;
     */
    @Override // X.InterfaceC17130qB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AC9(X.InterfaceC17170qF<? super X.C2RN> r4) {
        /*
            r3 = this;
        L0:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.AbstractC31711fc.A01
            java.lang.Object r1 = r0.get(r3)
            boolean r0 = r1 instanceof X.InterfaceC32451gr
            if (r0 != 0) goto L14
            X.1fw r0 = r4.A6G()
            X.AbstractC17370qf.A02(r0)
        L11:
            X.2RN r1 = X.C2RN.A00
            return r1
        L14:
            int r0 = r3.A00(r1)
            if (r0 < 0) goto L0
            java.lang.String r0 = X.C31991g5.__redex_internal_original_name
            X.0qF r0 = X.AbstractC29551be.A02(r4)
            r1 = 1
            X.1g5 r2 = new X.1g5
            r2.<init>(r0, r1)
            r2.A0I()
            X.0r1 r0 = new X.0r1
            r0.<init>(r2)
            X.0qe r1 = X.AbstractC17370qf.A00(r3, r0, r1)
            X.1fo r0 = new X.1fo
            r0.<init>(r1)
            X.AbstractC32021gA.A01(r0, r2)
            java.lang.Object r1 = r2.A0F()
            X.0fP r0 = X.EnumC11810fP.A02
            if (r1 == r0) goto L44
            X.2RN r1 = X.C2RN.A00
        L44:
            if (r1 != r0) goto L11
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC31711fc.AC9(X.0qF):java.lang.Object");
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        return AbstractC32651hE.A01(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        return AbstractC32651hE.A02(this, interfaceC31911fw);
    }

    @Override // X.InterfaceC17130qB
    public final void AMw() {
        int iA00;
        do {
            iA00 = A00(A01.get(this));
            if (iA00 == 0) {
                return;
            }
        } while (iA00 != 1);
    }

    @Override // X.InterfaceC17130qB
    public final boolean isActive() {
        Object obj = A01.get(this);
        return (obj instanceof InterfaceC32451gr) && ((InterfaceC32451gr) obj).isActive();
    }

    @Override // X.InterfaceC17130qB
    public final boolean isCancelled() {
        Object obj = A01.get(this);
        if (obj instanceof C30951e6) {
            return true;
        }
        return (obj instanceof C31731fe) && C31731fe.A03.get(obj) != null;
    }

    public final String toString() {
        String strA0g;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        if (this instanceof RunnableC17310qZ) {
            RunnableC17310qZ runnableC17310qZ = (RunnableC17310qZ) this;
            StringBuilder sbA0l2 = AnonymousClass000.A0l();
            AnonymousClass002.A1D(sbA0l2, runnableC17310qZ);
            sbA0l2.append("(timeMillis=");
            sbA0l2.append(runnableC17310qZ.A00);
            strA0g = AnonymousClass001.A0j(sbA0l2, ')');
        } else {
            strA0g = AnonymousClass000.A0g(this);
        }
        sbA0l.append(strA0g);
        sbA0l.append('{');
        sbA0l.append(A03(A01.get(this)));
        return AbstractC10410d4.A0I(AnonymousClass002.A0q(sbA0l), Integer.toHexString(System.identityHashCode(this)), '@');
    }
}
