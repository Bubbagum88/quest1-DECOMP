package kotlinx.coroutines;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.intrinsics.UndispatchedKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class TimeoutKt {
    public static final <U, T extends U> Object setupTimeout(TimeoutCoroutine<U, ? super T> timeoutCoroutine, Function2<? super CoroutineScope, ? super Continuation<? super T>, ? extends Object> function2) {
        timeoutCoroutine.invokeOnCompletion(new DisposeOnCompletion(DelayKt.getDelay(timeoutCoroutine.uCont.getContext()).invokeOnTimeout(timeoutCoroutine.time, timeoutCoroutine, timeoutCoroutine.getContext())));
        return UndispatchedKt.startUndispatchedOrReturnIgnoreTimeout(timeoutCoroutine, timeoutCoroutine, function2);
    }

    @Nullable
    public static final <T> Object withTimeout(long j, @NotNull Function2<? super CoroutineScope, ? super Continuation<? super T>, ? extends Object> function2, @NotNull Continuation<? super T> continuation) {
        if (j > 0) {
            Object obj = setupTimeout(new TimeoutCoroutine(j, continuation), function2);
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            return obj;
        }
        throw new TimeoutCancellationException("Timed out immediately", null);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0067 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    /* JADX WARN: Type inference failed for: r0v3, types: [T, kotlinx.coroutines.TimeoutCoroutine] */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final <T> java.lang.Object withTimeoutOrNull(long r8, @org.jetbrains.annotations.NotNull kotlin.jvm.functions.Function2<? super kotlinx.coroutines.CoroutineScope, ? super kotlin.coroutines.Continuation<? super T>, ? extends java.lang.Object> r10, @org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super T> r11) {
        /*
            boolean r0 = r11 instanceof kotlinx.coroutines.TimeoutKt$withTimeoutOrNull$1
            if (r0 == 0) goto L23
            r7 = r11
            kotlinx.coroutines.TimeoutKt$withTimeoutOrNull$1 r7 = (kotlinx.coroutines.TimeoutKt$withTimeoutOrNull$1) r7
            int r2 = r7.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L23
            int r2 = r2 - r1
            r7.label = r2
        L12:
            java.lang.Object r1 = r7.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r6 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r7.label
            r5 = 0
            r4 = 1
            if (r0 == 0) goto L38
            if (r0 != r4) goto L30
            java.lang.Object r3 = r7.L$1
            kotlin.jvm.internal.Ref$ObjectRef r3 = (kotlin.jvm.internal.Ref.ObjectRef) r3
            goto L29
        L23:
            kotlinx.coroutines.TimeoutKt$withTimeoutOrNull$1 r7 = new kotlinx.coroutines.TimeoutKt$withTimeoutOrNull$1
            r7.<init>(r11)
            goto L12
        L29:
            kotlin.ResultKt.throwOnFailure(r1)     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L2d
            goto L2f
        L2d:
            r2 = move-exception
            goto L61
        L2f:
            return r1
        L30:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L38:
            kotlin.ResultKt.throwOnFailure(r1)
            r1 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 > 0) goto L42
            return r5
        L42:
            kotlin.jvm.internal.Ref$ObjectRef r3 = new kotlin.jvm.internal.Ref$ObjectRef
            r3.<init>()
            r7.L$0 = r10     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            r7.L$1 = r3     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            r7.J$0 = r8     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            r7.label = r4     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            kotlin.coroutines.Continuation r7 = (kotlin.coroutines.Continuation) r7     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            kotlinx.coroutines.TimeoutCoroutine r0 = new kotlinx.coroutines.TimeoutCoroutine     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            r0.<init>(r8, r7)     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            r3.element = r0     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            java.lang.Object r1 = setupTimeout(r0, r10)     // Catch: kotlinx.coroutines.TimeoutCancellationException -> L60
            if (r1 != r6) goto L5f
            return r6
        L5f:
            return r1
        L60:
            r2 = move-exception
        L61:
            kotlinx.coroutines.Job r1 = r2.coroutine
            T r0 = r3.element
            if (r1 != r0) goto L68
            return r5
        L68:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.TimeoutKt.withTimeoutOrNull(long, kotlin.jvm.functions.Function2, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
