package com.oculus.identitymanagement.common.graphqlclient;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQuery;
import com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class IntegrityGraphQLClient {
    private static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com";
    private static final String PATH_GRAPHQL = "graphql";
    private final String mAccessToken;
    private final Context mContext;

    public IntegrityGraphQLClient(Context context, String str) {
        this.mContext = context;
        this.mAccessToken = str;
    }

    public Token makeIntegrityResourcesForRestrictedLaunchQuery(String str, FutureCallback<IGraphQLResult<IntegrityResourcesRestrictedLaunchQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(IntegrityResourcesRestrictedLaunchQuery.create().setAppDisplayName(str).build(), futureCallback);
    }
}
