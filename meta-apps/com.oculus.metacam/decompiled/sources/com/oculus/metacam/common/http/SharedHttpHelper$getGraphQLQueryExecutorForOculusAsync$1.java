package com.oculus.metacam.common.http;

import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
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
@DebugMetadata(c = "com.oculus.metacam.common.http.SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1", f = "SharedHttpHelper.kt", l = {147, 65}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super IGraphQLQueryExecutor>, Object> {
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public final /* synthetic */ SharedHttpHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1(SharedHttpHelper sharedHttpHelper, Continuation<? super SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1> continuation) {
        super(2, continuation);
        this.this$0 = sharedHttpHelper;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1 sharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1 = new SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1(this.this$0, continuation);
        sharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1.L$0 = obj;
        return sharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1;
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super IGraphQLQueryExecutor> continuation) {
        return ((SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0071 A[Catch: all -> 0x0096, TryCatch #1 {all -> 0x0096, blocks: (B:7:0x006a, B:8:0x006d, B:10:0x0071, B:15:0x007a), top: B:6:0x006a }] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x007a A[Catch: all -> 0x0096, TryCatch #1 {all -> 0x0096, blocks: (B:7:0x006a, B:8:0x006d, B:10:0x0071, B:15:0x007a), top: B:6:0x006a }] */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r9) {
        /*
            r8 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r7 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r8.label
            r2 = 2
            r1 = 1
            r4 = 0
            if (r0 == 0) goto L32
            if (r0 == r1) goto L22
            if (r0 != r2) goto L1a
            java.lang.Object r6 = r8.L$2
            com.oculus.metacam.common.http.SharedHttpHelper r6 = (com.oculus.metacam.common.http.SharedHttpHelper) r6
            java.lang.Object r5 = r8.L$1
            com.oculus.metacam.common.http.SharedHttpHelper r5 = (com.oculus.metacam.common.http.SharedHttpHelper) r5
            java.lang.Object r3 = r8.L$0
            kotlinx.coroutines.sync.MutexImpl r3 = (kotlinx.coroutines.sync.MutexImpl) r3
            goto L6a
        L1a:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L22:
            java.lang.Object r6 = r8.L$3
            com.oculus.metacam.common.http.SharedHttpHelper r6 = (com.oculus.metacam.common.http.SharedHttpHelper) r6
            java.lang.Object r5 = r8.L$2
            com.oculus.metacam.common.http.SharedHttpHelper r5 = (com.oculus.metacam.common.http.SharedHttpHelper) r5
            java.lang.Object r3 = r8.L$1
            kotlinx.coroutines.sync.MutexImpl r3 = (kotlinx.coroutines.sync.MutexImpl) r3
            kotlin.ResultKt.throwOnFailure(r9)
            goto L4f
        L32:
            kotlin.ResultKt.throwOnFailure(r9)
            java.lang.Object r0 = r8.L$0
            kotlinx.coroutines.CoroutineScope r0 = (kotlinx.coroutines.CoroutineScope) r0
            com.oculus.metacam.common.http.SharedHttpHelper r5 = r8.this$0
            kotlinx.coroutines.sync.MutexImpl r3 = r5.graphQLQueryExecutorMutex
            r8.L$0 = r0
            r8.L$1 = r3
            r8.L$2 = r5
            r8.L$3 = r5
            r8.label = r1
            java.lang.Object r0 = r3.lock(r4, r8)
            if (r0 != r7) goto L4e
            return r7
        L4e:
            r6 = r5
        L4f:
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r0 = r5.graphQLQueryExecutor     // Catch: java.lang.Throwable -> L94
            if (r0 != 0) goto L89
            com.oculus.metacam.common.auth.SharedAuthenticationHelper r0 = r5.sharedAuthenticationHelper     // Catch: java.lang.Throwable -> L94
            kotlinx.coroutines.Deferred r0 = r0.getOculusAccessToken()     // Catch: java.lang.Throwable -> L94
            r8.L$0 = r3     // Catch: java.lang.Throwable -> L94
            r8.L$1 = r5     // Catch: java.lang.Throwable -> L94
            r8.L$2 = r6     // Catch: java.lang.Throwable -> L94
            r8.L$3 = r4     // Catch: java.lang.Throwable -> L94
            r8.label = r2     // Catch: java.lang.Throwable -> L94
            java.lang.Object r9 = r0.await(r8)     // Catch: java.lang.Throwable -> L94
            if (r9 != r7) goto L6d
            return r7
        L6a:
            kotlin.ResultKt.throwOnFailure(r9)     // Catch: java.lang.Throwable -> L96
        L6d:
            java.lang.String r9 = (java.lang.String) r9     // Catch: java.lang.Throwable -> L96
            if (r9 != 0) goto L7a
            java.lang.String r1 = "Getting GraphQLQueryExecutor failed because query Oculus account failed."
            r0 = 0
            java.lang.Object[] r0 = new java.lang.Object[r0]     // Catch: java.lang.Throwable -> L96
            r5.logE(r1, r0)     // Catch: java.lang.Throwable -> L96
            goto L88
        L7a:
            com.oculus.metacam.common.http.GraphQlExecutorProvider r2 = com.oculus.metacam.common.http.GraphQlExecutorProvider.INSTANCE     // Catch: java.lang.Throwable -> L96
            android.content.Context r1 = r5.context     // Catch: java.lang.Throwable -> L96
            kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r1)     // Catch: java.lang.Throwable -> L96
            okhttp3.OkHttpClient r0 = r5.sharedOkHttpClient     // Catch: java.lang.Throwable -> L96
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r0 = r2.createOculusGraphQLQueryExecutor(r1, r0, r9)     // Catch: java.lang.Throwable -> L96
            goto L89
        L88:
            r0 = r4
        L89:
            r3.unlock(r4)
            com.oculus.metacam.common.http.SharedHttpHelper.access$setGraphQLQueryExecutor$p(r6, r0)
            com.oculus.metacam.common.http.SharedHttpHelper r0 = r8.this$0
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r0 = r0.graphQLQueryExecutor
            return r0
        L94:
            r0 = move-exception
            goto L97
        L96:
            r0 = move-exception
        L97:
            r3.unlock(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.http.SharedHttpHelper$getGraphQLQueryExecutorForOculusAsync$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
