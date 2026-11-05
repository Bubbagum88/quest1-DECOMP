package com.oculus.graphql.shared.interfaces;

import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;

/* loaded from: classes.dex */
public interface ICancelableGraphQLQueryExecutor extends IGraphQLQueryExecutor {
    @Nullable
    <T> Token createTokenAndFetch(IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback);
}
