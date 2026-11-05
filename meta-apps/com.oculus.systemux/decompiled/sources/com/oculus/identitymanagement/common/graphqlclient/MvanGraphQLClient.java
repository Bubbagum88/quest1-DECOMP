package com.oculus.identitymanagement.common.graphqlclient;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeBundle;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutation;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationMutation;
import com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutation;
import com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutationResponse;
import com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQuery;
import com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse;
import com.oculus.graphql.oculus.identity_management.mvan.MvanResourcesRestrictedLaunchQuery;
import com.oculus.graphql.oculus.identity_management.mvan.MvanResourcesRestrictedLaunchQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class MvanGraphQLClient {
    private static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com";
    private static final String PATH_GRAPHQL = "graphql";
    private final String mAccessToken;
    private final Context mContext;

    public MvanGraphQLClient(Context context, String str) {
        this.mContext = context;
        this.mAccessToken = str;
    }

    public Token makeCreateParcoScreenTimeMutation(String str, String str2, Integer num, Integer num2, String str3, FutureCallback<IGraphQLResult<CreateParcoScreenTimeMutationResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(CreateParcoScreenTimeMutation.create().setStartTime(num).setEndTime(num2).setApplicationPackageName(str2).setTimezone(str3).setApplicationId(str).build(), futureCallback);
    }

    public Token makeMvanAskForAccessMutation(String str, FutureCallback<IGraphQLResult<MvanAskForAccessMutationResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(MvanAskForAccessMutation.create().setItemId(str).build(), futureCallback);
    }

    public Token makeMvanRestrictedLaunchDataQuery(String str, FutureCallback<IGraphQLResult<MvanLaunchRestrictionDataQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(MvanLaunchRestrictionDataQuery.create().setRestrictedItemId(str).build(), futureCallback);
    }

    public Token makeParcoInviteMutation(FutureCallback<IGraphQLResult<CreateParcoInvitationMutationResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(CreateParcoInvitationMutation.create().build(), futureCallback);
    }

    public Token sendShareLinkToSmartphoneNotification(FutureCallback<IGraphQLResult<FamilySendShareToSmartphoneNotificationResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(FamilySendShareToSmartphoneNotificationMutation.create().build(), futureCallback);
    }

    public Token makeMvanResourcesForRestrictedLaunchQuery(String str, FutureCallback<IGraphQLResult<MvanResourcesRestrictedLaunchQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(MvanResourcesRestrictedLaunchQuery.create().setItemName(str).build(), futureCallback);
    }

    public Token makeParcoScreenTimeBundleMutation(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle, String str, FutureCallback<IGraphQLResult<CreateParcoScreenTimeBundleMutationResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(CreateParcoScreenTimeBundleMutation.create().setBundleData(xOCOCEntParcoScreenTimeBundle).setTimezone(str).build(), futureCallback);
    }
}
