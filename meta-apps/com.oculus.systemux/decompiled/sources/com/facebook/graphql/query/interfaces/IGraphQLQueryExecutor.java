package com.facebook.graphql.query.interfaces;

import com.google.common.util.concurrent.FutureCallback;

/* loaded from: classes.dex */
public interface IGraphQLQueryExecutor {
    <T> void fetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback);
}
