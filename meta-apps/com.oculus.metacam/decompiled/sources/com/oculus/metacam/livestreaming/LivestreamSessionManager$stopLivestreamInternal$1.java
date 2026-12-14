package com.oculus.metacam.livestreaming;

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
@DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamSessionManager$stopLivestreamInternal$1", f = "LivestreamSessionManager.kt", l = {428, 437}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class LivestreamSessionManager$stopLivestreamInternal$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ String $localVideoId;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public final /* synthetic */ LivestreamSessionManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamSessionManager$stopLivestreamInternal$1(LivestreamSessionManager livestreamSessionManager, String str, Continuation<? super LivestreamSessionManager$stopLivestreamInternal$1> continuation) {
        super(2, continuation);
        this.this$0 = livestreamSessionManager;
        this.$localVideoId = str;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LivestreamSessionManager$stopLivestreamInternal$1(this.this$0, this.$localVideoId, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LivestreamSessionManager$stopLivestreamInternal$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0020  */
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
            r6 = 2
            r3 = 0
            r4 = 1
            if (r0 == 0) goto L45
            if (r0 == r4) goto L5c
            if (r0 != r6) goto L90
            java.lang.Object r5 = r8.L$2
            com.oculus.metacam.livestreaming.LivestreamSessionManager r5 = (com.oculus.metacam.livestreaming.LivestreamSessionManager) r5
            java.lang.Object r2 = r8.L$1
            java.lang.String r2 = (java.lang.String) r2
            kotlin.ResultKt.throwOnFailure(r9)
        L18:
            java.lang.Boolean r9 = (java.lang.Boolean) r9
            boolean r0 = r9.booleanValue()
            if (r0 == 0) goto L2c
            java.lang.Object[] r1 = new java.lang.Object[r4]
            r1[r3] = r2
            java.lang.String r0 = "End livestream mutation with video id %s finished successfully"
            r5.logD(r0, r1)
        L29:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L2c:
            java.lang.Object[] r1 = new java.lang.Object[r4]
            r1[r3] = r2
            java.lang.String r0 = "End livestream mutation with video id %s failed"
            r5.logW(r0, r1)
            com.oculus.metacam.livestreaming.LivestreamTelemetry r4 = r5.livestreamTelemetry
            java.lang.String r3 = r5.getSessionId()
            java.lang.String r2 = r5.videoId
            java.lang.String r1 = r5.broadcastId
            java.lang.String r0 = "end_livestream_mutation_failed"
            r4.reportLivestreamError(r3, r2, r1, r0)
            goto L29
        L45:
            kotlin.ResultKt.throwOnFailure(r9)
            com.oculus.metacam.livestreaming.LivestreamSessionManager r0 = r8.this$0
            com.oculus.metacam.common.http.SharedHttpHelper r0 = r0.sharedHttpHelper
            kotlinx.coroutines.Deferred r1 = r0.getGraphQLQueryExecutorForOculusAsync()
            r0 = r8
            kotlin.coroutines.Continuation r0 = (kotlin.coroutines.Continuation) r0
            r8.label = r4
            java.lang.Object r9 = r1.await(r0)
            if (r9 != r7) goto L5f
            return r7
        L5c:
            kotlin.ResultKt.throwOnFailure(r9)
        L5f:
            com.oculus.metacam.livestreaming.LivestreamSessionManager r2 = r8.this$0
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r9 = (com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor) r9
            if (r9 != 0) goto L6c
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.String r0 = "Connect failed due to failed to obtain GraphQLQueryExecutor."
            r2.logE(r0, r1)
        L6c:
            if (r9 == 0) goto L29
            java.lang.String r2 = r8.$localVideoId
            com.oculus.metacam.livestreaming.LivestreamSessionManager r5 = r8.this$0
            if (r2 == 0) goto L88
            com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager r0 = new com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager
            r0.<init>(r9)
            r8.L$0 = r9
            r8.L$1 = r2
            r8.L$2 = r5
            r8.label = r6
            java.lang.Object r9 = r0.endLiveVideo(r2, r8)
            if (r9 != r7) goto L18
            return r7
        L88:
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.String r0 = "Attempt to end livestream mutation without a video id"
            r5.logW(r0, r1)
            goto L29
        L90:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.livestreaming.LivestreamSessionManager$stopLivestreamInternal$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
