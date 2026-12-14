package com.facebook.graphql.minimal.result;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MinimalGraphQLResult<T> implements IGraphQLResult<T> {
    private final int mDataFreshnessResult$3d14f09a;
    private final T mResult;

    public MinimalGraphQLResult(T t, int i) {
        this.mResult = t;
        this.mDataFreshnessResult$3d14f09a = i;
    }

    @Override // com.facebook.graphql.query.interfaces.IGraphQLResult
    public final T getResult() {
        return this.mResult;
    }
}
