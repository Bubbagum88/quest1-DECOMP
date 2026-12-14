package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02000zV;
import X.C18F;
import X.C18I;
import androidx.compose.runtime.BroadcastFrameClock;
import java.util.List;
import java.util.concurrent.CancellationException;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

/* loaded from: classes2.dex */
public final class BroadcastFrameClock implements MonotonicFrameClock {
    public static final int $stable = 8;
    public List awaiters;
    public Throwable failureCause;
    public final Object lock;
    public final Function0 onNewAwaiters;
    public List spareList;

    public final class FrameAwaiter {
        public final Continuation continuation;
        public final Function1 onFrame;

        public final Continuation getContinuation() {
            return this.continuation;
        }

        public final Function1 getOnFrame() {
            return this.onFrame;
        }

        public final void resume(long j) {
            Object failure;
            Continuation continuation = this.continuation;
            try {
                failure = this.onFrame.invoke(Long.valueOf(j));
            } catch (Throwable th) {
                failure = new Result.Failure(th);
            }
            continuation.resumeWith(failure);
        }

        public FrameAwaiter(Function1 function1, Continuation continuation) {
            AnonymousClass000.A1N(function1, continuation);
            this.onFrame = function1;
            this.continuation = continuation;
        }
    }

    public final void cancel(CancellationException cancellationException) {
        Intrinsics.A03(cancellationException, 0);
        fail(cancellationException);
    }

    public static /* synthetic */ void cancel$default(BroadcastFrameClock broadcastFrameClock, CancellationException cancellationException, int i, Object obj) {
        if ((i & 1) != 0) {
            cancellationException = new CancellationException("clock cancelled");
        }
        broadcastFrameClock.cancel(cancellationException);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void fail(Throwable th) {
        synchronized (this.lock) {
            if (this.failureCause == null) {
                this.failureCause = th;
                List list = this.awaiters;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    ((FrameAwaiter) list.get(i)).continuation.resumeWith(ResultKt.createFailure(th));
                }
                this.awaiters.clear();
            }
        }
    }

    public final boolean getHasAwaiters() {
        boolean z;
        synchronized (this.lock) {
            z = !this.awaiters.isEmpty();
        }
        return z;
    }

    @Override // androidx.compose.runtime.MonotonicFrameClock, kotlin.coroutines.CoroutineContext.Element
    public /* synthetic */ CoroutineContext.Key getKey() {
        return MonotonicFrameClock.Key;
    }

    public final void sendFrame(long j) {
        synchronized (this.lock) {
            List list = this.awaiters;
            this.awaiters = this.spareList;
            this.spareList = list;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                ((FrameAwaiter) list.get(i)).resume(j);
            }
            list.clear();
        }
    }

    public BroadcastFrameClock(Function0 function0) {
        this.onNewAwaiters = function0;
        this.lock = AnonymousClass002.A0j();
        this.awaiters = AnonymousClass000.A0v();
        this.spareList = AnonymousClass000.A0v();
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
    public Object withFrameNanos(Function1 function1, Continuation continuation) {
        Function0 function0;
        C18F A07 = C18I.A07(continuation);
        final Ref.ObjectRef objectRef = new Ref.ObjectRef();
        synchronized (this.lock) {
            Throwable th = this.failureCause;
            if (th != null) {
                A07.resumeWith(new Result.Failure(th));
            } else {
                objectRef.element = new FrameAwaiter(function1, A07);
                boolean A1T = AnonymousClass000.A1T(this.awaiters.isEmpty() ? 1 : 0);
                List list = this.awaiters;
                Object obj = objectRef.element;
                if (obj == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("awaiter");
                    throw null;
                }
                list.add((FrameAwaiter) obj);
                boolean z = !A1T;
                A07.A3a(new Function1() { // from class: androidx.compose.runtime.BroadcastFrameClock$withFrameNanos$2$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    public final void invoke(Throwable th2) {
                        BroadcastFrameClock broadcastFrameClock = BroadcastFrameClock.this;
                        Object obj2 = broadcastFrameClock.lock;
                        Ref.ObjectRef objectRef2 = objectRef;
                        synchronized (obj2) {
                            List list2 = broadcastFrameClock.awaiters;
                            Object obj3 = objectRef2.element;
                            if (obj3 == null) {
                                Intrinsics.throwUninitializedPropertyAccessException("awaiter");
                                throw null;
                            }
                            list2.remove((BroadcastFrameClock.FrameAwaiter) obj3);
                        }
                    }

                    @Override // kotlin.jvm.functions.Function1
                    public /* bridge */ /* synthetic */ Object invoke(Object obj2) {
                        invoke((Throwable) obj2);
                        return Unit.INSTANCE;
                    }
                });
                if (z && (function0 = this.onNewAwaiters) != null) {
                    try {
                        function0.invoke();
                    } catch (Throwable th2) {
                        fail(th2);
                    }
                }
            }
        }
        return A07.A0B();
    }

    public /* synthetic */ BroadcastFrameClock(Function0 function0, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? null : function0);
    }

    public BroadcastFrameClock() {
        this(null);
    }
}
