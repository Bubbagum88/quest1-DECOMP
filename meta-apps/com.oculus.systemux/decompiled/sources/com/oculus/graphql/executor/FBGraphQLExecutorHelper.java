package com.oculus.graphql.executor;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.function.Consumer;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public abstract class FBGraphQLExecutorHelper<T, R> extends GraphQLExecutorHelper<FBGraphQLExecutor, T, R> {
    public FBGraphQLExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
    }

    public void fetchFacebookResponse(Supplier<IGraphQLRequest<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        ((FBGraphQLExecutor) this.mExecutor).fetchFacebookResponse(getTag(), supplier.get(), new FutureCallback<IGraphQLResult<T>>() { // from class: com.oculus.graphql.executor.FBGraphQLExecutorHelper.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
                try {
                    consumer.accept(FBGraphQLExecutorHelper.this.processQueryResult(iGraphQLResult));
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

    public Token createTokenAndFetchFacebookResponse(Supplier<IGraphQLRequest<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        return ((FBGraphQLExecutor) this.mExecutor).createTokenAndFetchFacebookResponse(getTag(), supplier.get(), new FutureCallback<IGraphQLResult<T>>() { // from class: com.oculus.graphql.executor.FBGraphQLExecutorHelper.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
                try {
                    consumer.accept(FBGraphQLExecutorHelper.this.processQueryResult(iGraphQLResult));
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
