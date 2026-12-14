package com.oculus.graphql.executor;

import java.util.function.Consumer;
import java.util.function.Supplier;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2CT;

/* loaded from: classes2.dex */
public abstract class OCGraphQLExecutorHelper<T, R> extends GraphQLExecutorHelper<OCGraphQLExecutor, T, R> {
    public OCGraphQLExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
        super(oCGraphQLExecutor);
    }

    public void fetchOculusResponse(Supplier<C2CT<T>> supplier, final Consumer<R> consumer, final Consumer<Throwable> consumer2) {
        checkInputs(supplier, consumer, consumer2);
        ((OCGraphQLExecutor) this.mExecutor).fetchOculusResponse(getTag(), supplier.get(), new C05Q<C28d<T>>() { // from class: com.oculus.graphql.executor.OCGraphQLExecutorHelper.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<T> c28d) {
                try {
                    consumer.accept(OCGraphQLExecutorHelper.this.processQueryResult(c28d));
                } catch (Throwable th) {
                    consumer2.accept(th);
                }
            }
        });
    }
}
