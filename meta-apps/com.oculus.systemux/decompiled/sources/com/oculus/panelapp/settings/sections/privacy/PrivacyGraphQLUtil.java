package com.oculus.panelapp.settings.sections.privacy;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQuery;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQueryResponse;
import com.oculus.graphql.oculus.privacy.HideAppGroupingMutation;
import com.oculus.graphql.oculus.privacy.HideAppGroupingResponse;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutation;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutationResponse;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesQuery;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingResponse;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyGraphQLUtil {
    private static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com";
    private static final String PATH_GRAPHQL = "graphql";

    public static FutureCallback<IGraphQLResult<AudienceAndVisibilityQueryResponse>> makeAudienceAndVisibilityQuery(Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<AudienceAndVisibilityQueryResponse>> futureCallback) {
        return executeRequest(AudienceAndVisibilityQuery.create().build(), context, okHttpClient, str, futureCallback);
    }

    public static FutureCallback<IGraphQLResult<AppGroupingRestrictionsResponse>> makeAppGroupingRestrictionsQuery(Context context, OkHttpClient okHttpClient, String str, AppGroupingRestrictionsQuery.Builder builder, FutureCallback<IGraphQLResult<AppGroupingRestrictionsResponse>> futureCallback) {
        return executeRequest(builder.build(), context, okHttpClient, str, futureCallback);
    }

    public static FutureCallback<IGraphQLResult<PrivacyConceptMutationResponse>> makePrivacyConceptMutation(Context context, OkHttpClient okHttpClient, String str, PrivacyConceptMutation.Builder builder, FutureCallback<IGraphQLResult<PrivacyConceptMutationResponse>> futureCallback) {
        return executeRequest(builder.build(), context, okHttpClient, str, futureCallback);
    }

    public static FutureCallback<IGraphQLResult<HideAppGroupingResponse>> makeHideAppGroupingMutation(Context context, OkHttpClient okHttpClient, String str, HideAppGroupingMutation.Builder builder, FutureCallback<IGraphQLResult<HideAppGroupingResponse>> futureCallback) {
        return executeRequest(builder.build(), context, okHttpClient, str, futureCallback);
    }

    public static FutureCallback<IGraphQLResult<UnhideAppGroupingResponse>> makeUnhideAppGroupingMutation(Context context, OkHttpClient okHttpClient, String str, UnhideAppGroupingMutation.Builder builder, FutureCallback<IGraphQLResult<UnhideAppGroupingResponse>> futureCallback) {
        return executeRequest(builder.build(), context, okHttpClient, str, futureCallback);
    }

    public static FutureCallback<IGraphQLResult<PrivacyStandardsAndPoliciesResponse>> makeSafetyAndLegalQuery(Context context, OkHttpClient okHttpClient, String str, PrivacyStandardsAndPoliciesQuery.Builder builder, FutureCallback<IGraphQLResult<PrivacyStandardsAndPoliciesResponse>> futureCallback) {
        return executeRequest(builder.build(), context, okHttpClient, str, futureCallback);
    }

    private static <T> FutureCallback<IGraphQLResult<T>> executeRequest(IGraphQLRequest<T> iGraphQLRequest, Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<T>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(iGraphQLRequest, futureCallback);
        return futureCallback;
    }
}
