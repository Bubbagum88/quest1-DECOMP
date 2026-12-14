package X;

import android.os.Looper;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.AbstractCoroutineContextKey;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18O, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18O extends AbstractCoroutineContextElement implements ContinuationInterceptor {
    public static final AnonymousClass192 A00 = new AbstractCoroutineContextKey() { // from class: X.192
        {
            ContinuationInterceptor.Key key = ContinuationInterceptor.Key;
            new Function1() { // from class: X.193
                @Override // kotlin.jvm.functions.Function1
                public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
                    if (obj instanceof C18O) {
                        return obj;
                    }
                    return null;
                }
            };
        }
    };

    public C18O() {
        super(ContinuationInterceptor.Key);
    }

    public final C18O A02(int i) {
        if (this instanceof ExecutorC024519p) {
            return C024619q.A00.A02(i);
        }
        if (this instanceof C18W) {
            C18W c18w = (C18W) this;
            C023618y.A00(i);
            if (i >= c18w.A00) {
                return c18w;
            }
            C023618y.A00(i);
            return new C18W(c18w, i);
        }
        if (this instanceof C024319n) {
            throw AnonymousClass003.A0W("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (!(this instanceof AnonymousClass190)) {
            if (this instanceof AbstractC021818b) {
                C023618y.A00(i);
                return this;
            }
            C023618y.A00(i);
            return new C18W(this, i);
        }
        AnonymousClass190 anonymousClass190 = (AnonymousClass190) this;
        if (anonymousClass190 instanceof C023318v) {
            C023318v.A00((C023318v) anonymousClass190);
            throw null;
        }
        C023618y.A00(i);
        return anonymousClass190;
    }

    public final void A03(Runnable runnable, CoroutineContext coroutineContext) {
        boolean z;
        if (this instanceof C024619q) {
            C024719r.A01.A00.A04(runnable, C024819s.A05);
            return;
        }
        if (this instanceof C024719r) {
            ((C024719r) this).A00.A04(runnable, C024819s.A06);
            return;
        }
        if (this instanceof ExecutorC024519p) {
            ExecutorC024519p.A00.A03(runnable, coroutineContext);
            return;
        }
        if (!(this instanceof C18W)) {
            if (this instanceof C023318v) {
                C023318v.A00((C023318v) this);
                throw null;
            }
            if (this instanceof C18d) {
                C18d c18d = (C18d) this;
                if (c18d.A00.post(runnable)) {
                    return;
                }
                C18d.A00(runnable, coroutineContext, c18d);
                return;
            }
            if (!(this instanceof C024319n)) {
                ((AbstractC025019u) this).A0C(runnable);
                return;
            } else {
                if (coroutineContext.get(C024219m.A00) == null) {
                    throw AnonymousClass003.A0W("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
                }
                return;
            }
        }
        C18W c18w = (C18W) this;
        c18w.A03.A02(runnable);
        int i = c18w.runningWorkers;
        int i2 = c18w.A00;
        if (i < i2) {
            synchronized (c18w.A01) {
                if (c18w.runningWorkers >= i2) {
                    z = false;
                } else {
                    z = true;
                    c18w.runningWorkers++;
                }
            }
            if (z) {
                c18w.A02.A03(c18w, c18w);
            }
        }
    }

    public final boolean A04() {
        if (this instanceof C023318v) {
            C023318v.A00((C023318v) this);
            throw null;
        }
        if (this instanceof C18d) {
            C18d c18d = (C18d) this;
            if (c18d.A02 && Intrinsics.areEqual(Looper.myLooper(), c18d.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C024319n) {
            return false;
        }
        return true;
    }

    @Override // kotlin.coroutines.ContinuationInterceptor
    public final Continuation interceptContinuation(Continuation continuation) {
        return new C18G(continuation, this);
    }

    @Override // kotlin.coroutines.ContinuationInterceptor
    public final void releaseInterceptedContinuation(Continuation continuation) {
        C18F c18f;
        C18G c18g = (C18G) continuation;
        while (c18g._reusableCancellableContinuation == C18H.A00) {
        }
        Object obj = c18g._reusableCancellableContinuation;
        if (!(obj instanceof C18F) || (c18f = (C18F) obj) == null) {
            return;
        }
        c18f.A0C();
    }

    @Override // kotlin.coroutines.AbstractCoroutineContextElement, kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public final CoroutineContext.Element get(CoroutineContext.Key key) {
        return ContinuationInterceptor.DefaultImpls.get(this, key);
    }

    @Override // kotlin.coroutines.AbstractCoroutineContextElement, kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public final CoroutineContext minusKey(CoroutineContext.Key key) {
        return ContinuationInterceptor.DefaultImpls.minusKey(this, key);
    }

    public String toString() {
        return C00170Hu.A03(AnonymousClass001.A0t(this), '@', C02000zV.A0r(this));
    }
}
