package com.oculus.graphql.executor;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.shared.interfaces.Token;

/* loaded from: classes.dex */
public interface FBGraphQLExecutor {
    <T> Token createTokenAndFetchFacebookResponse(String str, IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback);

    <T> void fetchFacebookResponse(String str, IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback);
}
