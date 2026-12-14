package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.ResultKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18K, reason: invalid class name */
/* loaded from: classes2.dex */
public class C18K implements C17C {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C18K.class, Object.class, "_state");
    public volatile /* synthetic */ Object _state = C023118t.A00;
    public volatile /* synthetic */ Object _parentHandle = null;

    public static final int A00(Object obj, C18K c18k) {
        if ((obj instanceof C023218u) || !(obj instanceof C19P)) {
            return 0;
        }
        return !A00.compareAndSet(c18k, obj, ((C19P) obj).A00) ? -1 : 1;
    }

    public static final Object A01(Object obj, Object obj2, C18K c18k) {
        boolean z;
        boolean z2;
        C18a c18a;
        C17Q c17q;
        if (!(obj instanceof C17F)) {
            return C023118t.A01;
        }
        if ((!(obj instanceof C023218u) && !(obj instanceof C18L)) || (obj instanceof C18a) || (obj2 instanceof C021918e)) {
            C17F c17f = (C17F) obj;
            C19M A06 = c18k.A06(c17f);
            if (A06 != null) {
                C18P c18p = c17f instanceof C18P ? (C18P) c17f : null;
                if (c18p == null) {
                    c18p = new C18P(null, A06);
                }
                synchronized (c18p) {
                    if (c18p._isCompleting != 0) {
                        c17q = C023118t.A01;
                    } else {
                        c18p._isCompleting = 1;
                        if (c18p == c17f || A00.compareAndSet(c18k, c17f, c18p)) {
                            boolean z3 = ((Throwable) c18p._rootCause) != null;
                            C021918e c021918e = obj2 instanceof C021918e ? (C021918e) obj2 : null;
                            if (c021918e != null) {
                                c18p.A00(c021918e.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c18p._rootCause : null;
                            if (th != null) {
                                c18k.A08(th, A06);
                            }
                            C18a c18a2 = null;
                            if (!(c17f instanceof C18a) || (c18a = (C18a) c17f) == null) {
                                C19M A2a = c17f.A2a();
                                if (A2a != null) {
                                    c18a2 = A05(A2a);
                                }
                            } else {
                                c18a2 = c18a;
                            }
                            if (c18a2 != null) {
                                while (true) {
                                    if (c18a2.A00.A3b(new C18T(obj2, c18a2, c18p, c18k), false, false) != C19A.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c18a2 = A05(c18a2);
                                    if (c18a2 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C023118t.A03;
                                }
                            }
                            return A02(obj2, c18p, c18k);
                        }
                        c17q = C023118t.A02;
                    }
                    return c17q;
                }
            }
        } else {
            C17F c17f2 = (C17F) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object obj3 = obj2;
            if (obj2 instanceof C17F) {
                obj3 = new C17B((C17F) obj3);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(c18k, c17f2, obj3)) {
                c18k.A07(obj2, c17f2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C023118t.A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0062 A[Catch: all -> 0x011d, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:15:0x0038, B:17:0x003e, B:18:0x0041, B:20:0x004c, B:22:0x0052, B:23:0x005b, B:25:0x0062, B:26:0x0073, B:28:0x0079, B:33:0x0083, B:36:0x0087, B:39:0x008d, B:77:0x0091, B:78:0x0095, B:80:0x009c, B:83:0x00a4, B:85:0x00a8, B:91:0x0021, B:93:0x0025, B:94:0x002e, B:96:0x0032, B:97:0x0112, B:98:0x011c), top: B:7:0x000d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r7, X.C18P r8, X.C18K r9) {
        /*
            Method dump skipped, instructions count: 288
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18K.A02(java.lang.Object, X.18P, X.18K):java.lang.Object");
    }

    public static final String A03(Object obj) {
        if (!(obj instanceof C18P)) {
            return obj instanceof C17F ? !((C17F) obj).A3c() ? "New" : "Active" : obj instanceof C021918e ? "Cancelled" : "Completed";
        }
        C18P c18p = (C18P) obj;
        return c18p._rootCause != null ? "Cancelling" : c18p._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C18Y(A0D(), null, this) : th;
        }
        C18K c18k = (C18K) obj;
        Object A0B = c18k.A0B();
        Throwable th2 = null;
        if (A0B instanceof C18P) {
            th2 = (Throwable) ((C18P) A0B)._rootCause;
        } else if (A0B instanceof C021918e) {
            th2 = ((C021918e) A0B).A00;
        } else if (A0B instanceof C17F) {
            throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Cannot be cancelling child in this state: ", A0B));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C18Y(Intrinsics.stringPlus("Parent job is ", A03(A0B)), th2, c18k);
    }

    private final void A07(Object obj, C17F c17f) {
        C021918e c021918e;
        C1Ab c1Ab = (C1Ab) this._parentHandle;
        if (c1Ab != null) {
            c1Ab.dispose();
            this._parentHandle = C19A.A00;
        }
        Throwable th = null;
        if ((obj instanceof C021918e) && (c021918e = (C021918e) obj) != null) {
            th = c021918e.A00;
        }
        if (c17f instanceof C18L) {
            try {
                ((C18L) c17f).A07(th);
                return;
            } catch (Throwable th2) {
                StringBuilder A0m = AnonymousClass000.A0m(c17f, "Exception in completion handler ");
                A0m.append(" for ");
                C19g c19g = new C19g(AnonymousClass000.A0j(this, A0m), th2);
                if (!(this instanceof AnonymousClass183)) {
                    throw c19g;
                }
                C19h.A00(c19g, ((AnonymousClass183) this).A00);
                return;
            }
        }
        C19M A2a = c17f.A2a();
        if (A2a != null) {
            C19g c19g2 = null;
            for (C18M c18m = (C18M) A2a.A02(); !Intrinsics.areEqual(c18m, A2a); c18m = c18m.A03()) {
                if (c18m instanceof C18L) {
                    AnonymousClass191 anonymousClass191 = (AnonymousClass191) c18m;
                    try {
                        anonymousClass191.A07(th);
                    } catch (Throwable th3) {
                        if (c19g2 == null) {
                            StringBuilder A0m2 = AnonymousClass000.A0m(anonymousClass191, "Exception in completion handler ");
                            A0m2.append(" for ");
                            c19g2 = new C19g(AnonymousClass000.A0j(this, A0m2), th3);
                        } else {
                            ExceptionsKt__ExceptionsKt.addSuppressed(c19g2, th3);
                        }
                    }
                }
            }
            if (c19g2 != null) {
                if (!(this instanceof AnonymousClass183)) {
                    throw c19g2;
                }
                C19h.A00(c19g2, ((AnonymousClass183) this).A00);
            }
        }
    }

    private final void A09(C18L c18l) {
        C19M c19m = new C19M();
        C18M.A01.lazySet(c19m, c18l);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C18M.A00;
        atomicReferenceFieldUpdater.lazySet(c19m, c18l);
        while (true) {
            if (c18l.A02() != c18l) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(c18l, c18l, c19m)) {
                C18M.A01(c19m, c18l);
                break;
            }
        }
        A00.compareAndSet(this, c18l, c18l.A03());
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0021, code lost:
    
        if (r1 == X.C023118t.A03) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b2, code lost:
    
        r1 = r3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0A(java.lang.Object r9, X.C18K r10) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18K.A0A(java.lang.Object, X.18K):boolean");
    }

    private final String A0D() {
        return this instanceof AnonymousClass183 ? Intrinsics.stringPlus(AnonymousClass001.A0t(this), " was cancelled") : "Job was cancelled";
    }

    public final Object A0B() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof AbstractC022418l)) {
                return obj;
            }
            ((AbstractC022418l) obj).A00(this);
        }
    }

    public final void A0E(Object obj) {
        if (!(this instanceof AnonymousClass184)) {
            if (this instanceof C022318j) {
                Thread currentThread = Thread.currentThread();
                Thread thread = ((C022318j) this).A00;
                if (Intrinsics.areEqual(currentThread, thread)) {
                    return;
                }
                LockSupport.unpark(thread);
                return;
            }
            return;
        }
        AnonymousClass184 anonymousClass184 = (AnonymousClass184) this;
        if (anonymousClass184 instanceof C18E) {
            anonymousClass184.A0G(obj);
            return;
        }
        Continuation intercepted = IntrinsicsKt__IntrinsicsJvmKt.intercepted(anonymousClass184.A00);
        if (obj instanceof C021918e) {
            obj = ResultKt.createFailure(((C021918e) obj).A00);
        }
        C18H.A00(intercepted, obj);
    }

    public final void A0F(C17C c17c) {
        int A002;
        if (c17c != null) {
            C18K c18k = (C18K) c17c;
            do {
                A002 = A00(c18k.A0B(), c18k);
                if (A002 == 0) {
                    break;
                }
            } while (A002 != 1);
            C1Ab A3b = c17c.A3b(new C18a(this), true, true);
            this._parentHandle = A3b;
            if (A0B() instanceof C17F) {
                return;
            } else {
                A3b.dispose();
            }
        }
        this._parentHandle = C19A.A00;
    }

    @Override // X.C17C
    public final void A1P(CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new C18Y(A0D(), null, this);
        }
        A0A(cancellationException, this);
    }

    @Override // X.C17C
    public final C1Ab A3b(Function1 function1, boolean z, boolean z2) {
        C18L c022718o;
        C021918e c021918e;
        C1Ab c1Ab;
        C18M A04;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        Throwable th;
        C18M A042;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2;
        if (z) {
            if (!(function1 instanceof C19S) || (c022718o = (C19S) function1) == null) {
                c022718o = new C022218i(function1);
            }
        } else if (!(function1 instanceof C18L) || (c022718o = (C18L) function1) == null) {
            c022718o = new C022718o(function1);
        }
        c022718o.A00 = this;
        while (true) {
            Object A0B = A0B();
            if (!(A0B instanceof C023218u)) {
                Throwable th2 = null;
                if (!(A0B instanceof C17F)) {
                    if (z2) {
                        if ((A0B instanceof C021918e) && (c021918e = (C021918e) A0B) != null) {
                            th2 = c021918e.A00;
                        }
                        function1.invoke(th2);
                    }
                    return C19A.A00;
                }
                C19M A2a = ((C17F) A0B).A2a();
                if (A2a != null) {
                    c1Ab = C19A.A00;
                    if (z && (A0B instanceof C18P)) {
                        synchronized (A0B) {
                            C18P c18p = (C18P) A0B;
                            th = (Throwable) c18p._rootCause;
                            if (th != null && (!(function1 instanceof C18a) || c18p._isCompleting != 0)) {
                                break;
                            }
                            AnonymousClass196 anonymousClass196 = new AnonymousClass196(A0B, this, c022718o);
                            do {
                                A042 = A2a.A04();
                                C18M.A01.lazySet(c022718o, A042);
                                atomicReferenceFieldUpdater2 = C18M.A00;
                                atomicReferenceFieldUpdater2.lazySet(c022718o, A2a);
                                ((AnonymousClass197) anonymousClass196).A00 = A2a;
                            } while (!atomicReferenceFieldUpdater2.compareAndSet(A042, A2a, anonymousClass196));
                            if (anonymousClass196.A00(A042) == null) {
                                if (th == null) {
                                    return c022718o;
                                }
                                c1Ab = c022718o;
                            }
                        }
                    } else {
                        AnonymousClass196 anonymousClass1962 = new AnonymousClass196(A0B, this, c022718o);
                        do {
                            A04 = A2a.A04();
                            C18M.A01.lazySet(c022718o, A04);
                            atomicReferenceFieldUpdater = C18M.A00;
                            atomicReferenceFieldUpdater.lazySet(c022718o, A2a);
                            ((AnonymousClass197) anonymousClass1962).A00 = A2a;
                        } while (!atomicReferenceFieldUpdater.compareAndSet(A04, A2a, anonymousClass1962));
                        if (anonymousClass1962.A00(A04) == null) {
                            return c022718o;
                        }
                    }
                } else {
                    if (A0B == null) {
                        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlinx.coroutines.JobNode");
                    }
                    A09((C18L) A0B);
                }
            } else if (A00.compareAndSet(this, A0B, c022718o)) {
                return c022718o;
            }
        }
        if (z2) {
            function1.invoke(th);
        }
        return c1Ab;
    }

    @Override // kotlin.coroutines.CoroutineContext.Element
    public final CoroutineContext.Key getKey() {
        return C17C.A00;
    }

    public static final C18a A05(C18M c18m) {
        while (c18m.A06()) {
            c18m = c18m.A04();
        }
        while (true) {
            c18m = c18m.A03();
            if (!c18m.A06()) {
                if (c18m instanceof C18a) {
                    return (C18a) c18m;
                }
                if (c18m instanceof C19M) {
                    return null;
                }
            }
        }
    }

    private final C19M A06(C17F c17f) {
        C19M A2a = c17f.A2a();
        if (A2a != null) {
            return A2a;
        }
        if (c17f instanceof C023218u) {
            return new C19M();
        }
        if (!(c17f instanceof C18L)) {
            throw AnonymousClass000.A0Z(Intrinsics.stringPlus("State should have list: ", c17f));
        }
        A09((C18L) c17f);
        return null;
    }

    private final void A08(Throwable th, C19M c19m) {
        C17Y c17y;
        C19g c19g = null;
        for (C18M c18m = (C18M) c19m.A02(); !Intrinsics.areEqual(c18m, c19m); c18m = c18m.A03()) {
            if (c18m instanceof C19S) {
                AnonymousClass191 anonymousClass191 = (AnonymousClass191) c18m;
                try {
                    anonymousClass191.A07(th);
                } catch (Throwable th2) {
                    if (c19g == null) {
                        StringBuilder A0m = AnonymousClass000.A0m(anonymousClass191, "Exception in completion handler ");
                        A0m.append(" for ");
                        c19g = new C19g(AnonymousClass000.A0j(this, A0m), th2);
                    } else {
                        ExceptionsKt__ExceptionsKt.addSuppressed(c19g, th2);
                    }
                }
            }
        }
        if (c19g != null) {
            if (!(this instanceof AnonymousClass183)) {
                throw c19g;
            }
            C19h.A00(c19g, ((AnonymousClass183) this).A00);
        }
        if ((this instanceof AnonymousClass184) || (this instanceof C022318j) || (c17y = (C17Y) this._parentHandle) == null || c17y == C19A.A00) {
            return;
        }
        c17y.A1U(th);
    }

    public final Object A0C(Object obj) {
        Object A01;
        C021918e c021918e;
        do {
            A01 = A01(A0B(), obj, this);
            if (A01 == C023118t.A01) {
                StringBuilder A0m = AnonymousClass000.A0m(this, "Job ");
                A0m.append(" is already complete or completing, but is being completed with ");
                String A0j = AnonymousClass000.A0j(obj, A0m);
                Throwable th = null;
                if ((obj instanceof C021918e) && (c021918e = (C021918e) obj) != null) {
                    th = c021918e.A00;
                }
                throw new IllegalStateException(A0j, th);
            }
        } while (A01 == C023118t.A02);
        return A01;
    }

    @Override // X.C17C
    public final CancellationException A29() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object A0B = A0B();
        if (A0B instanceof C18P) {
            Throwable th = (Throwable) ((C18P) A0B)._rootCause;
            if (th != null) {
                String stringPlus = Intrinsics.stringPlus(AnonymousClass001.A0t(this), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (stringPlus == null) {
                    stringPlus = A0D();
                }
                return new C18Y(stringPlus, th, this);
            }
        } else if (!(A0B instanceof C17F)) {
            if (!(A0B instanceof C021918e)) {
                return new C18Y(Intrinsics.stringPlus(AnonymousClass001.A0t(this), " has completed normally"), null, this);
            }
            Throwable th2 = ((C021918e) A0B).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C18Y(A0D(), th2, this) : cancellationException;
        }
        throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Job is still new or active: ", this));
    }

    @Override // X.C17C
    public final boolean A3c() {
        Object A0B = A0B();
        return (A0B instanceof C17F) && ((C17F) A0B).A3c();
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public final Object fold(Object obj, Function2 function2) {
        return CoroutineContext.Element.DefaultImpls.fold(this, obj, function2);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public final CoroutineContext.Element get(CoroutineContext.Key key) {
        return CoroutineContext.Element.DefaultImpls.get(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public final CoroutineContext minusKey(CoroutineContext.Key key) {
        return CoroutineContext.Element.DefaultImpls.minusKey(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public final CoroutineContext plus(CoroutineContext coroutineContext) {
        return CoroutineContext.Element.DefaultImpls.plus(this, coroutineContext);
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(AnonymousClass001.A0t(this));
        A0z.append('{');
        A0z.append(A03(A0B()));
        return C00170Hu.A03(AnonymousClass000.A0l(A0z, '}'), '@', C02000zV.A0r(this));
    }
}
