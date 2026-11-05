package com.oculus.graphql.executor;

import androidx.annotation.RequiresApi;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public final class FutureHelpers {
    public static Token forwardableToken(final AtomicReference<Token> atomicReference, final Runnable runnable) {
        return new Token(new ICall<ICallback>() { // from class: com.oculus.graphql.executor.FutureHelpers.1
            @Override // com.facebook.graphql.minimal.service.interfaces.ICall
            public void cancel() {
                Token token = (Token) atomicReference.get();
                if (token != null) {
                    token.cancel();
                } else {
                    runnable.run();
                }
            }

            @Override // com.facebook.graphql.minimal.service.interfaces.ICall
            public void enqueue(ICallback iCallback) {
                throw new UnsupportedOperationException();
            }
        });
    }

    @RequiresApi(api = 24)
    public static <T> FutureCallback<IGraphQLResult<T>> sanitizedCallBack(final Consumer<IGraphQLResult<T>> consumer, final Consumer<Throwable> consumer2) {
        return new FutureCallback<IGraphQLResult<T>>() { // from class: com.oculus.graphql.executor.FutureHelpers.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<T> iGraphQLResult) {
                if (iGraphQLResult == null || iGraphQLResult.getResult() == null) {
                    onFailure(new NullPointerException("Result is null"));
                } else {
                    consumer.accept(iGraphQLResult);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }
        };
    }
}
