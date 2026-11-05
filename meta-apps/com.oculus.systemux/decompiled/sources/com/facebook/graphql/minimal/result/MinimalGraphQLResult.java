package com.facebook.graphql.minimal.result;

import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MinimalGraphQLResult<T> implements IGraphQLResult<T> {
    private final DataFreshnessResult mDataFreshnessResult;

    @Nullable
    private final T mResult;

    public MinimalGraphQLResult(T t, DataFreshnessResult dataFreshnessResult) {
        this.mResult = t;
        this.mDataFreshnessResult = dataFreshnessResult;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLResult
    @Nullable
    public T getResult() {
        return this.mResult;
    }
}
