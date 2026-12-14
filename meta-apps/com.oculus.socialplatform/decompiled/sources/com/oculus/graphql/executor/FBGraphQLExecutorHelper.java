package com.oculus.graphql.executor;

import com.oculus.graphql.shared.interfaces.Token;
import java.util.function.Consumer;
import java.util.function.Supplier;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;

/* loaded from: classes2.dex */
public abstract class FBGraphQLExecutorHelper<T, R> extends GraphQLExecutorHelper<FBGraphQLExecutor, T, R> {
    public FBGraphQLExecutorHelper(FBGraphQLExecutor fBGraphQLExecutor) {
        super(fBGraphQLExecutor);
    }

    public Token createTokenAndFetchFacebookResponse(Supplier<C2CT<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        return ((FBGraphQLExecutor) this.mExecutor).createTokenAndFetchFacebookResponse(getTag(), supplier.get(), new C05Q<C28d<T>>() { // from class: com.oculus.graphql.executor.FBGraphQLExecutorHelper.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<T> c28d) {
                try {
                    consumer.accept(FBGraphQLExecutorHelper.this.processQueryResult(c28d));
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }
        });
    }

    public void fetchFacebookResponse(Supplier<C2CT<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        ((FBGraphQLExecutor) this.mExecutor).fetchFacebookResponse(getTag(), supplier.get(), new C05Q<C28d<T>>() { // from class: com.oculus.graphql.executor.FBGraphQLExecutorHelper.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<T> c28d) {
                try {
                    consumer.accept(FBGraphQLExecutorHelper.this.processQueryResult(c28d));
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }
        });
    }
}
