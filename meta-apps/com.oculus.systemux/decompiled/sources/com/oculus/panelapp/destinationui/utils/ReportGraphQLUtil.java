package com.oculus.panelapp.destinationui.utils;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationImpl;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQuery;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryImpl;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse;
import com.oculus.graphql.oculus.calls.UpdateUserToApplicationNuxFlagsUserData;
import java.util.UUID;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ReportGraphQLUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ReportGraphQLUtil {

    @NotNull
    public static final ReportGraphQLUtil INSTANCE = new ReportGraphQLUtil();

    private ReportGraphQLUtil() {
    }

    @NotNull
    public final FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxQueryResponse>> makeAbuseReportDemarcationNuxQuery(@NotNull String appID, @NotNull GraphQLExecutor executor, @NotNull FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxQueryResponse>> futureCallback) {
        Intrinsics.checkNotNullParameter(appID, "appID");
        Intrinsics.checkNotNullParameter(executor, "executor");
        Intrinsics.checkNotNullParameter(futureCallback, "futureCallback");
        IGraphQLRequest<AbuseReportDemarcationNuxQueryResponse> iGraphQLRequestBuild = AbuseReportDemarcationNuxQuery.create().setAppID(appID).build();
        Intrinsics.checkNotNullExpressionValue(iGraphQLRequestBuild, "create().setAppID(appID).build()");
        executor.fetchOculusResponse(AbuseReportDemarcationNuxQueryImpl.QUERY_NAME, iGraphQLRequestBuild, futureCallback);
        return futureCallback;
    }

    @NotNull
    public final FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxMutationResponse>> makeShowAbuseReportDemarcationNuxMutation(@NotNull String userId, @NotNull String appId, boolean z, @NotNull GraphQLExecutor executor, @NotNull FutureCallback<IGraphQLResult<AbuseReportDemarcationNuxMutationResponse>> futureCallback) {
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(appId, "appId");
        Intrinsics.checkNotNullParameter(executor, "executor");
        Intrinsics.checkNotNullParameter(futureCallback, "futureCallback");
        UpdateUserToApplicationNuxFlagsUserData setShowDemarcationNux = new UpdateUserToApplicationNuxFlagsUserData().setClientMutationId(UUID.randomUUID().toString()).setUserId(userId).setAppId(appId).setSetShowDemarcationNux(Boolean.valueOf(z));
        Intrinsics.checkNotNullExpressionValue(setShowDemarcationNux, "UpdateUserToApplicationN…onNux(showDemarcationNux)");
        IMutationRequest<AbuseReportDemarcationNuxMutationResponse> iMutationRequestBuild = AbuseReportDemarcationNuxMutation.create().setData(setShowDemarcationNux).setAppID(appId).build();
        Intrinsics.checkNotNullExpressionValue(iMutationRequestBuild, "create().setData(data).setAppID(appId).build()");
        executor.fetchOculusResponse(AbuseReportDemarcationNuxMutationImpl.QUERY_NAME, iMutationRequestBuild, futureCallback);
        return futureCallback;
    }
}
