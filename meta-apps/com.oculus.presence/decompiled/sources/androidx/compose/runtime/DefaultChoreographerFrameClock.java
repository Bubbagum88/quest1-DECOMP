package androidx.compose.runtime;

import X.AbstractC021818b;
import X.AnonymousClass144;
import X.AnonymousClass188;
import X.C02000zV;
import X.C021918e;
import X.C022318j;
import X.C023018s;
import X.C023318v;
import X.C17B;
import X.C17F;
import X.C17G;
import X.C18F;
import X.C18I;
import X.C18K;
import X.C18d;
import X.C19B;
import X.C1A7;
import android.view.Choreographer;
import java.util.concurrent.locks.LockSupport;
import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;

/* loaded from: classes2.dex */
public final class DefaultChoreographerFrameClock implements MonotonicFrameClock {
    public static final DefaultChoreographerFrameClock INSTANCE = new DefaultChoreographerFrameClock();
    public static final Choreographer choreographer;

    static {
        AbstractC021818b abstractC021818b;
        C19B c19b;
        C021918e c021918e;
        C17B c17b;
        Object obj;
        CoroutineContext coroutineContext = C1A7.A00;
        if (!(coroutineContext instanceof C023318v)) {
            coroutineContext = ((C18d) coroutineContext).A01;
        }
        Function2 defaultChoreographerFrameClock$choreographer$1 = new DefaultChoreographerFrameClock$choreographer$1(null);
        Thread currentThread = Thread.currentThread();
        if (coroutineContext.get(ContinuationInterceptor.Key) == null) {
            abstractC021818b = C023018s.A00();
            c19b = new AnonymousClass144() { // from class: X.19B
                @Override // X.AnonymousClass144
                public final CoroutineContext getCoroutineContext() {
                    return EmptyCoroutineContext.INSTANCE;
                }
            };
            coroutineContext = coroutineContext.plus(abstractC021818b);
        } else {
            abstractC021818b = (AbstractC021818b) C023018s.A00.get();
            c19b = new AnonymousClass144() { // from class: X.19B
                @Override // X.AnonymousClass144
                public final CoroutineContext getCoroutineContext() {
                    return EmptyCoroutineContext.INSTANCE;
                }
            };
        }
        C022318j c022318j = new C022318j(currentThread, AnonymousClass188.A01(coroutineContext, c19b), abstractC021818b);
        c022318j.A0H(c022318j, defaultChoreographerFrameClock$choreographer$1);
        AbstractC021818b abstractC021818b2 = c022318j.A01;
        if (abstractC021818b2 != null) {
            abstractC021818b2.A00++;
            abstractC021818b2.A02 = true;
        }
        while (!Thread.interrupted()) {
            try {
                long A05 = abstractC021818b2 == null ? Long.MAX_VALUE : abstractC021818b2.A05();
                if (!(c022318j.A0B() instanceof C17F)) {
                    Object A0B = c022318j.A0B();
                    if ((A0B instanceof C17B) && (c17b = (C17B) A0B) != null && (obj = c17b.A00) != null) {
                        A0B = obj;
                    }
                    if ((A0B instanceof C021918e) && (c021918e = (C021918e) A0B) != null) {
                        throw c021918e.A00;
                    }
                    choreographer = (Choreographer) A0B;
                    return;
                }
                LockSupport.parkNanos(c022318j, A05);
            } finally {
                if (abstractC021818b2 != null) {
                    abstractC021818b2.A08(false);
                }
            }
        }
        InterruptedException interruptedException = new InterruptedException();
        C18K.A0A(interruptedException, c022318j);
        throw interruptedException;
    }

    @Override // androidx.compose.runtime.MonotonicFrameClock, kotlin.coroutines.CoroutineContext.Element
    public /* synthetic */ CoroutineContext.Key getKey() {
        return MonotonicFrameClock.Key;
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public Object fold(Object obj, Function2 function2) {
        return C02000zV.A0m(obj, this, function2);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public CoroutineContext.Element get(CoroutineContext.Key key) {
        return C02000zV.A0x(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public CoroutineContext minusKey(CoroutineContext.Key key) {
        return C02000zV.A0y(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public CoroutineContext plus(CoroutineContext coroutineContext) {
        return C02000zV.A0z(coroutineContext, this);
    }

    @Override // androidx.compose.runtime.MonotonicFrameClock
    public Object withFrameNanos(final Function1 function1, Continuation continuation) {
        final C18F A07 = C18I.A07(continuation);
        final Choreographer.FrameCallback frameCallback = new Choreographer.FrameCallback() { // from class: androidx.compose.runtime.DefaultChoreographerFrameClock$withFrameNanos$2$callback$1
            @Override // android.view.Choreographer.FrameCallback
            public final void doFrame(long j) {
                Object failure;
                C17G c17g = C17G.this;
                try {
                    failure = function1.invoke(Long.valueOf(j));
                } catch (Throwable th) {
                    failure = new Result.Failure(th);
                }
                c17g.resumeWith(failure);
            }
        };
        choreographer.postFrameCallback(frameCallback);
        A07.A3a(new Function1() { // from class: androidx.compose.runtime.DefaultChoreographerFrameClock$withFrameNanos$2$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                invoke((Throwable) obj);
                return Unit.INSTANCE;
            }

            public final void invoke(Throwable th) {
                DefaultChoreographerFrameClock.choreographer.removeFrameCallback(frameCallback);
            }
        });
        return A07.A0B();
    }
}
