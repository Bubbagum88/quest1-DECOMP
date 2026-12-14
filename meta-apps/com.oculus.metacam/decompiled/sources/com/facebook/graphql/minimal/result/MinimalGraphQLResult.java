package com.facebook.graphql.minimal.result;

import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.graphql.query.interfaces.IGraphQLResult<T>] */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MinimalGraphQLResult<T> {
    public final DataFreshnessResult mDataFreshnessResult;

    @Nullable
    public final T mResult;

    public MinimalGraphQLResult(T t, DataFreshnessResult dataFreshnessResult) {
        this.mResult = t;
        this.mDataFreshnessResult = dataFreshnessResult;
    }
}
