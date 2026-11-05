package com.oculus.graphql.executor;

import android.content.Context;
import android.util.Log;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.function.Consumer;
import java.util.function.Supplier;
import okhttp3.OkHttpClient;

@Deprecated
/* loaded from: classes.dex */
public abstract class BaseGQLQueryWorker<T, R> {
    private static final String TAG = LoggingUtil.tag(BaseGQLQueryWorker.class);
    protected final GraphQLExecutor mGraphQLExecutor;
    private boolean mIsInitialized;

    protected abstract String getTag();

    protected abstract R processQueryResult(IGraphQLResult<T> iGraphQLResult) throws Throwable;

    protected BaseGQLQueryWorker() {
        this(new GraphQLExecutor());
    }

    protected BaseGQLQueryWorker(GraphQLExecutor graphQLExecutor) {
        if (graphQLExecutor == null) {
            throw new IllegalArgumentException("executor cannot be null!");
        }
        this.mGraphQLExecutor = graphQLExecutor;
        this.mIsInitialized = false;
    }

    public void initialize(Context context, OkHttpClient okHttpClient, String str) {
        if (this.mIsInitialized) {
            Log.w(TAG, "Attempted to re-initialize mGraphQLExecutor. Ignored.");
        } else {
            this.mGraphQLExecutor.lambda$initializeFbExecutorAsync$0$GraphQLExecutor(context, okHttpClient, str);
            this.mIsInitialized = true;
        }
    }

    public void fetchFacebookResponse(Supplier<IGraphQLRequest<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        if (!this.mIsInitialized) {
            throw new IllegalStateException("mGraphQLExecutor has not been initialized!");
        }
        if (supplier == null) {
            throw new IllegalArgumentException("requestSupplier cannot be null!");
        }
        this.mGraphQLExecutor.fetchFacebookResponse(getTag(), supplier.get(), new FutureCallback<IGraphQLResult<T>>() { // from class: com.oculus.graphql.executor.BaseGQLQueryWorker.1
            /* JADX WARN: Multi-variable type inference failed */
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
                try {
                    Object objProcessQueryResult = BaseGQLQueryWorker.this.processQueryResult(iGraphQLResult);
                    if (consumer != null) {
                        consumer.accept(objProcessQueryResult);
                    }
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Consumer consumer3 = consumer2;
                if (consumer3 != null) {
                    consumer3.accept(th);
                }
            }
        });
    }
}
