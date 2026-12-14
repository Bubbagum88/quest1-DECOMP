package kotlin;

import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class DeepRecursiveKt {
    public static final Object UNDEFINED_RESULT = CoroutineSingletons.COROUTINE_SUSPENDED;

    public static /* synthetic */ void getUNDEFINED_RESULT$annotations() {
    }

    public static final Object invoke(DeepRecursiveFunction deepRecursiveFunction, Object obj) {
        Intrinsics.A03(deepRecursiveFunction, 0);
        return new DeepRecursiveScopeImpl(deepRecursiveFunction.block, obj).runCallLoop();
    }
}
