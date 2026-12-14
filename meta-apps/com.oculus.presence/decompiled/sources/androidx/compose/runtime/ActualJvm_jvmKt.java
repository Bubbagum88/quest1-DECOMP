package androidx.compose.runtime;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes2.dex */
public final class ActualJvm_jvmKt {
    public static final void ensureMutable(Object obj) {
    }

    public static final int identityHashCode(Object obj) {
        return System.identityHashCode(obj);
    }

    public static final void invokeComposable(Composer composer, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(composer, function2);
        TypeIntrinsics.beforeCheckcastToFunctionOfArity(function2, 2);
        function2.invoke(composer, Integer.valueOf(A1Z ? 1 : 0));
    }

    public static final Object invokeComposableForResult(Composer composer, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(composer, function2);
        TypeIntrinsics.beforeCheckcastToFunctionOfArity(function2, 2);
        return function2.invoke(composer, Integer.valueOf(A1Z ? 1 : 0));
    }

    /* renamed from: synchronized, reason: not valid java name */
    public static final Object m2synchronized(Object obj, Function0 function0) {
        Object invoke;
        AnonymousClass000.A1L(obj, function0);
        synchronized (obj) {
            invoke = function0.invoke();
        }
        return invoke;
    }
}
