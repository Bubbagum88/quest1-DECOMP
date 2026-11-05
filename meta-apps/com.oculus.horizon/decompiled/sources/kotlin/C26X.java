package kotlin;

import android.os.Looper;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.CancellationException;
import java.util.concurrent.RejectedExecutionException;
import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\b&\u0018\u0000 \u001a2\u00020\u00012\u00020\u0002:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0003J\u001c\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH&J\u001c\u0010\u000b\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH\u0017J \u0010\f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\r\"\u0004\b\u0000\u0010\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\rJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u0014H\u0017J\u0011\u0010\u0015\u001a\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u0000H\u0087\u0002J\u0012\u0010\u0017\u001a\u00020\u00052\n\u0010\u000f\u001a\u0006\u0012\u0002\b\u00030\rJ\b\u0010\u0018\u001a\u00020\u0019H\u0016¨\u0006\u001b"}, d2 = {"Lkotlinx/coroutines/CoroutineDispatcher;", "Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/ContinuationInterceptor;", "()V", "dispatch", "", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dispatchYield", "interceptContinuation", "Lkotlin/coroutines/Continuation;", "T", "continuation", "isDispatchNeeded", "", "limitedParallelism", "parallelism", "", "plus", FacebookRequestErrorClassification.KEY_OTHER, "releaseInterceptedContinuation", "toString", "", "Key", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26X, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C26X extends C06t implements C06s {

    @NotNull
    public static final C28W A00 = new C0DT<C06s, C26X>() { // from class: X.28W
        {
            C0DR c0dr = C06s.A00;
            new C28Y();
        }
    };

    @Override // kotlin.C06t, kotlin.C0DE, kotlin.InterfaceC03320bf
    @Nullable
    public final <E extends C0DE> E A2X(@NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        E e;
        C03900dT.A01(1, interfaceC03310bd);
        if (interfaceC03310bd instanceof C0DT) {
            C0DT c0dt = (C0DT) interfaceC03310bd;
            InterfaceC03310bd<?> interfaceC03310bdA37 = A37();
            C03900dT.A01(0, interfaceC03310bdA37);
            if ((interfaceC03310bdA37 == c0dt || c0dt.A00 == interfaceC03310bdA37) && (e = (E) c0dt.A01.invoke(this)) != null) {
                return e;
            }
        } else if (C06s.A00 == interfaceC03310bd) {
            return this;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0021  */
    @Override // kotlin.C06t, kotlin.InterfaceC03320bf
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC03320bf A4u(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03310bd<?> r4) {
        /*
            r3 = this;
            r2 = r3
            r0 = 1
            kotlin.C03900dT.A01(r0, r4)
            boolean r0 = r4 instanceof kotlin.C0DT
            if (r0 == 0) goto L26
            X.0DT r4 = (kotlin.C0DT) r4
            X.0bd r1 = r3.A37()
            r0 = 0
            kotlin.C03900dT.A01(r0, r1)
            if (r1 == r4) goto L19
            X.0bd<?> r0 = r4.A00
            if (r0 != r1) goto L23
        L19:
            X.0C8<X.0DE, E extends B> r0 = r4.A01
            java.lang.Object r0 = r0.invoke(r3)
            if (r0 == 0) goto L23
        L21:
            X.0CU r2 = kotlin.C0CU.A00
        L23:
            X.0bf r2 = (kotlin.InterfaceC03320bf) r2
            return r2
        L26:
            X.0DR r0 = kotlin.C06s.A00
            if (r0 != r4) goto L23
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C26X.A4u(X.0bd):X.0bf");
    }

    public C26X() {
        super(C06s.A00);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public final C26X A02(int i) {
        if (this instanceof ExecutorC098826j) {
            return C101127k.A00.A02(i);
        }
        if (this instanceof C26Y) {
            C26Y c26y = (C26Y) this;
            C28n.A00(i);
            if (i >= c26y.A00) {
                return c26y;
            }
            C28n.A00(i);
            return new C26Y(c26y, i);
        }
        if (this instanceof C27K) {
            throw new UnsupportedOperationException("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (!(this instanceof AnonymousClass282)) {
            if (this instanceof AbstractC099326q) {
                C28n.A00(i);
                return this;
            }
            C28n.A00(i);
            return new C26Y(this, i);
        }
        AnonymousClass282 anonymousClass282 = (AnonymousClass282) this;
        if (anonymousClass282 instanceof C098526g) {
            C098526g.A00((C098526g) anonymousClass282);
            throw null;
        }
        C28n.A00(i);
        return anonymousClass282;
    }

    public final void A03(@NotNull Runnable runnable, @NotNull InterfaceC03320bf interfaceC03320bf) {
        C26X c26x;
        boolean z;
        if (this instanceof C101127k) {
            C101227l.A01.A00.A04(runnable, C27o.A05);
            return;
        }
        if (this instanceof C26Y) {
            C26Y c26y = (C26Y) this;
            c26y.A03.A02(runnable);
            int i = c26y.runningWorkers;
            int i2 = c26y.A00;
            if (i < i2) {
                synchronized (c26y.A01) {
                    if (c26y.runningWorkers >= i2) {
                        z = false;
                    } else {
                        z = true;
                        c26y.runningWorkers++;
                    }
                }
                if (z) {
                    c26y.A02.A03(c26y, c26y);
                    return;
                }
                return;
            }
            return;
        }
        if (this instanceof C098526g) {
            C098526g.A00((C098526g) this);
            throw null;
        }
        if (this instanceof C097926a) {
            C097926a c097926a = (C097926a) this;
            if (c097926a.A00.post(runnable)) {
                return;
            }
            C097926a.A00(runnable, interfaceC03320bf, c097926a);
            return;
        }
        if (this instanceof C27K) {
            if (interfaceC03320bf.A2X(C102428i.A00) == null) {
                throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
            }
            return;
        }
        if (this instanceof C101227l) {
            ((C101227l) this).A00.A04(runnable, C27o.A06);
            return;
        }
        if (this instanceof ExecutorC098826j) {
            c26x = ExecutorC098826j.A00;
        } else {
            if (!(this instanceof C26Z)) {
                ((AbstractC099826v) this).A0C(runnable);
                return;
            }
            try {
                ((C26Z) this).A00.execute(runnable);
                return;
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03320bf);
                if (interfaceC098026bA11 != null) {
                    C098126c.A0B(cancellationException, (C098126c) interfaceC098026bA11);
                }
                c26x = C27q.A01;
            }
        }
        c26x.A03(runnable, interfaceC03320bf);
    }

    public final boolean A04() {
        if (this instanceof C098526g) {
            C098526g.A00((C098526g) this);
            throw null;
        }
        if (this instanceof C097926a) {
            C097926a c097926a = (C097926a) this;
            if (c097926a.A02 && C03900dT.A0C(Looper.myLooper(), c097926a.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C27K) {
            return false;
        }
        return true;
    }

    @Override // kotlin.C06s
    @NotNull
    public final <T> InterfaceC03290bb<T> A49(@NotNull InterfaceC03290bb<? super T> interfaceC03290bb) {
        return new C26R(interfaceC03290bb, this);
    }

    @Override // kotlin.C06s
    public final void A72(@NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        C26Q c26q;
        C26R c26r = (C26R) interfaceC03290bb;
        while (c26r._reusableCancellableContinuation == C26T.A00) {
        }
        Object obj = c26r._reusableCancellableContinuation;
        if (!(obj instanceof C26Q) || (c26q = (C26Q) obj) == null) {
            return;
        }
        c26q.A0B();
    }

    @NotNull
    public String toString() {
        return C003303x.A04(AnonymousClass000.A0P(this), C08540qd.A0m(this), '@');
    }
}
