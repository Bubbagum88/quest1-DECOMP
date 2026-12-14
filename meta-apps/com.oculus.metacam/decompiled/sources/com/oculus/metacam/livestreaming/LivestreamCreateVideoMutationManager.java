package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamCreateVideoMutationManager implements WithALog {

    @NotNull
    public final IGraphQLQueryExecutor graphqlExecutor;

    @NotNull
    public final LivestreamSessionManager livestreamSessionManager;

    @NotNull
    public final LivestreamTelemetry livestreamTelemetry;

    @NotNull
    public final ObjectMapper objectMapper;

    public LivestreamCreateVideoMutationManager(@NotNull IGraphQLQueryExecutor iGraphQLQueryExecutor, @NotNull LivestreamSessionManager livestreamSessionManager, @NotNull ObjectMapper objectMapper) {
        Intrinsics.$WrCheckParameter_V1_4(objectMapper, 3);
        this.graphqlExecutor = iGraphQLQueryExecutor;
        this.livestreamSessionManager = livestreamSessionManager;
        this.objectMapper = objectMapper;
        this.livestreamTelemetry = new LivestreamTelemetry();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0027  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object createLiveVideo(@org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super com.facebook.video.common.livestreaming.protocol.VideoBroadcastInitResponse> r9) {
        /*
            r8 = this;
            boolean r0 = r9 instanceof com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$1
            if (r0 == 0) goto L83
            r5 = r9
            com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$1 r5 = (com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L83
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r6 = 1
            if (r0 == 0) goto L27
            if (r0 != r6) goto L89
            java.lang.Object r7 = r5.L$0
            kotlin.jvm.internal.Ref$ObjectRef r7 = (kotlin.jvm.internal.Ref.ObjectRef) r7
            kotlin.ResultKt.throwOnFailure(r1)
        L24:
            T r0 = r7.element
            return r0
        L27:
            kotlin.ResultKt.throwOnFailure(r1)
            com.oculus.graphql.oculus.calls.LiveAudienceData r3 = new com.oculus.graphql.oculus.calls.LiveAudienceData
            r3.<init>()
            java.lang.String r1 = "1125655271653830"
            java.lang.String r0 = "to_id"
            r3.put(r0, r1)
            com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutationImpl$Builder r2 = new com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutationImpl$Builder
            r2.<init>()
            long r0 = java.lang.System.currentTimeMillis()
            java.lang.String r0 = java.lang.String.valueOf(r0)
            com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation$BuilderForAudience r0 = r2.setClientMutationId(r0)
            com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation$BuilderForBroadcastInfraType r1 = r0.setAudience(r3)
            java.lang.String r0 = "RTMP"
            com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation$BuilderForCreationCameraType r1 = r1.setBroadcastInfraType(r0)
            java.lang.String r0 = "SDK"
            com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation$Builder r1 = r1.setCreationCameraType(r0)
            java.lang.String r0 = "302528014537102"
            r1.setOverrideAppId(r0)
            r1.setAttributionAppId(r0)
            com.facebook.graphql.query.interfaces.IMutationRequest r3 = r1.build()
            r0 = 0
            kotlinx.coroutines.CompletableDeferredImpl r2 = new kotlinx.coroutines.CompletableDeferredImpl
            r2.<init>(r0)
            kotlin.jvm.internal.Ref$ObjectRef r7 = new kotlin.jvm.internal.Ref$ObjectRef
            r7.<init>()
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r1 = r8.graphqlExecutor
            com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$2 r0 = new com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$2
            r0.<init>()
            r1.fetch(r3, r0)
            r5.L$0 = r7
            r5.label = r6
            java.lang.Object r0 = r2.await(r5)
            if (r0 != r4) goto L24
            return r4
        L83:
            com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$1 r5 = new com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager$createLiveVideo$1
            r5.<init>(r8, r9)
            goto L12
        L89:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.livestreaming.LivestreamCreateVideoMutationManager.createLiveVideo(kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
