package com.oculus.graphql.executor;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import java.util.Objects;
import java.util.function.Consumer;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public abstract class GraphQLExecutorHelper<E, T, R> {
    protected E mExecutor;

    protected abstract String getTag();

    protected abstract R processQueryResult(IGraphQLResult<T> iGraphQLResult) throws Throwable;

    protected GraphQLExecutorHelper(E e) {
        this.mExecutor = (E) Objects.requireNonNull(e, "executor cannot be null");
    }

    protected void checkInputs(Supplier<IGraphQLRequest<T>> supplier, Consumer<R> consumer, Consumer<Throwable> consumer2) {
        if (supplier == null) {
            throw new IllegalArgumentException("requestSupplier cannot be null!");
        }
        if (consumer == null) {
            throw new IllegalArgumentException("onSuccess cannot be null!");
        }
        if (consumer2 == null) {
            throw new IllegalArgumentException("onFailure cannot be null!");
        }
    }
}
