package com.oculus.identitymanagement.common.graphqlclient;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQuery;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQuery;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQuery;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse;
import com.oculus.graphql.oculus.identity_management.UserAccountQuery;
import com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class ImsGraphQLClient {
    private static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com";
    private static final String PATH_GRAPHQL = "graphql";
    private final String mAccessToken;
    private final Context mContext;

    public ImsGraphQLClient(Context context, String str) {
        this.mContext = context;
        this.mAccessToken = str;
    }

    public Token makeCapabilitiesQuery(FutureCallback<IGraphQLResult<CapabilitiesQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(CapabilitiesQuery.create().build(), futureCallback);
    }

    public Token makeUserAccountQuery(FutureCallback<IGraphQLResult<UserAccountQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(UserAccountQuery.create().build(), futureCallback);
    }

    public Token makeUserAccountCapabilitiesQuery(FutureCallback<IGraphQLResult<UserAccountCapabilitesQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(UserAccountCapabilitesQuery.create().build(), futureCallback);
    }

    public Token makeUserAccountApplicationGroupingCapabilitiesQuery(FutureCallback<IGraphQLResult<UserAccountApplicationGroupingCapabilitesQueryResponse>> futureCallback) {
        OkHttpClient okHttpClient = new OkHttpClient();
        return OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, this.mAccessToken, null), this.mContext.getApplicationContext()).createTokenAndFetch(UserAccountApplicationGroupingCapabilitesQuery.create().build(), futureCallback);
    }
}
