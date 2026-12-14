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
@DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamSessionManager$initializeLivestream$1", f = "LivestreamSessionManager.kt", l = {219, 229}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class LivestreamSessionManager$initializeLivestream$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public Object L$0;
    public Object L$1;
    public int label;
    public final /* synthetic */ LivestreamSessionManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamSessionManager$initializeLivestream$1(LivestreamSessionManager livestreamSessionManager, Continuation<? super LivestreamSessionManager$initializeLivestream$1> continuation) {
        super(2, continuation);
        this.this$0 = livestreamSessionManager;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LivestreamSessionManager$initializeLivestream$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LivestreamSessionManager$initializeLivestream$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r7) {
        /*
            r6 = this;
            kotlin.coroutines.intrinsics.CoroutineSingletons r5 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r6.label
            r3 = 0
            r4 = 2
            r2 = 1
            if (r0 == 0) goto L46
            if (r0 == r2) goto L5a
            if (r0 != r4) goto L82
            java.lang.Object r2 = r6.L$1
            com.oculus.metacam.livestreaming.LivestreamSessionManager r2 = (com.oculus.metacam.livestreaming.LivestreamSessionManager) r2
            kotlin.ResultKt.throwOnFailure(r7)
        L14:
            com.facebook.video.common.livestreaming.protocol.VideoBroadcastInitResponse r7 = (com.facebook.video.common.livestreaming.protocol.VideoBroadcastInitResponse) r7
            if (r7 == 0) goto L40
            r0 = 0
            com.oculus.metacam.livestreaming.VRVideoBroadcastStreamingConfigBuilderCreator r1 = new com.oculus.metacam.livestreaming.VRVideoBroadcastStreamingConfigBuilderCreator
            r1.<init>(r0)
            com.facebook.mediastreaming.client.livestreaming.setup.VideoBroadcastStreamingConfigBuilderCreator r1 = (com.facebook.mediastreaming.client.livestreaming.setup.VideoBroadcastStreamingConfigBuilderCreator) r1
            r0 = -1
            com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig$Builder r0 = r1.apply(r7, r0)
            com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig r1 = r0.build()
            kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r1)
            com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient r0 = com.oculus.metacam.livestreaming.LivestreamSessionManager.access$createLiveStreamingSDKClient(r2, r1)
            com.oculus.metacam.livestreaming.LivestreamSessionManager.access$setLiveStreamingSDKClient$p(r2, r0)
            java.lang.String r0 = r7.videoId
            com.oculus.metacam.livestreaming.LivestreamSessionManager.access$setVideoId$p(r2, r0)
            java.lang.String r0 = r7.broadcastId
            com.oculus.metacam.livestreaming.LivestreamSessionManager.access$setBroadcastId$p(r2, r0)
        L3d:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L40:
            java.lang.String r0 = "create_video_init_response_null"
            r2.sendInitializationFailedAction(r0)
            goto L3d
        L46:
            kotlin.ResultKt.throwOnFailure(r7)
            com.oculus.metacam.livestreaming.LivestreamSessionManager r0 = r6.this$0
            com.oculus.metacam.common.http.SharedHttpHelper r0 = r0.sharedHttpHelper
            kotlinx.coroutines.Deferred r1 = r0.getGraphQLQueryExecutorForOculusAsync()
            r6.label = r2
            java.lang.Object r7 = r1.await(r6)
            if (r7 != r5) goto L5d
            return r5
        L5a:
            kotlin.ResultKt.throwOnFailure(r7)
        L5d:
            com.oculus.metacam.livestreaming.LivestreamSessionManager r2 = r6.this$0
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r7 = (com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor) r7
            if (r7 != 0) goto L6a
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.String r0 = "Connect failed due to failed to obtain GraphQLQueryExecutor."
            r2.logE(r0, r1)
        L6a:
            if (r7 == 0) goto L3d
            com.oculus.metacam.livestreaming.LivestreamSessionManager r2 = r6.this$0
            com.fasterxml.jackson.databind.ObjectMapper r0 = r2.objectMapper
            com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager r1 = new com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager
            r1.<init>(r7, r2, r0)
            r6.L$0 = r7
            r6.L$1 = r2
            r6.label = r4
            java.lang.Object r7 = r1.createLiveVideo(r6)
            if (r7 != r5) goto L14
            return r5
        L82:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.livestreaming.LivestreamSessionManager$initializeLivestream$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
