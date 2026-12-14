package kotlin.coroutines;

import X.AnonymousClass000;
import kotlin.NotImplementedError;
import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ContinuationKt {
    public static /* synthetic */ void getCoroutineContext$annotations() {
    }

    public static final void resume(Continuation continuation, Object obj) {
        Intrinsics.A03(continuation, 0);
        continuation.resumeWith(obj);
    }

    public static final CoroutineContext getCoroutineContext() {
        throw new NotImplementedError("Implemented as intrinsic");
    }

    public static final Continuation Continuation(final CoroutineContext coroutineContext, final Function1 function1) {
        AnonymousClass000.A1L(coroutineContext, function1);
        return new Continuation() { // from class: kotlin.coroutines.ContinuationKt$Continuation$1
            @Override // kotlin.coroutines.Continuation
            public void resumeWith(Object obj) {
                function1.invoke(new Result(obj));
            }

            @Override // kotlin.coroutines.Continuation
            public CoroutineContext getContext() {
                return CoroutineContext.this;
            }
        };
    }

    public static final Continuation createCoroutine(Function1 function1, Continuation continuation) {
        AnonymousClass000.A1L(function1, continuation);
        return new SafeContinuation(IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function1, continuation)), CoroutineSingletons.COROUTINE_SUSPENDED);
    }

    public static final void resumeWithException(Continuation continuation, Throwable th) {
        AnonymousClass000.A1L(continuation, th);
        continuation.resumeWith(new Result.Failure(th));
    }

    public static final void startCoroutine(Function1 function1, Continuation continuation) {
        AnonymousClass000.A1L(function1, continuation);
        IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function1, continuation)).resumeWith(Unit.INSTANCE);
    }

    public static final Object suspendCoroutine(Function1 function1, Continuation continuation) {
        SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt__IntrinsicsJvmKt.intercepted(continuation));
        function1.invoke(safeContinuation);
        return safeContinuation.getOrThrow();
    }

    public static final Continuation createCoroutine(Function2 function2, Object obj, Continuation continuation) {
        AnonymousClass000.A1M(function2, continuation);
        return new SafeContinuation(IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function2, obj, continuation)), CoroutineSingletons.COROUTINE_SUSPENDED);
    }

    public static final void startCoroutine(Function2 function2, Object obj, Continuation continuation) {
        AnonymousClass000.A1M(function2, continuation);
        IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function2, obj, continuation)).resumeWith(Unit.INSTANCE);
    }
}
