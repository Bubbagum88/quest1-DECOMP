package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamEndVideoMutationManager implements WithALog {

    @NotNull
    public final IGraphQLQueryExecutor graphqlExecutor;

    public LivestreamEndVideoMutationManager(@NotNull IGraphQLQueryExecutor iGraphQLQueryExecutor) {
        this.graphqlExecutor = iGraphQLQueryExecutor;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object endLiveVideo(@org.jetbrains.annotations.NotNull java.lang.String r9, @org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super java.lang.Boolean> r10) {
        /*
            r8 = this;
            boolean r0 = r10 instanceof com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$1
            if (r0 == 0) goto L67
            r5 = r10
            com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$1 r5 = (com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L67
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r6 = 1
            if (r0 == 0) goto L2b
            if (r0 != r6) goto L6d
            java.lang.Object r7 = r5.L$0
            kotlin.jvm.internal.Ref$BooleanRef r7 = (kotlin.jvm.internal.Ref.BooleanRef) r7
            kotlin.ResultKt.throwOnFailure(r1)
        L24:
            boolean r0 = r7.element
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L2b:
            kotlin.ResultKt.throwOnFailure(r1)
            com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutationImpl$Builder r2 = new com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutationImpl$Builder
            r2.<init>()
            long r0 = java.lang.System.currentTimeMillis()
            java.lang.String r0 = java.lang.String.valueOf(r0)
            com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutation$BuilderForVideoId r0 = r2.setClientMutationId(r0)
            com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutation$Builder r0 = r0.setVideoId(r9)
            com.facebook.graphql.query.interfaces.IMutationRequest r3 = r0.build()
            r0 = 0
            kotlinx.coroutines.CompletableDeferredImpl r2 = new kotlinx.coroutines.CompletableDeferredImpl
            r2.<init>(r0)
            kotlin.jvm.internal.Ref$BooleanRef r7 = new kotlin.jvm.internal.Ref$BooleanRef
            r7.<init>()
            com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor r1 = r8.graphqlExecutor
            com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$2 r0 = new com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$2
            r0.<init>()
            r1.fetch(r3, r0)
            r5.L$0 = r7
            r5.label = r6
            java.lang.Object r0 = r2.await(r5)
            if (r0 != r4) goto L24
            return r4
        L67:
            com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$1 r5 = new com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager$endLiveVideo$1
            r5.<init>(r8, r10)
            goto L12
        L6d:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.livestreaming.LivestreamEndVideoMutationManager.endLiveVideo(java.lang.String, kotlin.coroutines.Continuation):java.lang.Object");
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
