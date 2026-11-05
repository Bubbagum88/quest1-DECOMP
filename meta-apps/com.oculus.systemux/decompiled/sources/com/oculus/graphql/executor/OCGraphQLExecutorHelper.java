package com.oculus.graphql.executor;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import java.util.function.Consumer;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public abstract class OCGraphQLExecutorHelper<T, R> extends GraphQLExecutorHelper<OCGraphQLExecutor, T, R> {
    protected OCGraphQLExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
        super(oCGraphQLExecutor);
    }

    public void fetchOculusResponse(Supplier<IGraphQLRequest<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        ((OCGraphQLExecutor) this.mExecutor).fetchOculusResponse(getTag(), supplier.get(), new FutureCallback<IGraphQLResult<T>>() { // from class: com.oculus.graphql.executor.OCGraphQLExecutorHelper.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
                try {
                    consumer.accept(OCGraphQLExecutorHelper.this.processQueryResult(iGraphQLResult));
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }
        });
    }
}
