package androidx.compose.runtime;

import X.AnonymousClass000;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;

/* loaded from: classes2.dex */
public final class ProduceStateScopeImpl implements MutableState, ProduceStateScope {
    public final /* synthetic */ MutableState $$delegate_0;
    public final CoroutineContext coroutineContext;

    @Override // androidx.compose.runtime.MutableState
    public Object component1() {
        return this.$$delegate_0.component1();
    }

    @Override // androidx.compose.runtime.MutableState
    public Function1 component2() {
        return this.$$delegate_0.component2();
    }

    @Override // androidx.compose.runtime.MutableState, androidx.compose.runtime.State
    public Object getValue() {
        return this.$$delegate_0.getValue();
    }

    @Override // androidx.compose.runtime.MutableState
    public void setValue(Object obj) {
        this.$$delegate_0.setValue(obj);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
    @Override // androidx.compose.runtime.ProduceStateScope
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object awaitDispose(kotlin.jvm.functions.Function0 r6, kotlin.coroutines.Continuation r7) {
        /*
            r5 = this;
            boolean r0 = r7 instanceof androidx.compose.runtime.ProduceStateScopeImpl$awaitDispose$1
            if (r0 == 0) goto L24
            r4 = r7
            androidx.compose.runtime.ProduceStateScopeImpl$awaitDispose$1 r4 = (androidx.compose.runtime.ProduceStateScopeImpl$awaitDispose$1) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L24
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r1 = r4.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r3 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r4.label
            r2 = 1
            if (r0 == 0) goto L2f
            if (r0 == r2) goto L2a
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L24:
            androidx.compose.runtime.ProduceStateScopeImpl$awaitDispose$1 r4 = new androidx.compose.runtime.ProduceStateScopeImpl$awaitDispose$1
            r4.<init>(r5, r7)
            goto L12
        L2a:
            java.lang.Object r6 = r4.L$0
            kotlin.jvm.functions.Function0 r6 = (kotlin.jvm.functions.Function0) r6
            goto L49
        L2f:
            kotlin.ResultKt.throwOnFailure(r1)
            r4.L$0 = r6     // Catch: java.lang.Throwable -> L52
            r4.label = r2     // Catch: java.lang.Throwable -> L52
            kotlin.coroutines.Continuation r1 = kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.intercepted(r4)     // Catch: java.lang.Throwable -> L52
            X.18F r0 = new X.18F     // Catch: java.lang.Throwable -> L52
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L52
            r0.A0D()     // Catch: java.lang.Throwable -> L52
            java.lang.Object r0 = r0.A0B()     // Catch: java.lang.Throwable -> L52
            if (r0 != r3) goto L4c
            return r3
        L49:
            kotlin.ResultKt.throwOnFailure(r1)     // Catch: java.lang.Throwable -> L52
        L4c:
            kotlin.KotlinNothingValueException r0 = new kotlin.KotlinNothingValueException     // Catch: java.lang.Throwable -> L52
            r0.<init>()     // Catch: java.lang.Throwable -> L52
            throw r0     // Catch: java.lang.Throwable -> L52
        L52:
            r0 = move-exception
            r6.invoke()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.ProduceStateScopeImpl.awaitDispose(kotlin.jvm.functions.Function0, kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // X.AnonymousClass144
    public CoroutineContext getCoroutineContext() {
        return this.coroutineContext;
    }

    public ProduceStateScopeImpl(MutableState mutableState, CoroutineContext coroutineContext) {
        AnonymousClass000.A1N(mutableState, coroutineContext);
        this.coroutineContext = coroutineContext;
        this.$$delegate_0 = mutableState;
    }
}
