package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1g5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C31991g5<T> extends C1g8<T> implements InterfaceC30651db<T>, C1e7, InterfaceC36311ng {
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";
    public final InterfaceC17170qF<T> A00;
    public final InterfaceC31911fw A01;
    public volatile /* synthetic */ int _decisionAndIndex$volatile;
    public volatile /* synthetic */ Object _parentHandle$volatile;
    public volatile /* synthetic */ Object _state$volatile;
    public static final /* synthetic */ AtomicIntegerFieldUpdater A02 = AtomicIntegerFieldUpdater.newUpdater(C31991g5.class, "_decisionAndIndex$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C31991g5.class, Object.class, "_state$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C31991g5.class, Object.class, "_parentHandle$volatile");

    /* JADX WARN: Multi-variable type inference failed */
    public C31991g5(InterfaceC17170qF<? super T> interfaceC17170qF, int i) {
        ((C1g8) this).A00 = i;
        this.A00 = interfaceC17170qF;
        this.A01 = interfaceC17170qF.A6G();
        this._decisionAndIndex$volatile = 536870911;
        this._state$volatile = C32491gv.A00;
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(LX/1f9;TR;ILX/2O3<-Ljava/lang/Throwable;-TR;-LX/1fw;LX/2RN;>;Ljava/lang/Object;)Ljava/lang/Object; */
    public static final Object A00(Object obj, Object obj2, C2O3 c2o3, InterfaceC31491f9 interfaceC31491f9, int i) {
        if ((obj instanceof C30951e6) || (!(i == 1 || i == 2 || obj2 != null) || (c2o3 == null && !(interfaceC31491f9 instanceof InterfaceC32441gq) && obj2 == null))) {
            return obj;
        }
        return new C32051gD(obj, obj2, null, c2o3, interfaceC31491f9 instanceof InterfaceC32441gq ? (InterfaceC32441gq) interfaceC31491f9 : null);
    }

    private final InterfaceC17360qe A01() {
        InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) this.A01.A5E(InterfaceC17130qB.A00);
        if (interfaceC17130qB == null) {
            return null;
        }
        InterfaceC17360qe interfaceC17360qeA00 = AbstractC17370qf.A00(interfaceC17130qB, new AbstractC31721fd(this) { // from class: X.1fq
            public final C31991g5<?> A00;

            {
                this.A00 = this;
            }

            @Override // X.AbstractC31721fd
            public final void A06(Throwable th) throws C17040px {
                C31991g5<?> c31991g5 = this.A00;
                Throwable thA0G = c31991g5.A0G(A05());
                if (C31991g5.A08(c31991g5)) {
                    InterfaceC17170qF<?> interfaceC17170qF = c31991g5.A00;
                    C12060fs.A0Y(interfaceC17170qF, "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<*>");
                    AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C32011g7.A04;
                    while (true) {
                        Object obj = atomicReferenceFieldUpdater.get(interfaceC17170qF);
                        C31221ef c31221ef = AbstractC32001g6.A00;
                        if (C12060fs.areEqual(obj, c31221ef)) {
                            if (AbstractC31961g2.A00(interfaceC17170qF, c31221ef, thA0G, atomicReferenceFieldUpdater)) {
                                return;
                            }
                        } else {
                            if (obj instanceof Throwable) {
                                return;
                            }
                            if (AbstractC31961g2.A00(interfaceC17170qF, obj, null, atomicReferenceFieldUpdater)) {
                                break;
                            }
                        }
                    }
                }
                c31991g5.A2Q(thA0G);
                if (C31991g5.A08(c31991g5)) {
                    return;
                }
                c31991g5.A0H();
            }

            @Override // X.AbstractC31721fd
            public final boolean A07() {
                return true;
            }
        }, true);
        AbstractC31961g2.A00(this, null, interfaceC17360qeA00, A03);
        return interfaceC17360qeA00;
    }

    public static final C31221ef A02(Object obj, Object obj2, C2O3 c2o3, C31991g5 c31991g5) {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A04;
        while (true) {
            Object obj3 = atomicReferenceFieldUpdater.get(c31991g5);
            if (obj3 instanceof InterfaceC31491f9) {
                if (AbstractC31961g2.A00(c31991g5, obj3, A00(obj, obj2, c2o3, (InterfaceC31491f9) obj3, ((C1g8) c31991g5).A00), atomicReferenceFieldUpdater)) {
                    if (!A08(c31991g5)) {
                        c31991g5.A0H();
                    }
                }
            } else if (!(obj3 instanceof C32051gD) || obj2 == null || ((C32051gD) obj3).A00 != obj2) {
                return null;
            }
        }
        return AbstractC32471gt.A00;
    }

    public static final void A03(Object obj, C2O3 c2o3, C31991g5 c31991g5, int i) throws C17040px {
        Object obj2;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A04;
        do {
            obj2 = atomicReferenceFieldUpdater.get(c31991g5);
            if (!(obj2 instanceof InterfaceC31491f9)) {
                if (obj2 instanceof C32361gi) {
                    C30951e6 c30951e6 = (C30951e6) obj2;
                    if (C32361gi.A00.compareAndSet(c30951e6, 0, 1)) {
                        if (c2o3 != null) {
                            c31991g5.A0K(obj, c30951e6.A00, c2o3);
                            return;
                        }
                        return;
                    }
                }
                StringBuilder sb = new StringBuilder("Already resumed, but proposed with update ");
                sb.append(obj);
                throw new IllegalStateException(sb.toString());
            }
        } while (!AbstractC31961g2.A00(c31991g5, obj2, A00(obj, null, c2o3, (InterfaceC31491f9) obj2, i), atomicReferenceFieldUpdater));
        if (!A08(c31991g5)) {
            c31991g5.A0H();
        }
        A06(c31991g5, i);
    }

    public static final void A04(Object obj, C31991g5 c31991g5) {
        C32051gD c32051gD;
        boolean zA00;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A04;
        do {
            Object obj2 = atomicReferenceFieldUpdater.get(c31991g5);
            if (!(obj2 instanceof C32491gv)) {
                if (!(obj2 instanceof InterfaceC32441gq) && !(obj2 instanceof AbstractC35941n5)) {
                    if (obj2 instanceof C30951e6) {
                        C30951e6 c30951e6 = (C30951e6) obj2;
                        if (C30951e6.A01.compareAndSet(c30951e6, 0, 1)) {
                            if (obj2 instanceof C32361gi) {
                                Throwable th = c30951e6.A00;
                                if (obj instanceof InterfaceC32441gq) {
                                    c31991g5.A0L(th, (InterfaceC32441gq) obj);
                                    return;
                                } else {
                                    C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.internal.Segment<*>");
                                    c31991g5.A07((AbstractC35941n5) obj);
                                    return;
                                }
                            }
                            return;
                        }
                    } else {
                        if (obj2 instanceof C32051gD) {
                            C32051gD c32051gD2 = (C32051gD) obj2;
                            if (c32051gD2.A04 == null) {
                                if (obj instanceof AbstractC35941n5) {
                                    return;
                                }
                                C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.CancelHandler");
                                InterfaceC32441gq interfaceC32441gq = (InterfaceC32441gq) obj;
                                Throwable th2 = c32051gD2.A02;
                                if (th2 != null) {
                                    c31991g5.A0L(th2, interfaceC32441gq);
                                    return;
                                } else {
                                    c32051gD = new C32051gD(c32051gD2.A01, c32051gD2.A00, th2, c32051gD2.A03, interfaceC32441gq);
                                }
                            }
                        } else {
                            if (obj instanceof AbstractC35941n5) {
                                return;
                            }
                            C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.CancelHandler");
                            c32051gD = new C32051gD(obj2, null, null, null, (InterfaceC32441gq) obj);
                        }
                        zA00 = AbstractC31961g2.A00(c31991g5, obj2, c32051gD, atomicReferenceFieldUpdater);
                    }
                }
                StringBuilder sb = new StringBuilder("It's prohibited to register multiple handlers, tried to register ");
                sb.append(obj);
                sb.append(", already has ");
                sb.append(obj2);
                throw new IllegalStateException(sb.toString());
            }
            zA00 = AbstractC31961g2.A00(c31991g5, obj2, obj, atomicReferenceFieldUpdater);
        } while (!zA00);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1g8<-TT;>;LX/0qF<-TT;>;Z)V */
    public static final void A05(InterfaceC17170qF interfaceC17170qF, C1g8 c1g8, boolean z) {
        Object objA0A = c1g8.A0A();
        Throwable thA0C = c1g8.A0C(objA0A);
        Object c15940ni = thA0C != null ? new C15940ni(thA0C) : c1g8.A0B(objA0A);
        if (!z) {
            interfaceC17170qF.AKw(c15940ni);
            return;
        }
        C12060fs.A0Y(interfaceC17170qF, "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<T of kotlinx.coroutines.DispatchedTaskKt.resume>");
        C32011g7 c32011g7 = (C32011g7) interfaceC17170qF;
        InterfaceC17170qF<T> interfaceC17170qF2 = c32011g7.A02;
        Object obj = c32011g7.A01;
        InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF2.A6G();
        Object objA00 = AbstractC32711hK.A00(obj, interfaceC31911fwA6G);
        C30931e4 c30931e4A02 = objA00 != AbstractC32711hK.A01 ? AbstractC30941e5.A02(objA00, interfaceC17170qF2, interfaceC31911fwA6G) : null;
        try {
            interfaceC17170qF2.AKw(c15940ni);
        } finally {
            if (c30931e4A02 == null || c30931e4A02.A0V()) {
                AbstractC32711hK.A01(objA00, interfaceC31911fwA6G);
            }
        }
    }

    public static final void A06(C31991g5 c31991g5, int i) throws C17040px {
        int i2;
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A02;
        do {
            i2 = atomicIntegerFieldUpdater.get(c31991g5);
            int i3 = i2 >> 29;
            if (i3 != 0) {
                if (i3 != 1) {
                    throw new IllegalStateException("Already resumed");
                }
                InterfaceC17170qF<T> interfaceC17170qFA0D = c31991g5.A0D();
                boolean z = true;
                if (i != 4) {
                    z = false;
                    if (interfaceC17170qFA0D instanceof C32011g7) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i4 = ((C1g8) c31991g5).A00;
                        boolean z3 = true;
                        if (i4 != 1 && i4 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            C32011g7 c32011g7 = (C32011g7) interfaceC17170qFA0D;
                            AbstractC32091gH abstractC32091gH = c32011g7.A03;
                            InterfaceC31911fw interfaceC31911fwA6G = c32011g7.A02.A6G();
                            if (AbstractC32001g6.A02(interfaceC31911fwA6G, abstractC32091gH)) {
                                AbstractC32001g6.A01(c31991g5, interfaceC31911fwA6G, abstractC32091gH);
                                return;
                            }
                            AbstractC32061gE abstractC32061gEA00 = AbstractC32211gT.A00();
                            long j = abstractC32061gEA00.A00;
                            if (j >= 4294967296L) {
                                abstractC32061gEA00.A09(c31991g5);
                                return;
                            }
                            abstractC32061gEA00.A00 = j + 4294967296L;
                            try {
                                A05(interfaceC17170qFA0D, c31991g5, true);
                                do {
                                } while (abstractC32061gEA00.A0B());
                            } finally {
                                try {
                                    return;
                                } finally {
                                }
                            }
                            return;
                        }
                    }
                }
                A05(interfaceC17170qFA0D, c31991g5, z);
                return;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(c31991g5, i2, 1073741824 + (536870911 & i2)));
    }

    private final void A07(AbstractC35941n5 abstractC35941n5) {
        int i = A02.get(this) & 536870911;
        if (i == 536870911) {
            throw new IllegalStateException("The index for Segment.onCancellation(..) is broken");
        }
        try {
            abstractC35941n5.A06(i);
        } catch (Throwable th) {
            InterfaceC31911fw interfaceC31911fw = this.A01;
            StringBuilder sb = new StringBuilder("Exception in invokeOnCancellation handler for ");
            sb.append(this);
            AbstractC17020pv.A00(new C32581h7(sb.toString(), th), interfaceC31911fw);
        }
    }

    public static final boolean A08(C31991g5 c31991g5) {
        if (((C1g8) c31991g5).A00 == 2) {
            InterfaceC17170qF<T> interfaceC17170qF = c31991g5.A00;
            C12060fs.A0Y(interfaceC17170qF, "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<*>");
            if (C32011g7.A04.get(interfaceC17170qF) != null) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(LX/2O3<-Ljava/lang/Throwable;-TR;-LX/1fw;LX/2RN;>;Ljava/lang/Throwable;TR;)V */
    private final void A0K(Object obj, Throwable th, C2O3 c2o3) {
        try {
            c2o3.ABG(th, obj, this.A01);
        } catch (Throwable th2) {
            AbstractC17020pv.A00(new C32581h7(AnonymousClass003.A0c("Exception in resume onCancellation handler for ", this), th2), this.A01);
        }
    }

    private final void A0L(Throwable th, InterfaceC32441gq interfaceC32441gq) {
        try {
            interfaceC32441gq.ABJ(th);
        } catch (Throwable th2) {
            InterfaceC31911fw interfaceC31911fw = this.A01;
            StringBuilder sb = new StringBuilder("Exception in invokeOnCancellation handler for ");
            sb.append(this);
            AbstractC17020pv.A00(new C32581h7(sb.toString(), th2), interfaceC31911fw);
        }
    }

    @Override // X.C1g8
    public final Object A0A() {
        return A04.get(this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1g8
    public final <T> T A0B(Object obj) {
        return obj instanceof C32051gD ? (T) ((C32051gD) obj).A01 : obj;
    }

    @Override // X.C1g8
    public final Throwable A0C(Object obj) {
        Throwable thA0C = super.A0C(obj);
        if (thA0C == null) {
            return null;
        }
        return thA0C;
    }

    @Override // X.C1g8
    public final InterfaceC17170qF<T> A0D() {
        return this.A00;
    }

    @Override // X.C1g8
    public final void A0E(Throwable th) {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A04;
        while (true) {
            Object obj = atomicReferenceFieldUpdater.get(this);
            if (obj instanceof InterfaceC31491f9) {
                throw AnonymousClass000.A0Y("Not completed");
            }
            if (obj instanceof C30951e6) {
                return;
            }
            if (obj instanceof C32051gD) {
                C32051gD c32051gD = (C32051gD) obj;
                if (c32051gD.A02 != null) {
                    throw AnonymousClass000.A0Y("Must be called at most once");
                }
                R r = c32051gD.A01;
                InterfaceC32441gq interfaceC32441gq = c32051gD.A04;
                C2O3<Throwable, R, InterfaceC31911fw, C2RN> c2o3 = c32051gD.A03;
                if (AbstractC31961g2.A00(this, obj, new C32051gD(r, c32051gD.A00, th, c2o3, interfaceC32441gq), atomicReferenceFieldUpdater)) {
                    if (interfaceC32441gq != null) {
                        A0L(th, interfaceC32441gq);
                    }
                    if (c2o3 != 0) {
                        A0K(r, th, c2o3);
                        return;
                    }
                    return;
                }
            } else if (AbstractC31961g2.A00(this, obj, new C32051gD(obj, null, th, null, null), atomicReferenceFieldUpdater)) {
                return;
            }
        }
    }

    public final Object A0F() {
        int i;
        InterfaceC17130qB interfaceC17130qB;
        boolean zA08 = A08(this);
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A02;
        do {
            i = atomicIntegerFieldUpdater.get(this);
            int i2 = i >> 29;
            if (i2 != 0) {
                if (i2 != 2) {
                    throw new IllegalStateException("Already suspended");
                }
                if (zA08) {
                    A0J();
                }
                Object obj = A04.get(this);
                if (obj instanceof C30951e6) {
                    throw ((C30951e6) obj).A00;
                }
                int i3 = ((C1g8) this).A00;
                if ((i3 != 1 && i3 != 2) || (interfaceC17130qB = (InterfaceC17130qB) this.A01.A5E(InterfaceC17130qB.A00)) == null || interfaceC17130qB.isActive()) {
                    return A0B(obj);
                }
                CancellationException cancellationExceptionA62 = interfaceC17130qB.A62();
                A0E(cancellationExceptionA62);
                throw cancellationExceptionA62;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(this, i, 536870912 + (536870911 & i)));
        if (A03.get(this) == null) {
            A01();
        }
        if (zA08) {
            A0J();
        }
        return EnumC11810fP.A02;
    }

    public Throwable A0G(InterfaceC17130qB interfaceC17130qB) {
        return interfaceC17130qB.A62();
    }

    public final void A0H() {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A03;
        InterfaceC17360qe interfaceC17360qe = (InterfaceC17360qe) atomicReferenceFieldUpdater.get(this);
        if (interfaceC17360qe != null) {
            interfaceC17360qe.dispose();
            atomicReferenceFieldUpdater.set(this, C17120qA.A00);
        }
    }

    public final void A0I() {
        InterfaceC17360qe interfaceC17360qeA01 = A01();
        if (interfaceC17360qeA01 == null || !(!(A04.get(this) instanceof InterfaceC31491f9))) {
            return;
        }
        interfaceC17360qeA01.dispose();
        A03.set(this, C17120qA.A00);
    }

    public final void A0J() {
        C31221ef c31221ef;
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        if (!(interfaceC17170qF instanceof C32011g7) || interfaceC17170qF == null) {
            return;
        }
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C32011g7.A04;
        do {
            Object obj = atomicReferenceFieldUpdater.get(interfaceC17170qF);
            c31221ef = AbstractC32001g6.A00;
            if (obj != c31221ef) {
                if (!(obj instanceof Throwable)) {
                    StringBuilder sb = new StringBuilder("Inconsistent state ");
                    sb.append(obj);
                    throw new IllegalStateException(sb.toString());
                }
                if (!AbstractC31961g2.A00(interfaceC17170qF, obj, null, atomicReferenceFieldUpdater)) {
                    throw new IllegalArgumentException("Failed requirement.");
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0H();
                    A2Q(th);
                    return;
                }
                return;
            }
        } while (!AbstractC31961g2.A00(interfaceC17170qF, c31221ef, this, atomicReferenceFieldUpdater));
    }

    @Override // X.InterfaceC30651db
    public final boolean A2Q(Throwable th) throws C17040px {
        Object obj;
        boolean z;
        boolean z2;
        Throwable cancellationException;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A04;
        do {
            obj = atomicReferenceFieldUpdater.get(this);
            if (!(obj instanceof InterfaceC31491f9)) {
                return false;
            }
            z = obj instanceof InterfaceC32441gq;
            z2 = z || (obj instanceof AbstractC35941n5);
            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = C32361gi.A00;
            cancellationException = th;
            if (th == null) {
                StringBuilder sb = new StringBuilder("Continuation ");
                sb.append(this);
                sb.append(" was cancelled normally");
                cancellationException = new CancellationException(sb.toString());
            }
        } while (!AbstractC31961g2.A00(this, obj, new C32361gi(cancellationException, z2), atomicReferenceFieldUpdater));
        if (z) {
            A0L(th, (InterfaceC32441gq) obj);
        } else if (obj instanceof AbstractC35941n5) {
            A07((AbstractC35941n5) obj);
        }
        if (!A08(this)) {
            A0H();
        }
        A06(this, ((C1g8) this).A00);
        return true;
    }

    @Override // X.InterfaceC30651db
    public final void A2j() throws C17040px {
        A06(this, ((C1g8) this).A00);
    }

    @Override // X.C1e7
    public final C1e7 A61() {
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        if (interfaceC17170qF instanceof C1e7) {
            return (C1e7) interfaceC17170qF;
        }
        return null;
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return this.A01;
    }

    @Override // X.InterfaceC30651db
    public final void ABM(final C2O1<? super Throwable, C2RN> c2o1) {
        AbstractC32021gA.A01(new InterfaceC32441gq(c2o1) { // from class: X.0gG
            public final C2O1<Throwable, C2RN> A00;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A00 = c2o1;
            }

            @Override // X.InterfaceC32441gq
            public final void ABJ(Throwable th) {
                this.A00.ABE(th);
            }

            public final String toString() {
                StringBuilder sbA0o = AnonymousClass000.A0o("CancelHandler.UserSupplied[");
                AnonymousClass002.A1D(sbA0o, this.A00);
                sbA0o.append('@');
                AnonymousClass002.A1C(sbA0o, this);
                return AnonymousClass002.A0p(sbA0o);
            }
        }, this);
    }

    @Override // X.InterfaceC36311ng
    public final void ABN(AbstractC35941n5<?> abstractC35941n5, int i) {
        int i2;
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A02;
        do {
            i2 = atomicIntegerFieldUpdater.get(this);
            if ((i2 & 536870911) != 536870911) {
                throw new IllegalStateException("invokeOnCancellation should be called at most once");
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(this, i2, ((i2 >> 29) << 29) + i));
        A04(abstractC35941n5, this);
    }

    @Override // X.InterfaceC30651db
    public final <R extends T> void AKu(R r, C2O3<? super Throwable, ? super R, ? super InterfaceC31911fw, C2RN> c2o3) throws C17040px {
        A03(r, c2o3, this, ((C1g8) this).A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1gH;TT;)V */
    @Override // X.InterfaceC30651db
    public final void AKv(Object obj, AbstractC32091gH abstractC32091gH) throws C17040px {
        C32011g7 c32011g7;
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        AbstractC32091gH abstractC32091gH2 = null;
        if ((interfaceC17170qF instanceof C32011g7) && (c32011g7 = (C32011g7) interfaceC17170qF) != null) {
            abstractC32091gH2 = c32011g7.A03;
        }
        A03(obj, null, this, abstractC32091gH2 == abstractC32091gH ? 4 : ((C1g8) this).A00);
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) {
        Throwable thA00 = C16830pT.A00(obj);
        if (thA00 != null) {
            obj = new C30951e6(thA00, false);
        }
        A03(obj, null, this, ((C1g8) this).A00);
    }

    @Override // X.InterfaceC30651db
    public final <R extends T> Object ANZ(R r, Object obj, C2O3<? super Throwable, ? super R, ? super InterfaceC31911fw, C2RN> c2o3) {
        return A02(r, obj, c2o3, this);
    }

    @Override // X.InterfaceC30651db
    public final Object ANa(Throwable th) {
        return A02(new C30951e6(th, false), null, null, this);
    }

    @Override // X.InterfaceC30651db
    public final boolean isActive() {
        return A04.get(this) instanceof InterfaceC31491f9;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this instanceof C31701fb ? "AwaitContinuation" : "CancellableContinuation");
        sbA0l.append('(');
        sbA0l.append(AbstractC16840pU.A00(this.A00));
        sbA0l.append("){");
        Object obj = A04.get(this);
        sbA0l.append(obj instanceof InterfaceC31491f9 ? "Active" : obj instanceof C32361gi ? "Cancelled" : "Completed");
        sbA0l.append("}@");
        AnonymousClass002.A1C(sbA0l, this);
        return sbA0l.toString();
    }
}
