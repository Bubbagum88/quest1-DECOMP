package com.oculus.metacam.common.http;

import com.facebook.tigon.iface.TigonServiceHolder;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.http.SharedHttpHelper$getTigonServiceHolderForOculusAsync$1", f = "SharedHttpHelper.kt", l = {147, 110}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class SharedHttpHelper$getTigonServiceHolderForOculusAsync$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super TigonServiceHolder>, Object> {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ SharedHttpHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedHttpHelper$getTigonServiceHolderForOculusAsync$1(SharedHttpHelper sharedHttpHelper, Continuation<? super SharedHttpHelper$getTigonServiceHolderForOculusAsync$1> continuation) {
        super(2, continuation);
        this.this$0 = sharedHttpHelper;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new SharedHttpHelper$getTigonServiceHolderForOculusAsync$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super TigonServiceHolder> continuation) {
        return ((SharedHttpHelper$getTigonServiceHolderForOculusAsync$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0063 A[Catch: all -> 0x0075, TryCatch #0 {all -> 0x0075, blocks: (B:7:0x005c, B:8:0x005f, B:10:0x0063, B:19:0x0045, B:21:0x0049), top: B:2:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0069  */
    /* JADX WARN: Type inference failed for: r1v0, types: [int] */
    /* JADX WARN: Type inference failed for: r1v11 */
    /* JADX WARN: Type inference failed for: r1v12 */
    /* JADX WARN: Type inference failed for: r1v5 */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r8) {
        /*
            r7 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r6 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r1 = r7.label
            r5 = 2
            r0 = 1
            r4 = 0
            if (r1 == 0) goto L2e
            if (r1 == r0) goto L1e
            if (r1 != r5) goto L16
            java.lang.Object r3 = r7.L$1
            com.oculus.metacam.common.http.SharedHttpHelper r3 = (com.oculus.metacam.common.http.SharedHttpHelper) r3
            java.lang.Object r1 = r7.L$0
            kotlinx.coroutines.sync.MutexImpl r1 = (kotlinx.coroutines.sync.MutexImpl) r1
            goto L5c
        L16:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L1e:
            java.lang.Object r3 = r7.L$2
            com.oculus.metacam.common.http.SharedHttpHelper r3 = (com.oculus.metacam.common.http.SharedHttpHelper) r3
            java.lang.Object r2 = r7.L$1
            com.oculus.metacam.common.http.SharedHttpHelper r2 = (com.oculus.metacam.common.http.SharedHttpHelper) r2
            java.lang.Object r1 = r7.L$0
            kotlinx.coroutines.sync.MutexImpl r1 = (kotlinx.coroutines.sync.MutexImpl) r1
            kotlin.ResultKt.throwOnFailure(r8)
            goto L45
        L2e:
            kotlin.ResultKt.throwOnFailure(r8)
            com.oculus.metacam.common.http.SharedHttpHelper r3 = r7.this$0
            kotlinx.coroutines.sync.MutexImpl r1 = r3.tigonServiceHolderMutex
            r7.L$0 = r1
            r7.L$1 = r3
            r7.L$2 = r3
            r7.label = r0
            java.lang.Object r0 = r1.lock(r4, r7)
            if (r0 != r6) goto L44
            return r6
        L44:
            r2 = r3
        L45:
            com.facebook.tigon.iface.TigonServiceHolder r0 = r2.tigonServiceHolder     // Catch: java.lang.Throwable -> L75
            if (r0 != 0) goto L6a
            kotlinx.coroutines.Deferred r0 = r2.getTigonServiceForOculusAsync()     // Catch: java.lang.Throwable -> L75
            r7.L$0 = r1     // Catch: java.lang.Throwable -> L75
            r7.L$1 = r3     // Catch: java.lang.Throwable -> L75
            r7.L$2 = r4     // Catch: java.lang.Throwable -> L75
            r7.label = r5     // Catch: java.lang.Throwable -> L75
            java.lang.Object r8 = r0.await(r7)     // Catch: java.lang.Throwable -> L75
            if (r8 != r6) goto L5f
            return r6
        L5c:
            kotlin.ResultKt.throwOnFailure(r8)     // Catch: java.lang.Throwable -> L75
        L5f:
            com.facebook.tigon.oktigon.OkTigonService r8 = (com.facebook.tigon.oktigon.OkTigonService) r8     // Catch: java.lang.Throwable -> L75
            if (r8 == 0) goto L69
            com.facebook.tigon.oktigon.OkTigonServiceHolder r0 = new com.facebook.tigon.oktigon.OkTigonServiceHolder     // Catch: java.lang.Throwable -> L75
            r0.<init>(r8)     // Catch: java.lang.Throwable -> L75
            goto L6a
        L69:
            r0 = r4
        L6a:
            r1.unlock(r4)
            com.oculus.metacam.common.http.SharedHttpHelper.access$setTigonServiceHolder$p(r3, r0)
            com.oculus.metacam.common.http.SharedHttpHelper r0 = r7.this$0
            com.facebook.tigon.iface.TigonServiceHolder r0 = r0.tigonServiceHolder
            return r0
        L75:
            r0 = move-exception
            r1.unlock(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.http.SharedHttpHelper$getTigonServiceHolderForOculusAsync$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
