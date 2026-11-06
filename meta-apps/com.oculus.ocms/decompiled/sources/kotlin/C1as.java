package kotlin;

import android.os.Looper;
import java.util.concurrent.CancellationException;
import java.util.concurrent.RejectedExecutionException;
import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\b&\u0018\u0000 \u001a2\u00020\u00012\u00020\u0002:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0003J\u001c\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH&J\u001c\u0010\u000b\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH\u0017J \u0010\f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\r\"\u0004\b\u0000\u0010\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\rJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u0014H\u0017J\u0011\u0010\u0015\u001a\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u0000H\u0087\u0002J\u0012\u0010\u0017\u001a\u00020\u00052\n\u0010\u000f\u001a\u0006\u0012\u0002\b\u00030\rJ\b\u0010\u0018\u001a\u00020\u0019H\u0016¨\u0006\u001b"}, d2 = {"Lkotlinx/coroutines/CoroutineDispatcher;", "Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/ContinuationInterceptor;", "()V", "dispatch", "", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dispatchYield", "interceptContinuation", "Lkotlin/coroutines/Continuation;", "T", "continuation", "isDispatchNeeded", "", "limitedParallelism", "parallelism", "", "plus", "other", "releaseInterceptedContinuation", "toString", "", "Key", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1as, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1as extends C0AP implements C0AO {

    @NotNull
    public static final C1dR A00 = new C0Iz<C0AO, C1as>() { // from class: X.1dR
        {
            C01420Ix c01420Ix = C0AO.A00;
            new C1dT();
        }
    };

    @Override // kotlin.C0AP, kotlin.C0Iw, kotlin.C0a6
    @Nullable
    public final <E extends C0Iw> E A2X(@NotNull C0a7<E> c0a7) {
        E e;
        C0Z0.A06(c0a7, 1);
        if (c0a7 instanceof C0Iz) {
            C0Iz c0Iz = (C0Iz) c0a7;
            C0a7<?> c0a7A31 = A31();
            C0Z0.A06(c0a7A31, 0);
            if ((c0a7A31 == c0Iz || c0Iz.A00 == c0a7A31) && (e = (E) c0Iz.A01.invoke(this)) != null) {
                return e;
            }
        } else if (C0AO.A00 == c0a7) {
            return this;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0021  */
    @Override // kotlin.C0AP, kotlin.C0a6
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0a6 A4J(@org.jetbrains.annotations.NotNull kotlin.C0a7<?> r4) {
        /*
            r3 = this;
            r2 = r3
            r0 = 1
            kotlin.C0Z0.A06(r4, r0)
            boolean r0 = r4 instanceof kotlin.C0Iz
            if (r0 == 0) goto L26
            X.0Iz r4 = (kotlin.C0Iz) r4
            X.0a7 r1 = r3.A31()
            r0 = 0
            kotlin.C0Z0.A06(r1, r0)
            if (r1 == r4) goto L19
            X.0a7<?> r0 = r4.A00
            if (r0 != r1) goto L23
        L19:
            X.0IF<X.0Iw, E extends B> r0 = r4.A01
            java.lang.Object r0 = r0.invoke(r3)
            if (r0 == 0) goto L23
        L21:
            X.0Iu r2 = kotlin.C01410Iu.A00
        L23:
            X.0a6 r2 = (kotlin.C0a6) r2
            return r2
        L26:
            X.0Ix r0 = kotlin.C0AO.A00
            if (r0 != r4) goto L23
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1as.A4J(X.0a7):X.0a6");
    }

    public C1as() {
        super(C0AO.A00);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public final C1as A02(int i) {
        if (this instanceof C1an) {
            return C1cW.A00.A02(i);
        }
        if (this instanceof C1ar) {
            C1ar c1ar = (C1ar) this;
            C1e7.A00(i);
            if (i >= c1ar.A00) {
                return c1ar;
            }
            C1e7.A00(i);
            return new C1ar(c1ar, i);
        }
        if (this instanceof C06061bn) {
            throw new UnsupportedOperationException("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (!(this instanceof C1d7)) {
            if (this instanceof C1bJ) {
                C1e7.A00(i);
                return this;
            }
            C1e7.A00(i);
            return new C1ar(this, i);
        }
        C1d7 c1d7 = (C1d7) this;
        if (c1d7 instanceof C1ak) {
            C1ak.A00((C1ak) c1d7);
            throw null;
        }
        C1e7.A00(i);
        return c1d7;
    }

    public final void A03(@NotNull Runnable runnable, @NotNull C0a6 c0a6) {
        C1as c1as;
        boolean z;
        if (this instanceof C1cW) {
            C06111cY.A01.A00.A04(runnable, C06161ci.A05);
            return;
        }
        if (this instanceof C1ar) {
            C1ar c1ar = (C1ar) this;
            c1ar.A03.A02(runnable);
            int i = c1ar.runningWorkers;
            int i2 = c1ar.A00;
            if (i < i2) {
                synchronized (c1ar.A01) {
                    if (c1ar.runningWorkers >= i2) {
                        z = false;
                    } else {
                        z = true;
                        c1ar.runningWorkers++;
                    }
                }
                if (z) {
                    c1ar.A02.A03(c1ar, c1ar);
                    return;
                }
                return;
            }
            return;
        }
        if (this instanceof C1ak) {
            C1ak.A00((C1ak) this);
            throw null;
        }
        if (this instanceof C1aY) {
            C1aY c1aY = (C1aY) this;
            if (c1aY.A00.post(runnable)) {
                return;
            }
            C1aY.A00(runnable, c0a6, c1aY);
            return;
        }
        if (this instanceof C06061bn) {
            if (c0a6.A2X(C06441dx.A00) == null) {
                throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
            }
            return;
        }
        if (this instanceof C06111cY) {
            ((C06111cY) this).A00.A04(runnable, C06161ci.A06);
            return;
        }
        if (this instanceof C1an) {
            c1as = C1an.A00;
        } else {
            if (!(this instanceof C1aX)) {
                ((C1bK) this).A0C(runnable);
                return;
            }
            try {
                ((C1aX) this).A00.execute(runnable);
                return;
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                C1b6 c1b6A12 = C04790l0.A12(c0a6);
                if (c1b6A12 != null) {
                    C1b7.A0B(cancellationException, (C1b7) c1b6A12);
                }
                c1as = C1aV.A01;
            }
        }
        c1as.A03(runnable, c0a6);
    }

    public final boolean A04() {
        if (this instanceof C1ak) {
            C1ak.A00((C1ak) this);
            throw null;
        }
        if (this instanceof C1aY) {
            C1aY c1aY = (C1aY) this;
            if (c1aY.A02 && C0Z0.A0C(Looper.myLooper(), c1aY.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C06061bn) {
            return false;
        }
        return true;
    }

    @Override // kotlin.C0AO
    @NotNull
    public final <T> InterfaceC03180aC<T> A3w(@NotNull InterfaceC03180aC<? super T> interfaceC03180aC) {
        return new C1b0(interfaceC03180aC, this);
    }

    @Override // kotlin.C0AO
    public final void A5e(@NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        C1az c1az;
        C1b0 c1b0 = (C1b0) interfaceC03180aC;
        while (c1b0._reusableCancellableContinuation == C1b2.A00) {
        }
        Object obj = c1b0._reusableCancellableContinuation;
        if (!(obj instanceof C1az) || (c1az = (C1az) obj) == null) {
            return;
        }
        c1az.A0B();
    }

    @NotNull
    public String toString() {
        return AnonymousClass008.A08(AnonymousClass000.A0L(this), Integer.toHexString(System.identityHashCode(this)), '@');
    }
}
