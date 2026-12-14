package androidx.compose.runtime;

import X.C02000zV;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PausableMonotonicFrameClock implements MonotonicFrameClock {
    public static final int $stable = 8;
    public final MonotonicFrameClock frameClock;
    public final Latch latch;

    public PausableMonotonicFrameClock(MonotonicFrameClock monotonicFrameClock) {
        Intrinsics.A03(monotonicFrameClock, 1);
        this.frameClock = monotonicFrameClock;
        this.latch = new Latch();
    }

    @Override // androidx.compose.runtime.MonotonicFrameClock, kotlin.coroutines.CoroutineContext.Element
    public /* synthetic */ CoroutineContext.Key getKey() {
        return MonotonicFrameClock.Key;
    }

    public final boolean isPaused() {
        return !this.latch.isOpen();
    }

    public final void pause() {
        this.latch.closeLatch();
    }

    public final void resume() {
        this.latch.openLatch();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0023 A[PHI: r4
      0x0023: PHI (r4v2 java.lang.Object) = (r4v1 java.lang.Object), (r4v0 java.lang.Object) binds: [B:17:0x004f, B:10:0x0020] A[DONT_GENERATE, DONT_INLINE], RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0051 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    @Override // androidx.compose.runtime.MonotonicFrameClock
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object withFrameNanos(kotlin.jvm.functions.Function1 r7, kotlin.coroutines.Continuation r8) {
        /*
            r6 = this;
            boolean r0 = r8 instanceof androidx.compose.runtime.PausableMonotonicFrameClock$withFrameNanos$1
            if (r0 == 0) goto L52
            r5 = r8
            androidx.compose.runtime.PausableMonotonicFrameClock$withFrameNanos$1 r5 = (androidx.compose.runtime.PausableMonotonicFrameClock$withFrameNanos$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L52
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r4 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r3 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r2 = 2
            r1 = 1
            if (r0 == 0) goto L30
            if (r0 == r1) goto L24
            if (r0 != r2) goto L58
            kotlin.ResultKt.throwOnFailure(r4)
        L23:
            return r4
        L24:
            java.lang.Object r7 = r5.L$1
            kotlin.jvm.functions.Function1 r7 = (kotlin.jvm.functions.Function1) r7
            java.lang.Object r0 = r5.L$0
            androidx.compose.runtime.PausableMonotonicFrameClock r0 = (androidx.compose.runtime.PausableMonotonicFrameClock) r0
            kotlin.ResultKt.throwOnFailure(r4)
            goto L42
        L30:
            kotlin.ResultKt.throwOnFailure(r4)
            androidx.compose.runtime.Latch r0 = r6.latch
            r5.L$0 = r6
            r5.L$1 = r7
            r5.label = r1
            java.lang.Object r0 = r0.await(r5)
            if (r0 == r3) goto L51
            r0 = r6
        L42:
            androidx.compose.runtime.MonotonicFrameClock r1 = r0.frameClock
            r0 = 0
            r5.L$0 = r0
            r5.L$1 = r0
            r5.label = r2
            java.lang.Object r4 = r1.withFrameNanos(r7, r5)
            if (r4 != r3) goto L23
        L51:
            return r3
        L52:
            androidx.compose.runtime.PausableMonotonicFrameClock$withFrameNanos$1 r5 = new androidx.compose.runtime.PausableMonotonicFrameClock$withFrameNanos$1
            r5.<init>(r6, r8)
            goto L12
        L58:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.PausableMonotonicFrameClock.withFrameNanos(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):java.lang.Object");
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
}
