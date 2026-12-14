package kotlin;

import kotlin.Result;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes.dex */
public final class DeepRecursiveScopeImpl extends DeepRecursiveScope implements Continuation {
    public Continuation cont;
    public Function3 function;
    public Object result;
    public Object value;

    public DeepRecursiveScopeImpl(Function3 function3, Object obj) {
        Intrinsics.A03(function3, 1);
        this.function = function3;
        this.value = obj;
        this.cont = this;
        this.result = DeepRecursiveKt.UNDEFINED_RESULT;
    }

    @Override // kotlin.coroutines.Continuation
    public void resumeWith(Object obj) {
        this.cont = null;
        this.result = obj;
    }

    private final Continuation crossFunctionCompletion(final Function3 function3, final Continuation continuation) {
        final EmptyCoroutineContext emptyCoroutineContext = EmptyCoroutineContext.INSTANCE;
        return new Continuation() { // from class: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1
            @Override // kotlin.coroutines.Continuation
            public void resumeWith(Object obj) {
                DeepRecursiveScopeImpl deepRecursiveScopeImpl = this;
                deepRecursiveScopeImpl.function = function3;
                deepRecursiveScopeImpl.cont = continuation;
                deepRecursiveScopeImpl.result = obj;
            }

            @Override // kotlin.coroutines.Continuation
            public CoroutineContext getContext() {
                return CoroutineContext.this;
            }
        };
    }

    @Override // kotlin.DeepRecursiveScope
    public Object callRecursive(Object obj, Continuation continuation) {
        Intrinsics.checkNotNull(continuation, "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>");
        this.cont = continuation;
        this.value = obj;
        return CoroutineSingletons.COROUTINE_SUSPENDED;
    }

    public final Object runCallLoop() {
        while (true) {
            Object obj = this.result;
            Continuation continuation = this.cont;
            if (continuation == null) {
                ResultKt.throwOnFailure(obj);
                return obj;
            }
            Object obj2 = DeepRecursiveKt.UNDEFINED_RESULT;
            if (Intrinsics.areEqual(obj2, obj)) {
                try {
                    Function3 function3 = this.function;
                    Object obj3 = this.value;
                    Intrinsics.checkNotNull(function3, "null cannot be cast to non-null type kotlin.Function3<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.startCoroutineUninterceptedOrReturn, P of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.startCoroutineUninterceptedOrReturn, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.startCoroutineUninterceptedOrReturn>, kotlin.Any?>");
                    TypeIntrinsics.beforeCheckcastToFunctionOfArity(function3, 3);
                    obj = function3.invoke(this, obj3, continuation);
                } catch (Throwable th) {
                    continuation.resumeWith(new Result.Failure(th));
                }
                if (obj != CoroutineSingletons.COROUTINE_SUSPENDED) {
                }
            } else {
                this.result = obj2;
            }
            continuation.resumeWith(obj);
        }
    }

    @Override // kotlin.coroutines.Continuation
    public CoroutineContext getContext() {
        return EmptyCoroutineContext.INSTANCE;
    }

    @Override // kotlin.DeepRecursiveScope
    public Object callRecursive(DeepRecursiveFunction deepRecursiveFunction, Object obj, Continuation continuation) {
        Function3 function3 = deepRecursiveFunction.block;
        Intrinsics.checkNotNull(function3, "null cannot be cast to non-null type @[ExtensionFunctionType] kotlin.coroutines.SuspendFunction2<kotlin.DeepRecursiveScope<*, *>, kotlin.Any?, kotlin.Any?>{ kotlin.DeepRecursiveKt.DeepRecursiveFunctionBlock }");
        Function3 function32 = this.function;
        if (function3 != function32) {
            this.function = function3;
            Intrinsics.checkNotNull(continuation, "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>");
            this.cont = crossFunctionCompletion(function32, continuation);
        } else {
            Intrinsics.checkNotNull(continuation, "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>");
            this.cont = continuation;
        }
        this.value = obj;
        return CoroutineSingletons.COROUTINE_SUSPENDED;
    }
}
