package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Result;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18F, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18F extends C18I implements C17G, CoroutineStackFrame {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A03 = AtomicIntegerFieldUpdater.newUpdater(C18F.class, "_decision");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C18F.class, Object.class, "_state");
    public static final String __redex_internal_original_name = "CancellableContinuationImpl";
    public C1Ab A00;
    public final Continuation A01;
    public final CoroutineContext A02;
    public volatile /* synthetic */ int _decision;
    public volatile /* synthetic */ Object _state;

    public static final Object A00(Object obj, C0qF c0qF, int i) {
        if ((obj instanceof C021918e) || !((i == 1 || i == 2) && (c0qF instanceof C19W) && !(c0qF instanceof C19T))) {
            return obj;
        }
        return new C18X(obj, null, null, null, c0qF instanceof C19W ? (C19W) c0qF : null);
    }

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final StackTraceElement getStackTraceElement() {
        return null;
    }

    private final void A01() {
        C18G c18g;
        C17Q c17q;
        Continuation continuation = this.A01;
        if (!(continuation instanceof C18G) || (c18g = (C18G) continuation) == null) {
            return;
        }
        do {
            Object obj = c18g._reusableCancellableContinuation;
            c17q = C18H.A00;
            if (obj != c17q) {
                if (!(obj instanceof Throwable)) {
                    throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Inconsistent state ", obj));
                }
                if (!C18G.A04.compareAndSet(c18g, obj, null)) {
                    throw AnonymousClass000.A0X("Failed requirement.");
                }
                Throwable th = (Throwable) obj;
                if (th != null) {
                    A0C();
                    A1Q(th);
                    return;
                }
                return;
            }
        } while (!C18G.A04.compareAndSet(c18g, c17q, this));
    }

    public static final void A02(Object obj, C18F c18f, int i) {
        Object obj2;
        do {
            obj2 = c18f._state;
            if (!(obj2 instanceof C0qF)) {
                if (obj2 instanceof C18c) {
                    if (C18c.A00.compareAndSet((C021918e) obj2, 0, 1)) {
                        return;
                    }
                }
                throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Already resumed, but proposed with update ", obj));
            }
        } while (!A04.compareAndSet(c18f, obj2, A00(obj, (C0qF) obj2, i)));
        A05(c18f);
        A06(c18f, i);
    }

    public static final void A04(Continuation continuation, C18I c18i, boolean z) {
        Object obj;
        if (c18i instanceof C18G) {
            C18G c18g = (C18G) c18i;
            obj = c18g.A00;
            c18g.A00 = C18H.A01;
        } else {
            obj = ((C18F) c18i)._state;
        }
        Throwable A08 = c18i.A08(obj);
        if (A08 != null) {
            obj = new Result.Failure(A08);
        } else if ((c18i instanceof C18F) && (obj instanceof C18X)) {
            obj = ((C18X) obj).A01;
        }
        if (!z) {
            continuation.resumeWith(obj);
            return;
        }
        C18G c18g2 = (C18G) continuation;
        Continuation continuation2 = c18g2.A02;
        Object obj2 = c18g2.A01;
        CoroutineContext context = continuation2.getContext();
        Object A00 = C1A9.A00(obj2, context);
        C18B A02 = A00 != C1A9.A01 ? AnonymousClass188.A02(A00, continuation2, context) : null;
        try {
            continuation2.resumeWith(obj);
        } finally {
            if (A02 == null || A02.A0I()) {
                C1A9.A01(context, A00);
            }
        }
    }

    public static final void A05(C18F c18f) {
        if (((C18I) c18f).A00 != 2 || ((C18G) c18f.A01)._reusableCancellableContinuation == null) {
            c18f.A0C();
        }
    }

    /* JADX WARN: Finally extract failed */
    public static final void A06(C18F c18f, int i) {
        do {
            int i2 = c18f._decision;
            if (i2 != 0) {
                if (i2 != 1) {
                    throw AnonymousClass000.A0Z("Already resumed");
                }
                boolean z = true;
                Continuation continuation = c18f.A01;
                if (i != 4) {
                    z = false;
                    if (continuation instanceof C18G) {
                        boolean z2 = true;
                        if (i != 1 && i != 2) {
                            z2 = false;
                        }
                        int i3 = ((C18I) c18f).A00;
                        boolean z3 = true;
                        if (i3 != 1 && i3 != 2) {
                            z3 = false;
                        }
                        if (z2 == z3) {
                            C18O c18o = ((C18G) continuation).A03;
                            CoroutineContext context = continuation.getContext();
                            if (c18o.A04()) {
                                c18o.A03(c18f, context);
                                return;
                            }
                            AbstractC021818b A00 = C023018s.A00();
                            long j = A00.A00;
                            if (j >= 4294967296L) {
                                A00.A07(c18f);
                                return;
                            }
                            A00.A00 = j + 4294967296L;
                            try {
                                A04(continuation, c18f, true);
                                do {
                                } while (A00.A09());
                            } catch (Throwable th) {
                                try {
                                    c18f.A0A(th, null);
                                } finally {
                                    A00.A08(true);
                                }
                            }
                            return;
                        }
                    }
                }
                A04(continuation, c18f, z);
                return;
            }
        } while (!A03.compareAndSet(c18f, 0, 2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((X.C18G) r5.A01)._reusableCancellableContinuation == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0B() {
        /*
            r5 = this;
            int r1 = r5.A00
            r0 = 2
            if (r1 != r0) goto Le
            kotlin.coroutines.Continuation r0 = r5.A01
            X.18G r0 = (X.C18G) r0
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
            boolean r0 = r2 instanceof X.C021918e
            if (r0 == 0) goto L55
            X.18e r2 = (X.C021918e) r2
            java.lang.Throwable r0 = r2.A00
            throw r0
        L27:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = X.C18F.A03
            r2 = 1
            boolean r0 = r0.compareAndSet(r5, r1, r2)
            if (r0 == 0) goto Lf
            X.1Ab r0 = r5.A00
            if (r0 != 0) goto L4d
            kotlin.coroutines.CoroutineContext r1 = r5.getContext()
            X.17D r0 = X.C17C.A00
            kotlin.coroutines.CoroutineContext$Element r1 = r1.get(r0)
            X.17C r1 = (X.C17C) r1
            if (r1 == 0) goto L4d
            X.18J r0 = new X.18J
            r0.<init>(r5)
            X.1Ab r0 = r1.A3b(r0, r2, r2)
            r5.A00 = r0
        L4d:
            if (r4 == 0) goto L52
            r5.A01()
        L52:
            kotlin.coroutines.intrinsics.CoroutineSingletons r2 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            return r2
        L55:
            int r1 = r5.A00
            r0 = 1
            if (r1 == r0) goto L5c
            if (r1 != r3) goto L74
        L5c:
            kotlin.coroutines.CoroutineContext r0 = r5.getContext()
            X.17C r1 = X.C17C.A00(r0)
            if (r1 == 0) goto L74
            boolean r0 = r1.A3c()
            if (r0 != 0) goto L74
            java.util.concurrent.CancellationException r0 = r1.A29()
            r5.A09(r2, r0)
            throw r0
        L74:
            boolean r0 = r2 instanceof X.C18X
            if (r0 == 0) goto L7c
            X.18X r2 = (X.C18X) r2
            java.lang.Object r2 = r2.A01
        L7c:
            return r2
        L7d:
            java.lang.String r0 = "Already suspended"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18F.A0B():java.lang.Object");
    }

    public final void A0C() {
        C1Ab c1Ab = this.A00;
        if (c1Ab != null) {
            c1Ab.dispose();
            this.A00 = C19A.A00;
        }
    }

    @Override // X.C17G
    public final boolean A1Q(Throwable th) {
        Object obj;
        boolean z;
        C19W c19w;
        do {
            obj = this._state;
            if (!(obj instanceof C0qF)) {
                return false;
            }
            z = obj instanceof C19W;
        } while (!A04.compareAndSet(this, obj, new C18c(th, this, z)));
        if (z && (c19w = (C19W) obj) != null) {
            A0F(th, c19w);
        }
        A05(this);
        A06(this, ((C18I) this).A00);
        return true;
    }

    @Override // X.C17G
    public final void A3a(Function1 function1) {
        C18X c18x;
        boolean compareAndSet;
        Function1 function12 = function1;
        if (!(function1 instanceof C19W)) {
            function12 = new C18U(function1);
        }
        C19W c19w = (C19W) function12;
        do {
            Object obj = this._state;
            if (!(obj instanceof C17N)) {
                if (!(obj instanceof C19W)) {
                    if (obj instanceof C021918e) {
                        C021918e c021918e = (C021918e) obj;
                        if (C021918e.A01.compareAndSet(c021918e, 0, 1)) {
                            if (obj instanceof C18c) {
                                A03(c021918e.A00, function1);
                                return;
                            }
                            return;
                        }
                    } else {
                        if (obj instanceof C18X) {
                            C18X c18x2 = (C18X) obj;
                            if (c18x2.A04 == null) {
                                if (c19w instanceof C19T) {
                                    return;
                                }
                                Throwable th = c18x2.A02;
                                if (th != null) {
                                    A03(th, function1);
                                    return;
                                } else {
                                    c18x = new C18X(c18x2.A01, c18x2.A00, th, c18x2.A03, c19w);
                                }
                            }
                        } else if (c19w instanceof C19T) {
                            return;
                        } else {
                            c18x = new C18X(obj, null, null, null, c19w);
                        }
                        compareAndSet = A04.compareAndSet(this, obj, c18x);
                    }
                }
                StringBuilder A0m = AnonymousClass000.A0m(function1, "It's prohibited to register multiple handlers, tried to register ");
                A0m.append(", already has ");
                throw AnonymousClass000.A0Z(AnonymousClass000.A0j(obj, A0m));
            }
            compareAndSet = A04.compareAndSet(this, obj, c19w);
        } while (!compareAndSet);
    }

    @Override // X.C17G
    public final void A5b(Object obj, C18O c18o) {
        C18G c18g;
        Continuation continuation = this.A01;
        C18O c18o2 = null;
        if ((continuation instanceof C18G) && (c18g = (C18G) continuation) != null) {
            c18o2 = c18g.A03;
        }
        A02(obj, this, c18o2 == c18o ? 4 : ((C18I) this).A00);
    }

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final CoroutineStackFrame getCallerFrame() {
        Continuation continuation = this.A01;
        if (continuation instanceof CoroutineStackFrame) {
            return (CoroutineStackFrame) continuation;
        }
        return null;
    }

    @Override // kotlin.coroutines.Continuation
    public final CoroutineContext getContext() {
        return this.A02;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("CancellableContinuation");
        A0o.append('(');
        A0o.append(C18V.A00(this.A01));
        A0o.append("){");
        Object obj = this._state;
        A0o.append(obj instanceof C0qF ? "Active" : obj instanceof C18c ? "Cancelled" : "Completed");
        A0o.append("}@");
        return AnonymousClass000.A0k(C02000zV.A0r(this), A0o);
    }

    public C18F(int i, Continuation continuation) {
        super(i);
        this.A01 = continuation;
        this.A02 = continuation.getContext();
        this._decision = 0;
        this._state = C17N.A00;
    }

    private final void A03(Throwable th, Function1 function1) {
        try {
            function1.invoke(th);
        } catch (Throwable th2) {
            C19h.A00(new C19g(Intrinsics.stringPlus("Exception in invokeOnCancellation handler for ", this), th2), getContext());
        }
    }

    @Override // X.C18I
    public final Throwable A08(Object obj) {
        Throwable A08 = super.A08(obj);
        if (A08 == null) {
            return null;
        }
        return A08;
    }

    public final void A0D() {
        C17C c17c = (C17C) getContext().get(C17C.A00);
        if (c17c != null) {
            C1Ab A3b = c17c.A3b(new C18J(this), true, true);
            this.A00 = A3b;
            if (A3b == null || (this._state instanceof C0qF)) {
                return;
            }
            A3b.dispose();
            this.A00 = C19A.A00;
        }
    }

    public final void A0E(Throwable th, Function1 function1) {
        try {
            function1.invoke(th);
        } catch (Throwable th2) {
            C19h.A00(new C19g(Intrinsics.stringPlus("Exception in resume onCancellation handler for ", this), th2), getContext());
        }
    }

    public final void A0F(Throwable th, C19W c19w) {
        try {
            c19w.A00(th);
        } catch (Throwable th2) {
            C19h.A00(new C19g(Intrinsics.stringPlus("Exception in invokeOnCancellation handler for ", this), th2), getContext());
        }
    }

    @Override // kotlin.coroutines.Continuation
    public final void resumeWith(Object obj) {
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            obj = new C021918e(false, m64exceptionOrNullimpl);
        }
        A02(obj, this, ((C18I) this).A00);
    }
}
