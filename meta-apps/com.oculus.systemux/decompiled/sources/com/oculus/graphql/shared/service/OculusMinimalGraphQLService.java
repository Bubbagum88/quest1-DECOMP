package com.oculus.graphql.shared.service;

import androidx.annotation.Nullable;
import com.facebook.graphql.minimal.service.MinimalGraphQLService;
import com.facebook.graphql.minimal.service.PersistedIDs;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.minimal.service.interfaces.IHttpClient;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.MoreExecutors;
import com.oculus.graphql.shared.interfaces.Token;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusMinimalGraphQLService extends MinimalGraphQLService {
    public OculusMinimalGraphQLService(IHttpClient<ICall<ICallback>> iHttpClient, IPersistedQueryProvider iPersistedQueryProvider) {
        super(iHttpClient, iPersistedQueryProvider);
    }

    @Nullable
    public <T> Token createTokenAndFetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        PersistedIDs persistedIDsFromProvider = PersistedIDs.fromProvider(this.mPersistedQueryProvider, iGraphQLRequest, futureCallback);
        if (persistedIDsFromProvider == null) {
            return null;
        }
        ICall iCallNewGraphQLCall = this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(persistedIDsFromProvider, iGraphQLRequest), getAdditionalRequestHeaders());
        iCallNewGraphQLCall.enqueue(httpCallback(iGraphQLRequest, futureCallback, MoreExecutors.directExecutor()));
        return new Token(iCallNewGraphQLCall);
    }
}
