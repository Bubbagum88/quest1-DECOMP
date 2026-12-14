package com.facebook.graphql.query;

import com.facebook.crudolib.params.ParamsCollectionMap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class GraphQLQueryParams {
    public final GraphQLQueryParamCallInput mParams = new GraphQLQueryParamCallInput();

    public GraphQLQueryParams put(String str, Boolean bool) {
        if (bool != null) {
            ParamsCollectionMap.addInternal(this.mParams.getAcquiredParamsMap(), str, bool);
        }
        return this;
    }

    public GraphQLQueryParams put(String str, @Nullable String str2) {
        if (str2 != null) {
            this.mParams.put(str, str2);
        }
        return this;
    }
}
